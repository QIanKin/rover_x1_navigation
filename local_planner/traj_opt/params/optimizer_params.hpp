#pragma once

#include <nlohmann/json.hpp>

namespace local_planner
{

struct RoverParams
{
    // L-BFGS 求解器
    int solver_mem_size = 16;
    int solver_max_iterations = 200;
    int solver_past = 3;
    int solver_max_linesearch = 40;
    double solver_g_epsilon = 1e-5;
    double solver_delta = 1e-2;
    double solver_min_step = 1e-32;
    double solver_max_step = 1e20;
    double solver_f_dec_coeff = 1e-4;
    double solver_s_curv_coeff = 0.9;
    double solver_xtol = 1e-16;
    int solver_abs_curv_cond = 1;

    // 代价权重
    double weight_time = 10;
    double weight_obstacle = 10000;
    double weight_obstacle_soft = 5000;
    double weight_swarm = 10000;
    double weight_smoothness = 1;
    double weight_feasibility = 10000;
    double weight_sqrvariance = 10000;
    double weight_kinematics = 10000;

    // 避障激活距离
    double collision_clearance = 0.1;
    double collision_soft_clearance = 0.5;
    double collision_soft_scale = 0.05;

    // 运动学上限
    double max_velocity = 1.0;
    double max_acceleration = 1.0;
    double max_angular_velocity = 1.0;
    double max_angular_acceleration = 1.0;

    // 多机器人避障
    double swarm_clearance = 0.15;
    double swarm_penalty_scale = 1.5;
    double swarm_validation_scale = 1.25;

    // 轨迹验收容差
    double velocity_tolerance = 1.0;
    double acceleration_tolerance = 1.0;
    double angular_velocity_tolerance = 0.5;
    double angular_acceleration_tolerance = 0.5;

    // 分段采样点
    int integration_intervals = 5;
    
    // 校验失败后尝试次数
    int max_attempts = 3;
};

} //namespace rover::optimizer