#include <robot_model/robot_model.hpp>

#include <Eigen/Geometry>
#include <esdf/esdf_map_2d.hpp>
#include <algorithm>
#include <cmath>
#include <stdexcept>

namespace local_planner
{

RobotModel::RobotModel(const RobotModelParams &params)
{
    circle_radius_ = 0.5 * std::min(params.length, params.width);
    const double span = std::max(params.length, params.width) - 2.0 * circle_radius_;
    const Eigen::Vector2d axis = params.length >= params.width ? Eigen::Vector2d(1.0, 0.0)
                                                               : Eigen::Vector2d(0.0, 1.0);

    for (std::size_t i = 0; i < kCircleCount; ++i)
    {
        const double fraction = static_cast<double>(i) / (kCircleCount - 1);
        circle_centers_[i] = (fraction - 0.5) * span * axis;
    }
}

void RobotModel::clearance(const Eigen::Vector3d &pose, const EsdfMap2D &esdf,
                           std::array<double, kCircleCount> &distances) const
{
    const Eigen::Vector2d position = pose.head<2>();
    const Eigen::Matrix2d rotation = Eigen::Rotation2Dd(pose.z()).toRotationMatrix();
    for (std::size_t i = 0; i < kCircleCount; ++i)
    {
        esdf.query(position + rotation * circle_centers_[i], distances[i]);
        distances[i] -= circle_radius_;
    }
}

void RobotModel::clearanceSmooth(const Eigen::Vector3d &pose, const EsdfMap2D &esdf,
                                 std::array<double, kCircleCount> &distances,
                                 std::array<Eigen::Vector3d, kCircleCount> &gradients) const
{
    const Eigen::Vector2d position = pose.head<2>();
    const Eigen::Matrix2d rotation = Eigen::Rotation2Dd(pose.z()).toRotationMatrix();
    for (std::size_t i = 0; i < kCircleCount; ++i)
    {
        const Eigen::Vector2d offset = rotation * circle_centers_[i];
        Eigen::Vector2d gradient;
        esdf.querySmooth(position + offset, distances[i], gradient);
        distances[i] -= circle_radius_;
        const Eigen::Vector2d center_yaw_derivative(-offset.y(), offset.x());
        gradients[i] << gradient, gradient.dot(center_yaw_derivative);
    }
}

} // namespace local_planner
