#include "pgos/simple_pgo.h"

#include <pgo/srv/save_maps.hpp>

#include <builtin_interfaces/msg/time.hpp>
#include <geometry_msgs/msg/point.hpp>
#include <geometry_msgs/msg/transform_stamped.hpp>
#include <message_filters/subscriber.h>
#include <message_filters/synchronizer.h>
#include <message_filters/sync_policies/approximate_time.h>
#include <nav_msgs/msg/path.hpp>
#include <nav_msgs/msg/odometry.hpp>
#include <pcl_conversions/pcl_conversions.h>
#include <rclcpp/rclcpp.hpp>
#include <sensor_msgs/msg/point_cloud2.hpp>
#include <tf2_ros/transform_broadcaster.h>
#include <visualization_msgs/msg/marker.hpp>
#include <visualization_msgs/msg/marker_array.hpp>

#include <Eigen/Geometry>
#include <pcl/common/transforms.h>
#include <pcl/io/pcd_io.h>
#include <yaml-cpp/yaml.h>

#include <algorithm>
#include <cmath>
#include <condition_variable>
#include <deque>
#include <filesystem>
#include <fstream>
#include <iomanip>
#include <limits>
#include <memory>
#include <mutex>
#include <stdexcept>
#include <sstream>
#include <string>
#include <thread>
#include <utility>
#include <vector>

namespace
{

struct NodeConfig
{
    std::string cloud_topic = "/cloud_registered_body";
    std::string odom_topic = "/Odometry";
    std::string map_frame = "map";
    std::string odom_frame = "odom";
    std::string body_frame = "body";
    std::string map_dir = "/home/zhanghechao/桌面/rover_x1_navigation/localization/data/map";
    std::string map_name = "map.pcd";
    PGOConfig pgo;
};

using SyncPolicy = message_filters::sync_policies::ApproximateTime<
    sensor_msgs::msg::PointCloud2, nav_msgs::msg::Odometry>;

NodeConfig load_config(const std::string &config_path)
{
    if (config_path.empty())
    {
        throw std::runtime_error("The PGO config_path parameter is empty.");
    }

    const YAML::Node yaml = YAML::LoadFile(config_path);
    NodeConfig config;
    config.cloud_topic = yaml["cloud_topic"].as<std::string>(config.cloud_topic);
    config.odom_topic = yaml["odom_topic"].as<std::string>(config.odom_topic);
    config.map_frame = yaml["map_frame"].as<std::string>(config.map_frame);
    config.odom_frame = yaml["odom_frame"].as<std::string>(config.odom_frame);
    config.body_frame = yaml["body_frame"].as<std::string>(config.body_frame);
    config.map_dir = yaml["map_dir"].as<std::string>(config.map_dir);
    config.map_name = yaml["map_name"].as<std::string>(config.map_name);
    config.pgo.key_pose_delta_deg = yaml["key_pose_delta_deg"].as<double>(config.pgo.key_pose_delta_deg);
    config.pgo.key_pose_delta_trans = yaml["key_pose_delta_trans"].as<double>(config.pgo.key_pose_delta_trans);
    config.pgo.key_pose_max_interval = yaml["key_pose_max_interval"].as<double>(config.pgo.key_pose_max_interval);
    config.pgo.loop_search_radius = yaml["loop_search_radius"].as<double>(config.pgo.loop_search_radius);
    config.pgo.loop_time_thresh = yaml["loop_time_thresh"].as<double>(config.pgo.loop_time_thresh);
    config.pgo.loop_score_thresh = yaml["loop_score_thresh"].as<double>(config.pgo.loop_score_thresh);
    config.pgo.loop_submap_half_range = yaml["loop_submap_half_range"].as<int>(config.pgo.loop_submap_half_range);
    config.pgo.submap_resolution = yaml["submap_resolution"].as<double>(config.pgo.submap_resolution);
    config.pgo.min_loop_detect_duration = yaml["min_loop_detect_duration"].as<double>(config.pgo.min_loop_detect_duration);
    config.pgo.icp_max_correspondence_distance = yaml["icp_max_correspondence_distance"].as<double>(config.pgo.icp_max_correspondence_distance);
    config.pgo.icp_max_iterations = yaml["icp_max_iterations"].as<int>(config.pgo.icp_max_iterations);
    config.pgo.odom_rotation_variance = yaml["odom_rotation_variance"].as<double>(config.pgo.odom_rotation_variance);
    config.pgo.odom_translation_variance = yaml["odom_translation_variance"].as<double>(config.pgo.odom_translation_variance);
    config.pgo.loop_rotation_variance = yaml["loop_rotation_variance"].as<double>(config.pgo.loop_rotation_variance);
    config.pgo.loop_translation_variance = yaml["loop_translation_variance"].as<double>(config.pgo.loop_translation_variance);
    config.pgo.loop_huber_k = yaml["loop_huber_k"].as<double>(config.pgo.loop_huber_k);
    return config;
}

double stamp_to_seconds(const builtin_interfaces::msg::Time &stamp)
{
    return static_cast<double>(stamp.sec) + static_cast<double>(stamp.nanosec) * 1e-9;
}

std::int64_t stamp_to_nanoseconds(const builtin_interfaces::msg::Time &stamp)
{
    return static_cast<std::int64_t>(stamp.sec) * 1000000000LL + stamp.nanosec;
}

gtsam::Pose3 pose_from_odom(const nav_msgs::msg::Odometry &odom)
{
    Eigen::Quaterniond rotation(
        odom.pose.pose.orientation.w,
        odom.pose.pose.orientation.x,
        odom.pose.pose.orientation.y,
        odom.pose.pose.orientation.z);
    if (!std::isfinite(rotation.norm()) || rotation.norm() < 1e-8)
    {
        throw std::runtime_error("Odometry contains an invalid orientation.");
    }
    rotation.normalize();

    return gtsam::Pose3(
        gtsam::Rot3(rotation.toRotationMatrix()),
        gtsam::Point3(
            odom.pose.pose.position.x,
            odom.pose.pose.position.y,
            odom.pose.pose.position.z));
}

Eigen::Quaterniond quaternion_from_pose(const gtsam::Pose3 &pose)
{
    return Eigen::Quaterniond(pose.rotation().matrix()).normalized();
}

geometry_msgs::msg::Point point_from_pose(const gtsam::Pose3 &pose)
{
    geometry_msgs::msg::Point point;
    point.x = pose.translation().x();
    point.y = pose.translation().y();
    point.z = pose.translation().z();
    return point;
}

std::string numbered_patch_name(std::size_t index)
{
    std::ostringstream name;
    name << "scan_" << std::setw(8) << std::setfill('0') << index << ".pcd";
    return name.str();
}

}  // namespace

