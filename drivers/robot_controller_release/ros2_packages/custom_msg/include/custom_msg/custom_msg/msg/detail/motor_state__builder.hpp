// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from custom_msg:msg/MotorState.idl
// generated code does not contain a copyright notice

#ifndef CUSTOM_MSG__MSG__DETAIL__MOTOR_STATE__BUILDER_HPP_
#define CUSTOM_MSG__MSG__DETAIL__MOTOR_STATE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "custom_msg/msg/detail/motor_state__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace custom_msg
{

namespace msg
{

namespace builder
{

class Init_MotorState_sta_tau
{
public:
  explicit Init_MotorState_sta_tau(::custom_msg::msg::MotorState & msg)
  : msg_(msg)
  {}
  ::custom_msg::msg::MotorState sta_tau(::custom_msg::msg::MotorState::_sta_tau_type arg)
  {
    msg_.sta_tau = std::move(arg);
    return std::move(msg_);
  }

private:
  ::custom_msg::msg::MotorState msg_;
};

class Init_MotorState_sta_dq
{
public:
  explicit Init_MotorState_sta_dq(::custom_msg::msg::MotorState & msg)
  : msg_(msg)
  {}
  Init_MotorState_sta_tau sta_dq(::custom_msg::msg::MotorState::_sta_dq_type arg)
  {
    msg_.sta_dq = std::move(arg);
    return Init_MotorState_sta_tau(msg_);
  }

private:
  ::custom_msg::msg::MotorState msg_;
};

class Init_MotorState_sta_q
{
public:
  explicit Init_MotorState_sta_q(::custom_msg::msg::MotorState & msg)
  : msg_(msg)
  {}
  Init_MotorState_sta_dq sta_q(::custom_msg::msg::MotorState::_sta_q_type arg)
  {
    msg_.sta_q = std::move(arg);
    return Init_MotorState_sta_dq(msg_);
  }

private:
  ::custom_msg::msg::MotorState msg_;
};

class Init_MotorState_cmd_tau
{
public:
  explicit Init_MotorState_cmd_tau(::custom_msg::msg::MotorState & msg)
  : msg_(msg)
  {}
  Init_MotorState_sta_q cmd_tau(::custom_msg::msg::MotorState::_cmd_tau_type arg)
  {
    msg_.cmd_tau = std::move(arg);
    return Init_MotorState_sta_q(msg_);
  }

private:
  ::custom_msg::msg::MotorState msg_;
};

class Init_MotorState_cmd_dq
{
public:
  explicit Init_MotorState_cmd_dq(::custom_msg::msg::MotorState & msg)
  : msg_(msg)
  {}
  Init_MotorState_cmd_tau cmd_dq(::custom_msg::msg::MotorState::_cmd_dq_type arg)
  {
    msg_.cmd_dq = std::move(arg);
    return Init_MotorState_cmd_tau(msg_);
  }

private:
  ::custom_msg::msg::MotorState msg_;
};

class Init_MotorState_cmd_q
{
public:
  explicit Init_MotorState_cmd_q(::custom_msg::msg::MotorState & msg)
  : msg_(msg)
  {}
  Init_MotorState_cmd_dq cmd_q(::custom_msg::msg::MotorState::_cmd_q_type arg)
  {
    msg_.cmd_q = std::move(arg);
    return Init_MotorState_cmd_dq(msg_);
  }

private:
  ::custom_msg::msg::MotorState msg_;
};

class Init_MotorState_motor_state
{
public:
  explicit Init_MotorState_motor_state(::custom_msg::msg::MotorState & msg)
  : msg_(msg)
  {}
  Init_MotorState_cmd_q motor_state(::custom_msg::msg::MotorState::_motor_state_type arg)
  {
    msg_.motor_state = std::move(arg);
    return Init_MotorState_cmd_q(msg_);
  }

private:
  ::custom_msg::msg::MotorState msg_;
};

class Init_MotorState_header
{
public:
  Init_MotorState_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MotorState_motor_state header(::custom_msg::msg::MotorState::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_MotorState_motor_state(msg_);
  }

private:
  ::custom_msg::msg::MotorState msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::custom_msg::msg::MotorState>()
{
  return custom_msg::msg::builder::Init_MotorState_header();
}

}  // namespace custom_msg

#endif  // CUSTOM_MSG__MSG__DETAIL__MOTOR_STATE__BUILDER_HPP_
