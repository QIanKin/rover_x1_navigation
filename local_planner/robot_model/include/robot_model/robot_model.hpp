#pragma once

#include <Eigen/Core>
#include <params/robot_model_params.hpp>
#include <array>
#include <cstddef>

namespace local_planner
{

class EsdfMap2D;

class RobotModel
{
public:
    static constexpr std::size_t kCircleCount = 6;

    explicit RobotModel(const RobotModelParams &params);

    void clearance(const Eigen::Vector3d &pose, const EsdfMap2D &esdf,
                   std::array<double, kCircleCount> &distances) const;

    void clearanceSmooth(const Eigen::Vector3d &pose, const EsdfMap2D &esdf,
                         std::array<double, kCircleCount> &distances,
                         std::array<Eigen::Vector3d, kCircleCount> &gradients) const;

private:
    std::array<Eigen::Vector2d, kCircleCount> circle_centers_;
    double circle_radius_;
};

} // namespace local_planner
