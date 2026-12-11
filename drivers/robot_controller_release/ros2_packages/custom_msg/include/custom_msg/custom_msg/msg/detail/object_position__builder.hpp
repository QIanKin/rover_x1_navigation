// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from custom_msg:msg/ObjectPosition.idl
// generated code does not contain a copyright notice

#ifndef CUSTOM_MSG__MSG__DETAIL__OBJECT_POSITION__BUILDER_HPP_
#define CUSTOM_MSG__MSG__DETAIL__OBJECT_POSITION__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "custom_msg/msg/detail/object_position__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace custom_msg
{

namespace msg
{

namespace builder
{

class Init_ObjectPosition_z
{
public:
  explicit Init_ObjectPosition_z(::custom_msg::msg::ObjectPosition & msg)
  : msg_(msg)
  {}
  ::custom_msg::msg::ObjectPosition z(::custom_msg::msg::ObjectPosition::_z_type arg)
  {
    msg_.z = std::move(arg);
    return std::move(msg_);
  }

private:
  ::custom_msg::msg::ObjectPosition msg_;
};

class Init_ObjectPosition_y
{
public:
  explicit Init_ObjectPosition_y(::custom_msg::msg::ObjectPosition & msg)
  : msg_(msg)
  {}
  Init_ObjectPosition_z y(::custom_msg::msg::ObjectPosition::_y_type arg)
  {
    msg_.y = std::move(arg);
    return Init_ObjectPosition_z(msg_);
  }

private:
  ::custom_msg::msg::ObjectPosition msg_;
};

class Init_ObjectPosition_x
{
public:
  explicit Init_ObjectPosition_x(::custom_msg::msg::ObjectPosition & msg)
  : msg_(msg)
  {}
  Init_ObjectPosition_y x(::custom_msg::msg::ObjectPosition::_x_type arg)
  {
    msg_.x = std::move(arg);
    return Init_ObjectPosition_y(msg_);
  }

private:
  ::custom_msg::msg::ObjectPosition msg_;
};

class Init_ObjectPosition_header
{
public:
  Init_ObjectPosition_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ObjectPosition_x header(::custom_msg::msg::ObjectPosition::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_ObjectPosition_x(msg_);
  }

private:
  ::custom_msg::msg::ObjectPosition msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::custom_msg::msg::ObjectPosition>()
{
  return custom_msg::msg::builder::Init_ObjectPosition_header();
}

}  // namespace custom_msg

#endif  // CUSTOM_MSG__MSG__DETAIL__OBJECT_POSITION__BUILDER_HPP_
