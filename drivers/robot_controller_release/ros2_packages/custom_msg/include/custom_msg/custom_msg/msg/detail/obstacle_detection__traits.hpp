// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from custom_msg:msg/ObstacleDetection.idl
// generated code does not contain a copyright notice

#ifndef CUSTOM_MSG__MSG__DETAIL__OBSTACLE_DETECTION__TRAITS_HPP_
#define CUSTOM_MSG__MSG__DETAIL__OBSTACLE_DETECTION__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "custom_msg/msg/detail/obstacle_detection__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"

namespace custom_msg
{

namespace msg
{

inline void to_flow_style_yaml(
  const ObstacleDetection & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: detect_state
  {
    out << "detect_state: ";
    rosidl_generator_traits::value_to_yaml(msg.detect_state, out);
    out << ", ";
  }

  // member: direction
  {
    out << "direction: ";
    rosidl_generator_traits::value_to_yaml(msg.direction, out);
    out << ", ";
  }

  // member: obstacle_position
  {
    if (msg.obstacle_position.size() == 0) {
      out << "obstacle_position: []";
    } else {
      out << "obstacle_position: [";
      size_t pending_items = msg.obstacle_position.size();
      for (auto item : msg.obstacle_position) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: obstacle_volume
  {
    if (msg.obstacle_volume.size() == 0) {
      out << "obstacle_volume: []";
    } else {
      out << "obstacle_volume: [";
      size_t pending_items = msg.obstacle_volume.size();
      for (auto item : msg.obstacle_volume) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ObstacleDetection & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: header
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "header:\n";
    to_block_style_yaml(msg.header, out, indentation + 2);
  }

  // member: detect_state
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "detect_state: ";
    rosidl_generator_traits::value_to_yaml(msg.detect_state, out);
    out << "\n";
  }

  // member: direction
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "direction: ";
    rosidl_generator_traits::value_to_yaml(msg.direction, out);
    out << "\n";
  }

  // member: obstacle_position
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.obstacle_position.size() == 0) {
      out << "obstacle_position: []\n";
    } else {
      out << "obstacle_position:\n";
      for (auto item : msg.obstacle_position) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: obstacle_volume
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.obstacle_volume.size() == 0) {
      out << "obstacle_volume: []\n";
    } else {
      out << "obstacle_volume:\n";
      for (auto item : msg.obstacle_volume) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ObstacleDetection & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace custom_msg

namespace rosidl_generator_traits
{

[[deprecated("use custom_msg::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const custom_msg::msg::ObstacleDetection & msg,
  std::ostream & out, size_t indentation = 0)
{
  custom_msg::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use custom_msg::msg::to_yaml() instead")]]
inline std::string to_yaml(const custom_msg::msg::ObstacleDetection & msg)
{
  return custom_msg::msg::to_yaml(msg);
}

template<>
inline const char * data_type<custom_msg::msg::ObstacleDetection>()
{
  return "custom_msg::msg::ObstacleDetection";
}

template<>
inline const char * name<custom_msg::msg::ObstacleDetection>()
{
  return "custom_msg/msg/ObstacleDetection";
}

template<>
struct has_fixed_size<custom_msg::msg::ObstacleDetection>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<custom_msg::msg::ObstacleDetection>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<custom_msg::msg::ObstacleDetection>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // CUSTOM_MSG__MSG__DETAIL__OBSTACLE_DETECTION__TRAITS_HPP_
