#pragma once

#include <Eigen/Core>
#include <pcl/point_cloud.h>
#include <pcl/point_types.h>
#include <gtsam/geometry/Pose3.h>

#include <cstddef>
#include <cstdint>
#include <memory>
#include <vector>

using PointType = pcl::PointXYZI;
using CloudType = pcl::PointCloud<PointType>;

struct CloudWithPose
{
    CloudType::Ptr cloud;
    gtsam::Pose3 odom_pose;
    double timestamp = 0.0;
    std::int64_t stamp_nanoseconds = 0;
};

struct ScanRecord
{
    CloudType::Ptr body_cloud;
    gtsam::Pose3 odom_pose;
    double timestamp = 0.0;
};

struct KeyPoseWithCloud
{
    std::size_t graph_index = 0;
    ScanRecord scan;
    gtsam::Pose3 local_pose;
    gtsam::Pose3 global_pose;
};