class PGONode : public rclcpp::Node
{
public:
    PGONode()
    : Node("pgo_node")
    {
        this->declare_parameter<std::string>("config_path", "");
        this->declare_parameter<std::string>("map_dir", "");
        this->declare_parameter<std::string>("map_name", "");
        const std::string config_path = this->get_parameter("config_path").as_string();
        m_config = load_config(config_path);
        const std::string map_dir_override = this->get_parameter("map_dir").as_string();
        const std::string map_name_override = this->get_parameter("map_name").as_string();
        if (!map_dir_override.empty())
        {
            m_config.map_dir = map_dir_override;
        }
        if (!map_name_override.empty())
        {
            m_config.map_name = map_name_override;
        }
        m_pgo = std::make_unique<SimplePGO>(m_config.pgo);

        const rclcpp::QoS qos = rclcpp::QoS(10).reliable();
        m_cloud_sub.subscribe(this, m_config.cloud_topic, qos.get_rmw_qos_profile());
        m_odom_sub.subscribe(this, m_config.odom_topic, qos.get_rmw_qos_profile());
        m_sync = std::make_shared<message_filters::Synchronizer<SyncPolicy>>(
            SyncPolicy(20), m_cloud_sub, m_odom_sub);
        m_sync->setAgePenalty(0.1);
        m_sync->registerCallback(
            std::bind(&PGONode::synchronized_callback, this,
                      std::placeholders::_1, std::placeholders::_2));

        m_loop_marker_pub = this->create_publisher<visualization_msgs::msg::MarkerArray>(
            "/pgo/loop_markers", rclcpp::QoS(10).reliable());
        m_path_pub = this->create_publisher<nav_msgs::msg::Path>(
            "/pgo/optimized_path", rclcpp::QoS(10).reliable());
        m_tf_broadcaster = std::make_unique<tf2_ros::TransformBroadcaster>(*this);
        m_save_maps_srv = this->create_service<pgo::srv::SaveMaps>(
            "/pgo/save_maps",
            std::bind(&PGONode::save_maps_callback, this,
                      std::placeholders::_1, std::placeholders::_2));

        m_worker = std::thread(&PGONode::worker_loop, this);
        RCLCPP_INFO(get_logger(), "PGO backend ready. Cloud input is %s and odometry input is %s.",
                    m_config.cloud_topic.c_str(), m_config.odom_topic.c_str());
    }

