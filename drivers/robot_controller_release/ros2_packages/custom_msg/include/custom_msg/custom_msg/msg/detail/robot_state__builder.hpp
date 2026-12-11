// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from custom_msg:msg/RobotState.idl
// generated code does not contain a copyright notice

#ifndef CUSTOM_MSG__MSG__DETAIL__ROBOT_STATE__BUILDER_HPP_
#define CUSTOM_MSG__MSG__DETAIL__ROBOT_STATE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "custom_msg/msg/detail/robot_state__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace custom_msg
{

namespace msg
{

namespace builder
{

class Init_RobotState_temp
{
public:
  explicit Init_RobotState_temp(::custom_msg::msg::RobotState & msg)
  : msg_(msg)
  {}
  ::custom_msg::msg::RobotState temp(::custom_msg::msg::RobotState::_temp_type arg)
  {
    msg_.temp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::custom_msg::msg::RobotState msg_;
};

class Init_RobotState_grf_vertical_filtered
{
public:
  explicit Init_RobotState_grf_vertical_filtered(::custom_msg::msg::RobotState & msg)
  : msg_(msg)
  {}
  Init_RobotState_temp grf_vertical_filtered(::custom_msg::msg::RobotState::_grf_vertical_filtered_type arg)
  {
    msg_.grf_vertical_filtered = std::move(arg);
    return Init_RobotState_temp(msg_);
  }

private:
  ::custom_msg::msg::RobotState msg_;
};

class Init_RobotState_grf_right
{
public:
  explicit Init_RobotState_grf_right(::custom_msg::msg::RobotState & msg)
  : msg_(msg)
  {}
  Init_RobotState_grf_vertical_filtered grf_right(::custom_msg::msg::RobotState::_grf_right_type arg)
  {
    msg_.grf_right = std::move(arg);
    return Init_RobotState_grf_vertical_filtered(msg_);
  }

private:
  ::custom_msg::msg::RobotState msg_;
};

class Init_RobotState_grf_left
{
public:
  explicit Init_RobotState_grf_left(::custom_msg::msg::RobotState & msg)
  : msg_(msg)
  {}
  Init_RobotState_grf_right grf_left(::custom_msg::msg::RobotState::_grf_left_type arg)
  {
    msg_.grf_left = std::move(arg);
    return Init_RobotState_grf_right(msg_);
  }

private:
  ::custom_msg::msg::RobotState msg_;
};

class Init_RobotState_vel_foot_right
{
public:
  explicit Init_RobotState_vel_foot_right(::custom_msg::msg::RobotState & msg)
  : msg_(msg)
  {}
  Init_RobotState_grf_left vel_foot_right(::custom_msg::msg::RobotState::_vel_foot_right_type arg)
  {
    msg_.vel_foot_right = std::move(arg);
    return Init_RobotState_grf_left(msg_);
  }

private:
  ::custom_msg::msg::RobotState msg_;
};

class Init_RobotState_vel_foot_left
{
public:
  explicit Init_RobotState_vel_foot_left(::custom_msg::msg::RobotState & msg)
  : msg_(msg)
  {}
  Init_RobotState_vel_foot_right vel_foot_left(::custom_msg::msg::RobotState::_vel_foot_left_type arg)
  {
    msg_.vel_foot_left = std::move(arg);
    return Init_RobotState_vel_foot_right(msg_);
  }

private:
  ::custom_msg::msg::RobotState msg_;
};

class Init_RobotState_pos_foot_right
{
public:
  explicit Init_RobotState_pos_foot_right(::custom_msg::msg::RobotState & msg)
  : msg_(msg)
  {}
  Init_RobotState_vel_foot_left pos_foot_right(::custom_msg::msg::RobotState::_pos_foot_right_type arg)
  {
    msg_.pos_foot_right = std::move(arg);
    return Init_RobotState_vel_foot_left(msg_);
  }

private:
  ::custom_msg::msg::RobotState msg_;
};

class Init_RobotState_pos_foot_left
{
public:
  explicit Init_RobotState_pos_foot_left(::custom_msg::msg::RobotState & msg)
  : msg_(msg)
  {}
  Init_RobotState_pos_foot_right pos_foot_left(::custom_msg::msg::RobotState::_pos_foot_left_type arg)
  {
    msg_.pos_foot_left = std::move(arg);
    return Init_RobotState_pos_foot_right(msg_);
  }

private:
  ::custom_msg::msg::RobotState msg_;
};

class Init_RobotState_omega_body
{
public:
  explicit Init_RobotState_omega_body(::custom_msg::msg::RobotState & msg)
  : msg_(msg)
  {}
  Init_RobotState_pos_foot_left omega_body(::custom_msg::msg::RobotState::_omega_body_type arg)
  {
    msg_.omega_body = std::move(arg);
    return Init_RobotState_pos_foot_left(msg_);
  }

private:
  ::custom_msg::msg::RobotState msg_;
};

class Init_RobotState_ori_body
{
public:
  explicit Init_RobotState_ori_body(::custom_msg::msg::RobotState & msg)
  : msg_(msg)
  {}
  Init_RobotState_omega_body ori_body(::custom_msg::msg::RobotState::_ori_body_type arg)
  {
    msg_.ori_body = std::move(arg);
    return Init_RobotState_omega_body(msg_);
  }

private:
  ::custom_msg::msg::RobotState msg_;
};

class Init_RobotState_acc_body
{
public:
  explicit Init_RobotState_acc_body(::custom_msg::msg::RobotState & msg)
  : msg_(msg)
  {}
  Init_RobotState_ori_body acc_body(::custom_msg::msg::RobotState::_acc_body_type arg)
  {
    msg_.acc_body = std::move(arg);
    return Init_RobotState_ori_body(msg_);
  }

private:
  ::custom_msg::msg::RobotState msg_;
};

class Init_RobotState_vel_body
{
public:
  explicit Init_RobotState_vel_body(::custom_msg::msg::RobotState & msg)
  : msg_(msg)
  {}
  Init_RobotState_acc_body vel_body(::custom_msg::msg::RobotState::_vel_body_type arg)
  {
    msg_.vel_body = std::move(arg);
    return Init_RobotState_acc_body(msg_);
  }

private:
  ::custom_msg::msg::RobotState msg_;
};

class Init_RobotState_pos_body
{
public:
  explicit Init_RobotState_pos_body(::custom_msg::msg::RobotState & msg)
  : msg_(msg)
  {}
  Init_RobotState_vel_body pos_body(::custom_msg::msg::RobotState::_pos_body_type arg)
  {
    msg_.pos_body = std::move(arg);
    return Init_RobotState_vel_body(msg_);
  }

private:
  ::custom_msg::msg::RobotState msg_;
};

class Init_RobotState_jpower_total
{
public:
  explicit Init_RobotState_jpower_total(::custom_msg::msg::RobotState & msg)
  : msg_(msg)
  {}
  Init_RobotState_pos_body jpower_total(::custom_msg::msg::RobotState::_jpower_total_type arg)
  {
    msg_.jpower_total = std::move(arg);
    return Init_RobotState_pos_body(msg_);
  }

private:
  ::custom_msg::msg::RobotState msg_;
};

class Init_RobotState_jtau_total
{
public:
  explicit Init_RobotState_jtau_total(::custom_msg::msg::RobotState & msg)
  : msg_(msg)
  {}
  Init_RobotState_jpower_total jtau_total(::custom_msg::msg::RobotState::_jtau_total_type arg)
  {
    msg_.jtau_total = std::move(arg);
    return Init_RobotState_jpower_total(msg_);
  }

private:
  ::custom_msg::msg::RobotState msg_;
};

class Init_RobotState_jpos_arm
{
public:
  explicit Init_RobotState_jpos_arm(::custom_msg::msg::RobotState & msg)
  : msg_(msg)
  {}
  Init_RobotState_jtau_total jpos_arm(::custom_msg::msg::RobotState::_jpos_arm_type arg)
  {
    msg_.jpos_arm = std::move(arg);
    return Init_RobotState_jtau_total(msg_);
  }

private:
  ::custom_msg::msg::RobotState msg_;
};

class Init_RobotState_jvel_arm
{
public:
  explicit Init_RobotState_jvel_arm(::custom_msg::msg::RobotState & msg)
  : msg_(msg)
  {}
  Init_RobotState_jpos_arm jvel_arm(::custom_msg::msg::RobotState::_jvel_arm_type arg)
  {
    msg_.jvel_arm = std::move(arg);
    return Init_RobotState_jpos_arm(msg_);
  }

private:
  ::custom_msg::msg::RobotState msg_;
};

class Init_RobotState_jtau_arm
{
public:
  explicit Init_RobotState_jtau_arm(::custom_msg::msg::RobotState & msg)
  : msg_(msg)
  {}
  Init_RobotState_jvel_arm jtau_arm(::custom_msg::msg::RobotState::_jtau_arm_type arg)
  {
    msg_.jtau_arm = std::move(arg);
    return Init_RobotState_jvel_arm(msg_);
  }

private:
  ::custom_msg::msg::RobotState msg_;
};

class Init_RobotState_jpos_cmd_leg
{
public:
  explicit Init_RobotState_jpos_cmd_leg(::custom_msg::msg::RobotState & msg)
  : msg_(msg)
  {}
  Init_RobotState_jtau_arm jpos_cmd_leg(::custom_msg::msg::RobotState::_jpos_cmd_leg_type arg)
  {
    msg_.jpos_cmd_leg = std::move(arg);
    return Init_RobotState_jtau_arm(msg_);
  }

private:
  ::custom_msg::msg::RobotState msg_;
};

class Init_RobotState_jpower_leg
{
public:
  explicit Init_RobotState_jpower_leg(::custom_msg::msg::RobotState & msg)
  : msg_(msg)
  {}
  Init_RobotState_jpos_cmd_leg jpower_leg(::custom_msg::msg::RobotState::_jpower_leg_type arg)
  {
    msg_.jpower_leg = std::move(arg);
    return Init_RobotState_jpos_cmd_leg(msg_);
  }

private:
  ::custom_msg::msg::RobotState msg_;
};

class Init_RobotState_jpos_leg_des
{
public:
  explicit Init_RobotState_jpos_leg_des(::custom_msg::msg::RobotState & msg)
  : msg_(msg)
  {}
  Init_RobotState_jpower_leg jpos_leg_des(::custom_msg::msg::RobotState::_jpos_leg_des_type arg)
  {
    msg_.jpos_leg_des = std::move(arg);
    return Init_RobotState_jpower_leg(msg_);
  }

private:
  ::custom_msg::msg::RobotState msg_;
};

class Init_RobotState_jvel_leg_des
{
public:
  explicit Init_RobotState_jvel_leg_des(::custom_msg::msg::RobotState & msg)
  : msg_(msg)
  {}
  Init_RobotState_jpos_leg_des jvel_leg_des(::custom_msg::msg::RobotState::_jvel_leg_des_type arg)
  {
    msg_.jvel_leg_des = std::move(arg);
    return Init_RobotState_jpos_leg_des(msg_);
  }

private:
  ::custom_msg::msg::RobotState msg_;
};

class Init_RobotState_jtau_leg_des
{
public:
  explicit Init_RobotState_jtau_leg_des(::custom_msg::msg::RobotState & msg)
  : msg_(msg)
  {}
  Init_RobotState_jvel_leg_des jtau_leg_des(::custom_msg::msg::RobotState::_jtau_leg_des_type arg)
  {
    msg_.jtau_leg_des = std::move(arg);
    return Init_RobotState_jvel_leg_des(msg_);
  }

private:
  ::custom_msg::msg::RobotState msg_;
};

class Init_RobotState_jpos_leg
{
public:
  explicit Init_RobotState_jpos_leg(::custom_msg::msg::RobotState & msg)
  : msg_(msg)
  {}
  Init_RobotState_jtau_leg_des jpos_leg(::custom_msg::msg::RobotState::_jpos_leg_type arg)
  {
    msg_.jpos_leg = std::move(arg);
    return Init_RobotState_jtau_leg_des(msg_);
  }

private:
  ::custom_msg::msg::RobotState msg_;
};

class Init_RobotState_jvel_leg
{
public:
  explicit Init_RobotState_jvel_leg(::custom_msg::msg::RobotState & msg)
  : msg_(msg)
  {}
  Init_RobotState_jpos_leg jvel_leg(::custom_msg::msg::RobotState::_jvel_leg_type arg)
  {
    msg_.jvel_leg = std::move(arg);
    return Init_RobotState_jpos_leg(msg_);
  }

private:
  ::custom_msg::msg::RobotState msg_;
};

class Init_RobotState_jtau_leg
{
public:
  explicit Init_RobotState_jtau_leg(::custom_msg::msg::RobotState & msg)
  : msg_(msg)
  {}
  Init_RobotState_jvel_leg jtau_leg(::custom_msg::msg::RobotState::_jtau_leg_type arg)
  {
    msg_.jtau_leg = std::move(arg);
    return Init_RobotState_jvel_leg(msg_);
  }

private:
  ::custom_msg::msg::RobotState msg_;
};

class Init_RobotState_control_cmd
{
public:
  explicit Init_RobotState_control_cmd(::custom_msg::msg::RobotState & msg)
  : msg_(msg)
  {}
  Init_RobotState_jtau_leg control_cmd(::custom_msg::msg::RobotState::_control_cmd_type arg)
  {
    msg_.control_cmd = std::move(arg);
    return Init_RobotState_jtau_leg(msg_);
  }

private:
  ::custom_msg::msg::RobotState msg_;
};

class Init_RobotState_header
{
public:
  Init_RobotState_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RobotState_control_cmd header(::custom_msg::msg::RobotState::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_RobotState_control_cmd(msg_);
  }

private:
  ::custom_msg::msg::RobotState msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::custom_msg::msg::RobotState>()
{
  return custom_msg::msg::builder::Init_RobotState_header();
}

}  // namespace custom_msg

#endif  // CUSTOM_MSG__MSG__DETAIL__ROBOT_STATE__BUILDER_HPP_
