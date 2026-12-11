// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from custom_msg:msg/RobotCommand.idl
// generated code does not contain a copyright notice

#ifndef CUSTOM_MSG__MSG__DETAIL__ROBOT_COMMAND__BUILDER_HPP_
#define CUSTOM_MSG__MSG__DETAIL__ROBOT_COMMAND__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "custom_msg/msg/detail/robot_command__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace custom_msg
{

namespace msg
{

namespace builder
{

class Init_RobotCommand_temp
{
public:
  explicit Init_RobotCommand_temp(::custom_msg::msg::RobotCommand & msg)
  : msg_(msg)
  {}
  ::custom_msg::msg::RobotCommand temp(::custom_msg::msg::RobotCommand::_temp_type arg)
  {
    msg_.temp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::custom_msg::msg::RobotCommand msg_;
};

class Init_RobotCommand_target_state
{
public:
  explicit Init_RobotCommand_target_state(::custom_msg::msg::RobotCommand & msg)
  : msg_(msg)
  {}
  Init_RobotCommand_temp target_state(::custom_msg::msg::RobotCommand::_target_state_type arg)
  {
    msg_.target_state = std::move(arg);
    return Init_RobotCommand_temp(msg_);
  }

private:
  ::custom_msg::msg::RobotCommand msg_;
};

class Init_RobotCommand_header
{
public:
  Init_RobotCommand_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RobotCommand_target_state header(::custom_msg::msg::RobotCommand::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_RobotCommand_target_state(msg_);
  }

private:
  ::custom_msg::msg::RobotCommand msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::custom_msg::msg::RobotCommand>()
{
  return custom_msg::msg::builder::Init_RobotCommand_header();
}

}  // namespace custom_msg

#endif  // CUSTOM_MSG__MSG__DETAIL__ROBOT_COMMAND__BUILDER_HPP_
