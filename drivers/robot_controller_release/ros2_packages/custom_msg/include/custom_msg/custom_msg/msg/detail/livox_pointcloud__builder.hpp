// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from custom_msg:msg/LivoxPointcloud.idl
// generated code does not contain a copyright notice

#ifndef CUSTOM_MSG__MSG__DETAIL__LIVOX_POINTCLOUD__BUILDER_HPP_
#define CUSTOM_MSG__MSG__DETAIL__LIVOX_POINTCLOUD__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "custom_msg/msg/detail/livox_pointcloud__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace custom_msg
{

namespace msg
{

namespace builder
{

class Init_LivoxPointcloud_points
{
public:
  explicit Init_LivoxPointcloud_points(::custom_msg::msg::LivoxPointcloud & msg)
  : msg_(msg)
  {}
  ::custom_msg::msg::LivoxPointcloud points(::custom_msg::msg::LivoxPointcloud::_points_type arg)
  {
    msg_.points = std::move(arg);
    return std::move(msg_);
  }

private:
  ::custom_msg::msg::LivoxPointcloud msg_;
};

class Init_LivoxPointcloud_rsvd
{
public:
  explicit Init_LivoxPointcloud_rsvd(::custom_msg::msg::LivoxPointcloud & msg)
  : msg_(msg)
  {}
  Init_LivoxPointcloud_points rsvd(::custom_msg::msg::LivoxPointcloud::_rsvd_type arg)
  {
    msg_.rsvd = std::move(arg);
    return Init_LivoxPointcloud_points(msg_);
  }

private:
  ::custom_msg::msg::LivoxPointcloud msg_;
};

class Init_LivoxPointcloud_lidar_id
{
public:
  explicit Init_LivoxPointcloud_lidar_id(::custom_msg::msg::LivoxPointcloud & msg)
  : msg_(msg)
  {}
  Init_LivoxPointcloud_rsvd lidar_id(::custom_msg::msg::LivoxPointcloud::_lidar_id_type arg)
  {
    msg_.lidar_id = std::move(arg);
    return Init_LivoxPointcloud_rsvd(msg_);
  }

private:
  ::custom_msg::msg::LivoxPointcloud msg_;
};

class Init_LivoxPointcloud_point_num
{
public:
  explicit Init_LivoxPointcloud_point_num(::custom_msg::msg::LivoxPointcloud & msg)
  : msg_(msg)
  {}
  Init_LivoxPointcloud_lidar_id point_num(::custom_msg::msg::LivoxPointcloud::_point_num_type arg)
  {
    msg_.point_num = std::move(arg);
    return Init_LivoxPointcloud_lidar_id(msg_);
  }

private:
  ::custom_msg::msg::LivoxPointcloud msg_;
};

class Init_LivoxPointcloud_timebase
{
public:
  explicit Init_LivoxPointcloud_timebase(::custom_msg::msg::LivoxPointcloud & msg)
  : msg_(msg)
  {}
  Init_LivoxPointcloud_point_num timebase(::custom_msg::msg::LivoxPointcloud::_timebase_type arg)
  {
    msg_.timebase = std::move(arg);
    return Init_LivoxPointcloud_point_num(msg_);
  }

private:
  ::custom_msg::msg::LivoxPointcloud msg_;
};

class Init_LivoxPointcloud_header
{
public:
  Init_LivoxPointcloud_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_LivoxPointcloud_timebase header(::custom_msg::msg::LivoxPointcloud::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_LivoxPointcloud_timebase(msg_);
  }

private:
  ::custom_msg::msg::LivoxPointcloud msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::custom_msg::msg::LivoxPointcloud>()
{
  return custom_msg::msg::builder::Init_LivoxPointcloud_header();
}

}  // namespace custom_msg

#endif  // CUSTOM_MSG__MSG__DETAIL__LIVOX_POINTCLOUD__BUILDER_HPP_
