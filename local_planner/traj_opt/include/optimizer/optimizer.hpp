#pragma once

#include <optimizer/optimizer_types.hpp>
#include <params/optimizer_params.hpp>

namespace local_planner
{
class Rover_Optimizer 
{
public:
    Rover_Optimizer(RoverParams param, std::shared_ptr<const OptimizerInput> input);
    Rover_Optimizer(const Rover_Optimizer &) = delete;
    Rover_Optimizer &operator=(const Rover_Optimizer &) = delete;

    OptimizerResult optimize();

    const RoverParams &param() const;

private:
    bool initializePlanning();

    bool runOptimization();

    bool solveLbfgs(Eigen::VectorXd &variables);

    bool CheckTrajectory();

    bool evaluateCost(Eigen::Ref<const Eigen::VectorXd> variables,
                      Eigen::Ref<Eigen::VectorXd> gradient);

    void addJerkCost(Eigen::VectorXd &time_gradient);

    void addPenaltyCosts(Eigen::VectorXd &time_gradient); // 包括避障、运动学可行性

    void addSpacingCost(Eigen::VectorXd &time_gradient);

    bool decodeVariables(Eigen::Ref<const Eigen::VectorXd> variables);

    void propagateGradient(Eigen::Ref<const Eigen::VectorXd> variables,
                           Eigen::VectorXd &time_gradient,
                           Eigen::Ref<Eigen::VectorXd> gradient);

    int checkEnd() const;

    // 提供给lbfgs的回调函数
    static double costFunctionCallback(void *instance, const double *variables, double *gradient, int size);
    static int progressCallback(void *instance, const double *, const double *, double, double, double, double, int, int, int);

    RoverParams param_;
    RoverOptState state_;

    poly_traj::MinJerkOpt<3> minco_;
};
} // namespace local_planner
