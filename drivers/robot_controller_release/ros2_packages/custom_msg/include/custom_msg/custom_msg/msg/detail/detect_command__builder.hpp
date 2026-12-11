// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from custom_msg:msg/DetectCommand.idl
// generated code does not contain a copyright notice

#ifndef CUSTOM_MSG__MSG__DETAIL__DETECT_COMMAND__BUILDER_HPP_
#define CUSTOM_MSG__MSG__DETAIL__DETECT_COMMAND__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "custom_msg/msg/detail/detect_command__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace custom_msg
{

namespace msg
{

namespace builder
{

class Init_DetectCommand_run_mode
{
public:
  explicit Init_DetectCommand_run_mode(::custom_msg::msg::DetectCommand & msg)
  : msg_(msg)
  {}
  ::custom_msg::msg::DetectCommand run_mode(::custom_msg::msg::DetectCommand::_run_mode_type arg)
  {
    msg_.run_mode = std::move(arg);
    return std::move(msg_);
  }

private:
  ::custom_msg::msg::DetectCommand msg_;
};

class Init_DetectCommand_classid
{
public:
  explicit Init_DetectCommand_classid(::custom_msg::msg::DetectCommand & msg)
  : msg_(msg)
  {}
  Init_DetectCommand_run_mode classid(::custom_msg::msg::DetectCommand::_classid_type arg)
  {
    msg_.classid = std::move(arg);
    return Init_DetectCommand_run_mode(msg_);
  }

private:
  ::custom_msg::msg::DetectCommand msg_;
};

class Init_DetectCommand_header
{
public:
  Init_DetectCommand_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_DetectCommand_classid header(::custom_msg::msg::DetectCommand::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_DetectCommand_classid(msg_);
  }

private:
  ::custom_msg::msg::DetectCommand msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::custom_msg::msg::DetectCommand>()
{
  return custom_msg::msg::builder::Init_DetectCommand_header();
}

}  // namespace custom_msg

#endif  // CUSTOM_MSG__MSG__DETAIL__DETECT_COMMAND__BUILDER_HPP_
