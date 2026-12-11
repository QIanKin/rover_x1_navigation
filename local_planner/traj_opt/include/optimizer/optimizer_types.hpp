#pragma once

#include <Eigen/Core>
#include <robot_model/robot_model.hpp>
#include <utils/poly_traj_utils.hpp>
#include <memory>

namespace local_planner
{

struct TrajectoryBoundary
{
    Eigen::Vector3d p = Eigen::Vector3d::Zero();
    Eigen::Vector3d v = Eigen::Vector3d::Zero();
    Eigen::Vector3d a = Eigen::Vector3d::Zero();
    Eigen::Matrix3d matrix() const
    {
        Eigen::Matrix3d m;
        m << p, v, a;
        return m;
    }
};


struct OptimizerInput
{
    TrajectoryBoundary start;
    TrajectoryBoundary goal;
    Eigen::Matrix3Xd inner_points{3, 0};
    Eigen::VectorXd durations;
    std::shared_ptr<const EsdfMap2D> esdf;
    std::shared_ptr<const RobotModel> robot_;
    bool touches_goal = false;
    double map_resolution = 0.0; // 来自当前 ESDF 所用的输入栅格，单位为米/格。
};

struct OptimizerResult
{
    bool success = false;
    poly_traj::Trajectory<3> trajectory;
};


struct Cost
{
    double smoothness = 0;
    double time = 0;
    double obstacle = 0;
    double obstacle_soft = 0;
    double velocity = 0;
    double acceleration = 0;
    double angular_velocity = 0;
    double angular_acceleration = 0;
    double kinematics = 0;
    double spacing = 0;
    double total() const
    {
        return smoothness + time + obstacle + obstacle_soft +
            velocity + acceleration + angular_velocity + angular_acceleration +
            kinematics + spacing;
    }
};

struct RoverOptState
{
    std::shared_ptr<const OptimizerInput> input;

    int piece_count = 0;
    Eigen::Matrix3Xd sample_points{3, 0};
    double obstacle_weight_scale = 1.0;

    bool stop = false;
    Cost evaluation_cost;
};

} // namespace local_planner
