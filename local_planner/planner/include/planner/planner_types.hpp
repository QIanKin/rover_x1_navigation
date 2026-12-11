#pragma once

#include <perception/maps/base_map.hpp>
#include <robot_model/robot_state.hpp>
#include <memory>
#include <utils/poly_traj_utils.hpp>
#include <vector>

namespace navapex::planner
{

struct PlanInput
{
    std::shared_ptr<const perception::OccupancyMap> map;
    // pva
};

struct PlanResult
{
    bool success = false;
    bool goal_reached = false;
    double velocity = 0;
    double angular_velocity = 0;
    poly_traj::Trajectory<3> trajectory;
};

} // namespace navapex::planner