    ~PGONode() override
    {
        {
            std::lock_guard<std::mutex> lock(m_queue_mutex);
            m_stopping = true;
        }
        m_queue_cv.notify_all();
        if (m_worker.joinable())
        {
            m_worker.join();
        }
    }

private:
    void synchronized_callback(
        const sensor_msgs::msg::PointCloud2::ConstSharedPtr &cloud_msg,
        const nav_msgs::msg::Odometry::ConstSharedPtr &odom_msg)
    {
        if (cloud_msg->header.frame_id != m_config.body_frame ||
            odom_msg->header.frame_id != m_config.odom_frame ||
            odom_msg->child_frame_id != m_config.body_frame)
        {
            RCLCPP_ERROR_THROTTLE(
                get_logger(), *get_clock(), 5000,
                "PGO frame mismatch. Expected cloud=%s and odometry=%s->%s, received cloud=%s and odometry=%s->%s.",
                m_config.body_frame.c_str(), m_config.odom_frame.c_str(),
                m_config.body_frame.c_str(), cloud_msg->header.frame_id.c_str(),
                odom_msg->header.frame_id.c_str(), odom_msg->child_frame_id.c_str());
            return;
        }

        CloudWithPose scan;
        scan.cloud.reset(new CloudType);
        pcl::fromROSMsg(*cloud_msg, *scan.cloud);
        if (scan.cloud->empty())
        {
            RCLCPP_WARN_THROTTLE(get_logger(), *get_clock(), 5000,
                                 "Received an empty registered body cloud.");
            return;
        }

        try
        {
            scan.odom_pose = pose_from_odom(*odom_msg);
        }
        catch (const std::exception &exception)
        {
            RCLCPP_ERROR(get_logger(), "Rejecting synchronized scan: %s", exception.what());
            return;
        }
        scan.timestamp = stamp_to_seconds(cloud_msg->header.stamp);
        scan.stamp_nanoseconds = stamp_to_nanoseconds(cloud_msg->header.stamp);

        {
            std::lock_guard<std::mutex> lock(m_queue_mutex);
            if (scan.stamp_nanoseconds <= m_last_queued_stamp_ns)
            {
                RCLCPP_WARN(get_logger(), "Dropping out-of-order synchronized scan.");
                return;
            }
            m_last_queued_stamp_ns = scan.stamp_nanoseconds;
            m_scan_queue.push_back(std::move(scan));
        }
        m_queue_cv.notify_one();
    }

    void worker_loop()
    {
        while (true)
        {
            CloudWithPose scan;
            {
                std::unique_lock<std::mutex> lock(m_queue_mutex);
                m_queue_cv.wait(lock, [this]
                {
                    return m_stopping || !m_scan_queue.empty();
                });
                if (m_stopping && m_scan_queue.empty())
                {
                    return;
                }
                scan = std::move(m_scan_queue.front());
                m_scan_queue.pop_front();
            }

            bool key_pose_added = false;
            bool loop_found = false;
            std::size_t key_pose_count = 0;
            gtsam::Pose3 map_to_odom;
            {
                std::lock_guard<std::mutex> lock(m_backend_mutex);
                try
                {
                    key_pose_added = m_pgo->addKeyPose(scan);
                    loop_found = key_pose_added &&
                        m_pgo->loopPairs().size() > m_last_reported_loop_count;
                    m_last_reported_loop_count = m_pgo->loopPairs().size();
                    key_pose_count = m_pgo->keyPoses().size();
                    map_to_odom = m_pgo->mapToOdom(scan.timestamp);
                }
                catch (const std::exception &exception)
                {
                    RCLCPP_ERROR(get_logger(), "PGO rejected a scan after processing error: %s",
                                 exception.what());
                    continue;
                }
            }

            publish_map_to_odom(map_to_odom, scan.stamp_nanoseconds);
            if (key_pose_added)
            {
                publish_optimized_path(scan.stamp_nanoseconds);
                publish_loop_markers(scan.stamp_nanoseconds);
                RCLCPP_INFO(get_logger(), "Processed %zu keyframes%s.",
                            key_pose_count,
                            loop_found ? ", loop closure accepted" : "");
            }
        }
    }

    builtin_interfaces::msg::Time make_stamp(std::int64_t stamp_nanoseconds) const
    {
        rclcpp::Time stamp(stamp_nanoseconds, get_clock()->get_clock_type());
        return stamp.to_msg();
    }

