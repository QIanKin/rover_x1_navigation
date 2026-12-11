#include "pgos/simple_pgo.h"

#include <gtsam/geometry/Rot3.h>
#include <gtsam/slam/BetweenFactor.h>
#include <gtsam/slam/PriorFactor.h>
#include <gtsam/linear/NoiseModel.h>

#include <pcl/common/transforms.h>

#include <algorithm>
#include <cmath>
#include <limits>

SimplePGO::SimplePGO(const PGOConfig &config)
: m_config(config), m_isam2(std::make_shared<gtsam::ISAM2>())
{
    m_icp.setMaximumIterations(m_config.icp_max_iterations);
    m_icp.setMaxCorrespondenceDistance(m_config.icp_max_correspondence_distance);
    m_icp.setTransformationEpsilon(1e-6);
    m_icp.setEuclideanFitnessEpsilon(1e-6);
    m_icp.setRANSACIterations(0);
}

bool SimplePGO::isKeyPose(const gtsam::Pose3 &pose, double timestamp) const
{
    if (m_key_poses.empty())
    {
        return true;
    }

    const KeyPoseWithCloud &last_key_pose = m_key_poses.back();
    const double translation_delta =
        (pose.translation() - last_key_pose.local_pose.translation()).norm();
    const double rotation_delta =
        gtsam::Rot3::Logmap(last_key_pose.local_pose.rotation().between(pose.rotation())).norm()
        * 180.0 / M_PI;
    const bool moved_enough = translation_delta >= m_config.key_pose_delta_trans;
    const bool rotated_enough = rotation_delta >= m_config.key_pose_delta_deg;
    const bool waited_long_enough = m_config.key_pose_max_interval > 0.0 &&
        timestamp - last_key_pose.scan.timestamp >= m_config.key_pose_max_interval;

    return moved_enough || rotated_enough || waited_long_enough;
}

bool SimplePGO::addKeyPose(const CloudWithPose &scan)
{
    if (!scan.cloud || scan.cloud->empty())
    {
        return false;
    }

    if (!isKeyPose(scan.odom_pose, scan.timestamp))
    {
        return false;
    }

    ScanRecord record;
    record.body_cloud = scan.cloud;
    record.odom_pose = scan.odom_pose;
    record.timestamp = scan.timestamp;
    const std::size_t graph_index = m_key_poses.size();
    const gtsam::Pose3 initial_pose = scan.odom_pose;
    m_initial_values.insert(graph_index, initial_pose);

    if (graph_index == 0)
    {
        const gtsam::Vector6 prior_variances =
            (gtsam::Vector6() << 1e-8, 1e-8, 1e-8, 1e-8, 1e-8, 1e-8).finished();
        m_graph.add(gtsam::PriorFactor<gtsam::Pose3>(
            graph_index, initial_pose,
            gtsam::noiseModel::Diagonal::Variances(prior_variances)));
    }
    else
    {
        const gtsam::Pose3 relative_odom =
            m_key_poses.back().local_pose.between(scan.odom_pose);
        const gtsam::Vector6 odom_variances =
            (gtsam::Vector6() <<
                m_config.odom_rotation_variance,
                m_config.odom_rotation_variance,
                m_config.odom_rotation_variance,
                m_config.odom_translation_variance,
                m_config.odom_translation_variance,
                m_config.odom_translation_variance).finished();
        m_graph.add(gtsam::BetweenFactor<gtsam::Pose3>(
            graph_index - 1, graph_index, relative_odom,
            gtsam::noiseModel::Diagonal::Variances(odom_variances)));
    }

    KeyPoseWithCloud key_pose;
    key_pose.graph_index = graph_index;
    key_pose.scan = record;
    key_pose.local_pose = scan.odom_pose;
    key_pose.global_pose = initial_pose;
    m_key_poses.push_back(key_pose);

    optimize();
    searchForLoopPairs();
    return true;
}

void SimplePGO::optimize()
{
    if (m_graph.empty())
    {
        return;
    }

    m_isam2->update(m_graph, m_initial_values);
    m_isam2->update();
    m_graph.resize(0);
    m_initial_values.clear();

    const gtsam::Values estimates = m_isam2->calculateBestEstimate();
    for (KeyPoseWithCloud &key_pose : m_key_poses)
    {
        key_pose.global_pose = estimates.at<gtsam::Pose3>(key_pose.graph_index);
    }
}

