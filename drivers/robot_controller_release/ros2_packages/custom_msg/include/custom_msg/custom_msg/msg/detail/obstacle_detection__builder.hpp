// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from custom_msg:msg/ObstacleDetection.idl
// generated code does not contain a copyright notice

#ifndef CUSTOM_MSG__MSG__DETAIL__OBSTACLE_DETECTION__BUILDER_HPP_
#define CUSTOM_MSG__MSG__DETAIL__OBSTACLE_DETECTION__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "custom_msg/msg/detail/obstacle_detection__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace custom_msg
{

namespace msg
{

namespace builder
{

class Init_ObstacleDetection_obstacle_volume
{
public:
  explicit Init_ObstacleDetection_obstacle_volume(::custom_msg::msg::ObstacleDetection & msg)
  : msg_(msg)
  {}
  ::custom_msg::msg::ObstacleDetection obstacle_volume(::custom_msg::msg::ObstacleDetection::_obstacle_volume_type arg)
  {
    msg_.obstacle_volume = std::move(arg);
    return std::move(msg_);
  }

private:
  ::custom_msg::msg::ObstacleDetection msg_;
};

class Init_ObstacleDetection_obstacle_position
{
public:
  explicit Init_ObstacleDetection_obstacle_position(::custom_msg::msg::ObstacleDetection & msg)
  : msg_(msg)
  {}
  Init_ObstacleDetection_obstacle_volume obstacle_position(::custom_msg::msg::ObstacleDetection::_obstacle_position_type arg)
  {
    msg_.obstacle_position = std::move(arg);
    return Init_ObstacleDetection_obstacle_volume(msg_);
  }

private:
  ::custom_msg::msg::ObstacleDetection msg_;
};

class Init_ObstacleDetection_direction
{
public:
  explicit Init_ObstacleDetection_direction(::custom_msg::msg::ObstacleDetection & msg)
  : msg_(msg)
  {}
  Init_ObstacleDetection_obstacle_position direction(::custom_msg::msg::ObstacleDetection::_direction_type arg)
  {
    msg_.direction = std::move(arg);
    return Init_ObstacleDetection_obstacle_position(msg_);
  }

private:
  ::custom_msg::msg::ObstacleDetection msg_;
};

class Init_ObstacleDetection_detect_state
{
public:
  explicit Init_ObstacleDetection_detect_state(::custom_msg::msg::ObstacleDetection & msg)
  : msg_(msg)
  {}
  Init_ObstacleDetection_direction detect_state(::custom_msg::msg::ObstacleDetection::_detect_state_type arg)
  {
    msg_.detect_state = std::move(arg);
    return Init_ObstacleDetection_direction(msg_);
  }

private:
  ::custom_msg::msg::ObstacleDetection msg_;
};

class Init_ObstacleDetection_header
{
public:
  Init_ObstacleDetection_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ObstacleDetection_detect_state header(::custom_msg::msg::ObstacleDetection::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_ObstacleDetection_detect_state(msg_);
  }

private:
  ::custom_msg::msg::ObstacleDetection msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::custom_msg::msg::ObstacleDetection>()
{
  return custom_msg::msg::builder::Init_ObstacleDetection_header();
}

}  // namespace custom_msg

#endif  // CUSTOM_MSG__MSG__DETAIL__OBSTACLE_DETECTION__BUILDER_HPP_
