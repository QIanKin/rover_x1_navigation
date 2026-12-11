#pragma once

#include <nlohmann/json.hpp>
#include <fstream>
#include <stdexcept>
#include <string>

namespace local_planner
{
struct PlannerParams
{
public:
    // 局部规划
    double lookahead_distance = 1.2;
    double waypoint_spacing = 0.4;
    double cruise_speed = 0.18;
    double position_tolerance = 0.10;
    double yaw_tolerance = 0.10;
    double rotate_threshold = 1.05;
    double start_yaw_tolerance = 0.35;

    // 旋转控制与运动限制
    double control_period = 0.1;
    double max_rotation_velocity = 1.0;
    double max_acceleration = 0.4;
    double max_rotation_acceleration = 1.5;
    double heading_gain = 0.8;
};

} // namespace navapex::planner