CloudType::Ptr SimplePGO::transformAndDownsample(
    const CloudType::Ptr &cloud, const gtsam::Pose3 &pose) const
{
    CloudType::Ptr transformed(new CloudType);
    const Eigen::Matrix4f transform = pose.matrix().cast<float>();
    pcl::transformPointCloud(*cloud, *transformed, transform);

    if (m_config.submap_resolution <= 0.0)
    {
        return transformed;
    }

    pcl::VoxelGrid<PointType> voxel_grid;
    const float resolution = static_cast<float>(m_config.submap_resolution);
    voxel_grid.setLeafSize(resolution, resolution, resolution);
    CloudType::Ptr filtered(new CloudType);
    voxel_grid.setInputCloud(transformed);
    voxel_grid.filter(*filtered);
    return filtered;
}

CloudType::Ptr SimplePGO::buildSubMap(std::size_t center_index) const
{
    CloudType::Ptr submap(new CloudType);
    if (center_index >= m_key_poses.size())
    {
        return submap;
    }

    const std::size_t half_range = static_cast<std::size_t>(
        std::max(0, m_config.loop_submap_half_range));
    const std::size_t begin = center_index > half_range ? center_index - half_range : 0;
    const std::size_t end = std::min(
        m_key_poses.size() - 1, center_index + half_range);

    for (std::size_t index = begin; index <= end; ++index)
    {
        CloudType::Ptr world_cloud = transformAndDownsample(
            m_key_poses[index].scan.body_cloud,
            m_key_poses[index].global_pose);
        *submap += *world_cloud;
    }

    if (m_config.submap_resolution > 0.0 && !submap->empty())
    {
        pcl::VoxelGrid<PointType> voxel_grid;
        const float resolution = static_cast<float>(m_config.submap_resolution);
        voxel_grid.setLeafSize(resolution, resolution, resolution);
        CloudType::Ptr filtered(new CloudType);
        voxel_grid.setInputCloud(submap);
        voxel_grid.filter(*filtered);
        return filtered;
    }

    return submap;
}

CloudType::Ptr SimplePGO::getSubMap(std::size_t key_pose_index) const
{
    return buildSubMap(key_pose_index);
}

