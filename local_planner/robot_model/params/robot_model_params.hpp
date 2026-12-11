#pragma once

#include <cstddef>

namespace local_planner
{

struct RobotModelParams
{
    double length = 0.9; // 车身 x 方向，单位为米。
    double width = 0.5;  // 车身 y 方向，单位为米。
};

} // namespace local_planner
