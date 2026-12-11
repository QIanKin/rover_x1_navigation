// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from custom_msg:msg/LivoxPointcloud.idl
// generated code does not contain a copyright notice

#ifndef CUSTOM_MSG__MSG__DETAIL__LIVOX_POINTCLOUD__TRAITS_HPP_
#define CUSTOM_MSG__MSG__DETAIL__LIVOX_POINTCLOUD__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "custom_msg/msg/detail/livox_pointcloud__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"
// Member 'points'
#include "custom_msg/msg/detail/custom_point__traits.hpp"

namespace custom_msg
{

namespace msg
{

inline void to_flow_style_yaml(
  const LivoxPointcloud & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: timebase
  {
    out << "timebase: ";
    rosidl_generator_traits::value_to_yaml(msg.timebase, out);
    out << ", ";
  }

  // member: point_num
  {
    out << "point_num: ";
    rosidl_generator_traits::value_to_yaml(msg.point_num, out);
    out << ", ";
  }

  // member: lidar_id
  {
    out << "lidar_id: ";
    rosidl_generator_traits::value_to_yaml(msg.lidar_id, out);
    out << ", ";
  }

  // member: rsvd
  {
    if (msg.rsvd.size() == 0) {
      out << "rsvd: []";
    } else {
      out << "rsvd: [";
      size_t pending_items = msg.rsvd.size();
      for (auto item : msg.rsvd) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: points
  {
    if (msg.points.size() == 0) {
      out << "points: []";
    } else {
      out << "points: [";
      size_t pending_items = msg.points.size();
      for (auto item : msg.points) {
        to_flow_style_yaml(item, out);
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
  const LivoxPointcloud & msg,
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

  // member: timebase
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "timebase: ";
    rosidl_generator_traits::value_to_yaml(msg.timebase, out);
    out << "\n";
  }

  // member: point_num
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "point_num: ";
    rosidl_generator_traits::value_to_yaml(msg.point_num, out);
    out << "\n";
  }

  // member: lidar_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lidar_id: ";
    rosidl_generator_traits::value_to_yaml(msg.lidar_id, out);
    out << "\n";
  }

  // member: rsvd
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.rsvd.size() == 0) {
      out << "rsvd: []\n";
    } else {
      out << "rsvd:\n";
      for (auto item : msg.rsvd) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: points
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.points.size() == 0) {
      out << "points: []\n";
    } else {
      out << "points:\n";
      for (auto item : msg.points) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const LivoxPointcloud & msg, bool use_flow_style = false)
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
  const custom_msg::msg::LivoxPointcloud & msg,
  std::ostream & out, size_t indentation = 0)
{
  custom_msg::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use custom_msg::msg::to_yaml() instead")]]
inline std::string to_yaml(const custom_msg::msg::LivoxPointcloud & msg)
{
  return custom_msg::msg::to_yaml(msg);
}

template<>
inline const char * data_type<custom_msg::msg::LivoxPointcloud>()
{
  return "custom_msg::msg::LivoxPointcloud";
}

template<>
inline const char * name<custom_msg::msg::LivoxPointcloud>()
{
  return "custom_msg/msg/LivoxPointcloud";
}

template<>
struct has_fixed_size<custom_msg::msg::LivoxPointcloud>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<custom_msg::msg::LivoxPointcloud>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<custom_msg::msg::LivoxPointcloud>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // CUSTOM_MSG__MSG__DETAIL__LIVOX_POINTCLOUD__TRAITS_HPP_