    void publish_map_to_odom(const gtsam::Pose3 &map_to_odom, std::int64_t stamp_nanoseconds)
    {
        geometry_msgs::msg::TransformStamped transform;
        transform.header.frame_id = m_config.map_frame;
        transform.child_frame_id = m_config.odom_frame;
        transform.header.stamp = make_stamp(stamp_nanoseconds);
        transform.transform.translation.x = map_to_odom.translation().x();
        transform.transform.translation.y = map_to_odom.translation().y();
        transform.transform.translation.z = map_to_odom.translation().z();
        const Eigen::Quaterniond rotation = quaternion_from_pose(map_to_odom);
        transform.transform.rotation.x = rotation.x();
        transform.transform.rotation.y = rotation.y();
        transform.transform.rotation.z = rotation.z();
        transform.transform.rotation.w = rotation.w();
        m_tf_broadcaster->sendTransform(transform);
    }

    void publish_optimized_path(std::int64_t stamp_nanoseconds)
    {
        nav_msgs::msg::Path path;
        path.header.frame_id = m_config.map_frame;
        path.header.stamp = make_stamp(stamp_nanoseconds);

        std::lock_guard<std::mutex> lock(m_backend_mutex);
        for (const KeyPoseWithCloud &key_pose : m_pgo->keyPoses())
        {
            geometry_msgs::msg::PoseStamped pose;
            pose.header = path.header;
            pose.header.stamp = make_stamp(
                static_cast<std::int64_t>(key_pose.scan.timestamp * 1e9));
            pose.pose.position.x = key_pose.global_pose.translation().x();
            pose.pose.position.y = key_pose.global_pose.translation().y();
            pose.pose.position.z = key_pose.global_pose.translation().z();
            const Eigen::Quaterniond rotation = quaternion_from_pose(key_pose.global_pose);
            pose.pose.orientation.x = rotation.x();
            pose.pose.orientation.y = rotation.y();
            pose.pose.orientation.z = rotation.z();
            pose.pose.orientation.w = rotation.w();
            path.poses.push_back(std::move(pose));
        }
        m_path_pub->publish(path);
    }

    void publish_loop_markers(std::int64_t stamp_nanoseconds)
    {
        visualization_msgs::msg::MarkerArray markers;
        visualization_msgs::msg::Marker nodes;
        nodes.header.frame_id = m_config.map_frame;
        nodes.header.stamp = make_stamp(stamp_nanoseconds);
        nodes.ns = "pgo_keyframes";
        nodes.id = 0;
        nodes.type = visualization_msgs::msg::Marker::SPHERE_LIST;
        nodes.action = visualization_msgs::msg::Marker::ADD;
        nodes.pose.orientation.w = 1.0;
        nodes.scale.x = 0.12;
        nodes.scale.y = 0.12;
        nodes.scale.z = 0.12;
        nodes.color.r = 1.0;
        nodes.color.g = 0.7;
        nodes.color.b = 0.0;
        nodes.color.a = 1.0;

        visualization_msgs::msg::Marker edges;
        edges.header = nodes.header;
        edges.ns = "pgo_loop_edges";
        edges.id = 1;
        edges.type = visualization_msgs::msg::Marker::LINE_LIST;
        edges.action = visualization_msgs::msg::Marker::ADD;
        edges.pose.orientation.w = 1.0;
        edges.scale.x = 0.04;
        edges.color.r = 0.0;
        edges.color.g = 0.9;
        edges.color.b = 0.2;
        edges.color.a = 1.0;

        {
            std::lock_guard<std::mutex> lock(m_backend_mutex);
            for (const KeyPoseWithCloud &key_pose : m_pgo->keyPoses())
            {
                nodes.points.push_back(point_from_pose(key_pose.global_pose));
            }
            for (const auto &pair : m_pgo->loopPairs())
            {
                edges.points.push_back(point_from_pose(m_pgo->keyPoses()[pair.first].global_pose));
                edges.points.push_back(point_from_pose(m_pgo->keyPoses()[pair.second].global_pose));
            }
        }

        markers.markers.push_back(std::move(nodes));
        markers.markers.push_back(std::move(edges));
        m_loop_marker_pub->publish(markers);
    }

