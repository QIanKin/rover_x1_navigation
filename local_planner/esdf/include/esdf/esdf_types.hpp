#pragma once

#include <Eigen/Core>
#include <cstdint>
#include <vector>

namespace local_planner
{

struct OccupancyGrid2D
{
    Eigen::Vector2d origin = Eigen::Vector2d::Zero();
    double resolution = 0.0;
    std::uint32_t width = 0;
    std::uint32_t height = 0;
    std::vector<std::uint8_t> costs;
};

} // namespace local_planner
