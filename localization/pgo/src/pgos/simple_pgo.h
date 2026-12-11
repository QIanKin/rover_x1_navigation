#pragma once

#include "pgos/commons.h"

#include <gtsam/nonlinear/ISAM2.h>
#include <gtsam/nonlinear/NonlinearFactorGraph.h>
#include <gtsam/nonlinear/Values.h>

#include <pcl/filters/voxel_grid.h>
#include <pcl/kdtree/kdtree_flann.h>
#include <pcl/registration/icp.h>

#include <Eigen/Geometry>

#include <memory>
#include <string>
#include <utility>
#include <vector>

struct PGOConfig
{
    double key_pose_delta_deg = 10.0;
    double key_pose_delta_trans = 0.5;
    double key_pose_max_interval = 0.0;
    double loop_search_radius = 2.0;
    double loop_time_thresh = 60.0;
    double loop_score_thresh = 0.15;
    int loop_submap_half_range = 5;
    double submap_resolution = 0.1;
    double min_loop_detect_duration = 5.0;
    double icp_max_correspondence_distance = 2.0;
    int icp_max_iterations = 50;
    double odom_rotation_variance = 0.0001;
    double odom_translation_variance = 0.001;
    double loop_rotation_variance = 0.01;
    double loop_translation_variance = 0.05;
    double loop_huber_k = 1.0;
};

class SimplePGO
{
public:
    explicit SimplePGO(const PGOConfig &config);

    bool addKeyPose(const CloudWithPose &scan);
    bool isKeyPose(const gtsam::Pose3 &pose, double timestamp) const;

    const std::vector<KeyPoseWithCloud> &keyPoses() const { return m_key_poses; }
    const std::vector<std::pair<std::size_t, std::size_t>> &loopPairs() const { return m_loop_pairs; }

    gtsam::Pose3 mapToOdom(double timestamp) const;
    CloudType::Ptr getSubMap(std::size_t key_pose_index) const;

private:
    void optimize();
    bool searchForLoopPairs();
    CloudType::Ptr buildSubMap(std::size_t center_index) const;
    CloudType::Ptr transformAndDownsample(const CloudType::Ptr &cloud, const gtsam::Pose3 &pose) const;
    gtsam::Pose3 correctionAt(double timestamp) const;

    PGOConfig m_config;
    std::vector<KeyPoseWithCloud> m_key_poses;
    std::vector<std::pair<std::size_t, std::size_t>> m_loop_pairs;
    std::shared_ptr<gtsam::ISAM2> m_isam2;
    gtsam::NonlinearFactorGraph m_graph;
    gtsam::Values m_initial_values;
    pcl::IterativeClosestPoint<PointType, PointType> m_icp;
};