bool SimplePGO::searchForLoopPairs()
{
    if (m_key_poses.size() < 10)
    {
        return false;
    }

    const KeyPoseWithCloud &current = m_key_poses.back();
    if (!m_loop_pairs.empty())
    {
        const std::size_t last_loop_key = m_loop_pairs.back().second;
        const double time_since_loop = current.scan.timestamp -
            m_key_poses[last_loop_key].scan.timestamp;
        if (m_config.min_loop_detect_duration > 0.0 &&
            time_since_loop < m_config.min_loop_detect_duration)
        {
            return false;
        }
    }

    pcl::PointCloud<pcl::PointXYZ>::Ptr key_pose_positions(
        new pcl::PointCloud<pcl::PointXYZ>);
    key_pose_positions->reserve(m_key_poses.size() - 1);
    for (std::size_t index = 0; index + 1 < m_key_poses.size(); ++index)
    {
        const auto &translation = m_key_poses[index].global_pose.translation();
        pcl::PointXYZ position;
        position.x = static_cast<float>(translation.x());
        position.y = static_cast<float>(translation.y());
        position.z = static_cast<float>(translation.z());
        key_pose_positions->push_back(position);
    }

    pcl::KdTreeFLANN<pcl::PointXYZ> key_pose_tree;
    key_pose_tree.setInputCloud(key_pose_positions);
    pcl::PointXYZ query;
    query.x = static_cast<float>(current.global_pose.translation().x());
    query.y = static_cast<float>(current.global_pose.translation().y());
    query.z = static_cast<float>(current.global_pose.translation().z());
    std::vector<int> candidate_indices;
    std::vector<float> candidate_distances;
    key_pose_tree.radiusSearch(
        query, m_config.loop_search_radius,
        candidate_indices, candidate_distances);

    std::vector<std::pair<float, std::size_t>> candidates;
    for (std::size_t index = 0; index < candidate_indices.size(); ++index)
    {
        const std::size_t candidate = static_cast<std::size_t>(candidate_indices[index]);
        const double elapsed = std::abs(
            current.scan.timestamp - m_key_poses[candidate].scan.timestamp);
        if (elapsed < m_config.loop_time_thresh)
        {
            continue;
        }

        const bool already_connected = std::any_of(
            m_loop_pairs.begin(), m_loop_pairs.end(),
            [candidate, this](const auto &pair)
            {
                return pair.first == candidate &&
                    pair.second == m_key_poses.size() - 1;
            });
        if (!already_connected)
        {
            candidates.emplace_back(candidate_distances[index], candidate);
        }
    }

    std::sort(candidates.begin(), candidates.end());
    CloudType::Ptr source = transformAndDownsample(
        current.scan.body_cloud, current.global_pose);

    for (const auto &candidate : candidates)
    {
        CloudType::Ptr target = buildSubMap(candidate.second);
        if (source->empty() || target->empty())
        {
            continue;
        }

        CloudType aligned;
        m_icp.setInputSource(source);
        m_icp.setInputTarget(target);
        m_icp.align(aligned);
        const double score = m_icp.getFitnessScore();
        if (!m_icp.hasConverged() || !std::isfinite(score) ||
            score > m_config.loop_score_thresh)
        {
            continue;
        }

        const Eigen::Matrix4f correction = m_icp.getFinalTransformation();
        const gtsam::Pose3 icp_correction(
            gtsam::Rot3(correction.block<3, 3>(0, 0).cast<double>()),
            gtsam::Point3(
                correction(0, 3), correction(1, 3), correction(2, 3)));
        const gtsam::Pose3 corrected_current = icp_correction * current.global_pose;
        const gtsam::Pose3 loop_measurement =
            m_key_poses[candidate.second].global_pose.between(corrected_current);

        const gtsam::Vector6 loop_variances =
            (gtsam::Vector6() <<
                m_config.loop_rotation_variance,
                m_config.loop_rotation_variance,
                m_config.loop_rotation_variance,
                m_config.loop_translation_variance,
                m_config.loop_translation_variance,
                m_config.loop_translation_variance).finished();
        const auto diagonal_model =
            gtsam::noiseModel::Diagonal::Variances(loop_variances);
        const auto robust_model = gtsam::noiseModel::Robust::Create(
            gtsam::noiseModel::mEstimator::Huber::Create(m_config.loop_huber_k),
            diagonal_model);

        const std::size_t current_index = m_key_poses.size() - 1;
        m_graph.add(gtsam::BetweenFactor<gtsam::Pose3>(
            candidate.second, current_index, loop_measurement, robust_model));
        m_loop_pairs.emplace_back(candidate.second, current_index);
        optimize();
        return true;
    }

    return false;
}

gtsam::Pose3 SimplePGO::correctionAt(double timestamp) const
{
    if (m_key_poses.empty())
    {
        return gtsam::Pose3();
    }

    auto correction_for = [](const KeyPoseWithCloud &key_pose)
    {
        return key_pose.global_pose.compose(key_pose.local_pose.inverse());
    };

    if (timestamp <= m_key_poses.front().scan.timestamp)
    {
        return correction_for(m_key_poses.front());
    }
    if (timestamp >= m_key_poses.back().scan.timestamp)
    {
        return correction_for(m_key_poses.back());
    }

    const auto upper = std::upper_bound(
        m_key_poses.begin(), m_key_poses.end(), timestamp,
        [](double time, const KeyPoseWithCloud &key_pose)
        {
            return time < key_pose.scan.timestamp;
        });
    const KeyPoseWithCloud &after = *upper;
    const KeyPoseWithCloud &before = *(upper - 1);
    const double duration = after.scan.timestamp - before.scan.timestamp;
    const double alpha = duration > 0.0
        ? (timestamp - before.scan.timestamp) / duration
        : 0.0;

    const gtsam::Pose3 before_correction = correction_for(before);
    const gtsam::Pose3 after_correction = correction_for(after);
    const Eigen::Quaterniond before_rotation(
        before_correction.rotation().matrix());
    const Eigen::Quaterniond after_rotation(
        after_correction.rotation().matrix());
    const Eigen::Quaterniond interpolated_rotation =
        before_rotation.slerp(alpha, after_rotation).normalized();
    const gtsam::Point3 interpolated_translation =
        (1.0 - alpha) * before_correction.translation() +
        alpha * after_correction.translation();

    return gtsam::Pose3(
        gtsam::Rot3(interpolated_rotation.toRotationMatrix()),
        interpolated_translation);
}

gtsam::Pose3 SimplePGO::mapToOdom(double timestamp) const
{
    return correctionAt(timestamp);
}
