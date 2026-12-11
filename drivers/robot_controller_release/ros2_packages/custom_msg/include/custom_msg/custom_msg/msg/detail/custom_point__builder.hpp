// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from custom_msg:msg/CustomPoint.idl
// generated code does not contain a copyright notice

#ifndef CUSTOM_MSG__MSG__DETAIL__CUSTOM_POINT__BUILDER_HPP_
#define CUSTOM_MSG__MSG__DETAIL__CUSTOM_POINT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "custom_msg/msg/detail/custom_point__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace custom_msg
{

namespace msg
{

namespace builder
{

class Init_CustomPoint_line
{
public:
  explicit Init_CustomPoint_line(::custom_msg::msg::CustomPoint & msg)
  : msg_(msg)
  {}
  ::custom_msg::msg::CustomPoint line(::custom_msg::msg::CustomPoint::_line_type arg)
  {
    msg_.line = std::move(arg);
    return std::move(msg_);
  }

private:
  ::custom_msg::msg::CustomPoint msg_;
};

class Init_CustomPoint_tag
{
public:
  explicit Init_CustomPoint_tag(::custom_msg::msg::CustomPoint & msg)
  : msg_(msg)
  {}
  Init_CustomPoint_line tag(::custom_msg::msg::CustomPoint::_tag_type arg)
  {
    msg_.tag = std::move(arg);
    return Init_CustomPoint_line(msg_);
  }

private:
  ::custom_msg::msg::CustomPoint msg_;
};

class Init_CustomPoint_reflectivity
{
public:
  explicit Init_CustomPoint_reflectivity(::custom_msg::msg::CustomPoint & msg)
  : msg_(msg)
  {}
  Init_CustomPoint_tag reflectivity(::custom_msg::msg::CustomPoint::_reflectivity_type arg)
  {
    msg_.reflectivity = std::move(arg);
    return Init_CustomPoint_tag(msg_);
  }

private:
  ::custom_msg::msg::CustomPoint msg_;
};

class Init_CustomPoint_z
{
public:
  explicit Init_CustomPoint_z(::custom_msg::msg::CustomPoint & msg)
  : msg_(msg)
  {}
  Init_CustomPoint_reflectivity z(::custom_msg::msg::CustomPoint::_z_type arg)
  {
    msg_.z = std::move(arg);
    return Init_CustomPoint_reflectivity(msg_);
  }

private:
  ::custom_msg::msg::CustomPoint msg_;
};

class Init_CustomPoint_y
{
public:
  explicit Init_CustomPoint_y(::custom_msg::msg::CustomPoint & msg)
  : msg_(msg)
  {}
  Init_CustomPoint_z y(::custom_msg::msg::CustomPoint::_y_type arg)
  {
    msg_.y = std::move(arg);
    return Init_CustomPoint_z(msg_);
  }

private:
  ::custom_msg::msg::CustomPoint msg_;
};

class Init_CustomPoint_x
{
public:
  explicit Init_CustomPoint_x(::custom_msg::msg::CustomPoint & msg)
  : msg_(msg)
  {}
  Init_CustomPoint_y x(::custom_msg::msg::CustomPoint::_x_type arg)
  {
    msg_.x = std::move(arg);
    return Init_CustomPoint_y(msg_);
  }

private:
  ::custom_msg::msg::CustomPoint msg_;
};

class Init_CustomPoint_offset_time
{
public:
  Init_CustomPoint_offset_time()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_CustomPoint_x offset_time(::custom_msg::msg::CustomPoint::_offset_time_type arg)
  {
    msg_.offset_time = std::move(arg);
    return Init_CustomPoint_x(msg_);
  }

private:
  ::custom_msg::msg::CustomPoint msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::custom_msg::msg::CustomPoint>()
{
  return custom_msg::msg::builder::Init_CustomPoint_offset_time();
}

}  // namespace custom_msg

#endif  // CUSTOM_MSG__MSG__DETAIL__CUSTOM_POINT__BUILDER_HPP_