    void save_maps_callback(
        const std::shared_ptr<pgo::srv::SaveMaps::Request> request,
        std::shared_ptr<pgo::srv::SaveMaps::Response> response)
    {
        namespace fs = std::filesystem;
        const fs::path output_dir = request->file_path.empty()
            ? fs::path(m_config.map_dir)
            : fs::path(request->file_path);
        if (m_config.map_name.empty() || fs::path(m_config.map_name).filename() != m_config.map_name)
        {
            response->success = false;
            response->message = "map_name must be a filename without a directory.";
            return;
        }

        std::vector<KeyPoseWithCloud> key_poses;
        {
            std::lock_guard<std::mutex> lock(m_backend_mutex);
            if (m_pgo->keyPoses().empty())
            {
                response->success = false;
                response->message = "No keyframes are available to save.";
                return;
            }

            key_poses = m_pgo->keyPoses();
        }

        try
        {
            fs::create_directories(output_dir);
            const fs::path map_path = output_dir / m_config.map_name;
            const fs::path temporary_map_path = map_path.string() + ".tmp";
            CloudType::Ptr map_cloud(new CloudType);
            std::ofstream poses_file;
            fs::path patches_dir;

            if (request->save_patches)
            {
                patches_dir = output_dir / "patches";
                fs::create_directories(patches_dir);
                poses_file.open(output_dir / "poses.txt", std::ios::trunc);
                if (!poses_file.is_open())
                {
                    throw std::runtime_error("Could not open poses.txt for writing.");
                }
                poses_file << std::fixed << std::setprecision(9);
            }

            for (std::size_t index = 0; index < key_poses.size(); ++index)
            {
                const KeyPoseWithCloud &key_pose = key_poses[index];
                if (!key_pose.scan.body_cloud || key_pose.scan.body_cloud->empty())
                {
                    continue;
                }

                const gtsam::Pose3 &pose = key_pose.global_pose;
                const Eigen::Matrix4f transform = pose.matrix().cast<float>();
                CloudType transformed;
                pcl::transformPointCloud(*key_pose.scan.body_cloud, transformed, transform);
                *map_cloud += transformed;

                if (poses_file.is_open())
                {
                    const std::string patch_name = numbered_patch_name(index);
                    const fs::path patch_path = patches_dir / patch_name;
                    if (pcl::io::savePCDFileBinary(patch_path.string(), *key_pose.scan.body_cloud) < 0)
                    {
                        throw std::runtime_error("Failed writing patch " + patch_path.string());
                    }

                    const Eigen::Quaterniond rotation = quaternion_from_pose(pose);
                    poses_file << patch_name << " "
                               << pose.translation().x() << " "
                               << pose.translation().y() << " "
                               << pose.translation().z() << " "
                               << rotation.w() << " " << rotation.x() << " "
                               << rotation.y() << " " << rotation.z() << "\n";
                }
            }

            if (poses_file.is_open())
            {
                poses_file.close();
            }
            if (map_cloud->empty())
            {
                throw std::runtime_error("The reconstructed map is empty.");
            }
            if (pcl::io::savePCDFileBinary(temporary_map_path.string(), *map_cloud) < 0)
            {
                throw std::runtime_error("Failed writing the reconstructed PCD map.");
            }
            fs::rename(temporary_map_path, map_path);

            response->success = true;
            response->message = "Saved " + std::to_string(key_poses.size()) +
                " keyframes to " + map_path.string();
            RCLCPP_INFO(get_logger(), "%s", response->message.c_str());
        }
        catch (const std::exception &exception)
        {
            response->success = false;
            response->message = exception.what();
            RCLCPP_ERROR(get_logger(), "Map save failed: %s", exception.what());
        }
    }

    NodeConfig m_config;
    std::unique_ptr<SimplePGO> m_pgo;
    std::mutex m_queue_mutex;
    std::condition_variable m_queue_cv;
    std::deque<CloudWithPose> m_scan_queue;
    bool m_stopping = false;
    std::int64_t m_last_queued_stamp_ns = std::numeric_limits<std::int64_t>::min();
    std::mutex m_backend_mutex;
    std::size_t m_last_reported_loop_count = 0;
    std::thread m_worker;

    message_filters::Subscriber<sensor_msgs::msg::PointCloud2> m_cloud_sub;
    message_filters::Subscriber<nav_msgs::msg::Odometry> m_odom_sub;
    std::shared_ptr<message_filters::Synchronizer<SyncPolicy>> m_sync;
    rclcpp::Publisher<visualization_msgs::msg::MarkerArray>::SharedPtr m_loop_marker_pub;
    rclcpp::Publisher<nav_msgs::msg::Path>::SharedPtr m_path_pub;
    std::unique_ptr<tf2_ros::TransformBroadcaster> m_tf_broadcaster;
    rclcpp::Service<pgo::srv::SaveMaps>::SharedPtr m_save_maps_srv;
};

int main(int argc, char **argv)
{
    rclcpp::init(argc, argv);
    try
    {
        rclcpp::spin(std::make_shared<PGONode>());
    }
    catch (const std::exception &exception)
    {
        RCLCPP_FATAL(rclcpp::get_logger("pgo_node"), "PGO startup failed: %s", exception.what());
        rclcpp::shutdown();
        return 1;
    }
    rclcpp::shutdown();
    return 0;
}
