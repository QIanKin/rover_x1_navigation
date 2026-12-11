#pragma once

#include <Eigen/Core>
#include <esdf/esdf_types.hpp>
#include <opencv2/core.hpp>

namespace local_planner
{

class EsdfMap2D
{
public:
    explicit EsdfMap2D(bool unknown_as_obstacle) : unknown_as_obstacle_(unknown_as_obstacle) {}

    bool update(const OccupancyGrid2D &grid);

    void query(const Eigen::Vector2d &position, double &distance) const;
    void query(const Eigen::Vector2d &position, double &distance, Eigen::Vector2d &gradient) const;

    void querySmooth(const Eigen::Vector2d &position, double &distance) const;
    void querySmooth(const Eigen::Vector2d &position, double &distance, Eigen::Vector2d &gradient) const;

private:
    const bool unknown_as_obstacle_;
    Eigen::Vector2d origin_ = Eigen::Vector2d::Zero();
    double resolution_ = 0.0;
    int width_ = 0, height_ = 0;
    cv::Mat distances_;
    cv::Mat free_mask_, occupied_mask_, inside_distances_, next_distances_;
};

} // namespace local_planner
