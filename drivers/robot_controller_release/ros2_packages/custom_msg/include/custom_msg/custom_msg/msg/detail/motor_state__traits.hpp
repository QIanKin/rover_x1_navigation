// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from custom_msg:msg/MotorState.idl
// generated code does not contain a copyright notice

#ifndef CUSTOM_MSG__MSG__DETAIL__MOTOR_STATE__TRAITS_HPP_
#define CUSTOM_MSG__MSG__DETAIL__MOTOR_STATE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "custom_msg/msg/detail/motor_state__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"

namespace custom_msg
{

namespace msg
{

inline void to_flow_style_yaml(
  const MotorState & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: motor_state
  {
    out << "motor_state: ";
    rosidl_generator_traits::value_to_yaml(msg.motor_state, out);
    out << ", ";
  }

  // member: cmd_q
  {
    if (msg.cmd_q.size() == 0) {
      out << "cmd_q: []";
    } else {
      out << "cmd_q: [";
      size_t pending_items = msg.cmd_q.size();
      for (auto item : msg.cmd_q) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: cmd_dq
  {
    if (msg.cmd_dq.size() == 0) {
      out << "cmd_dq: []";
    } else {
      out << "cmd_dq: [";
      size_t pending_items = msg.cmd_dq.size();
      for (auto item : msg.cmd_dq) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: cmd_tau
  {
    if (msg.cmd_tau.size() == 0) {
      out << "cmd_tau: []";
    } else {
      out << "cmd_tau: [";
      size_t pending_items = msg.cmd_tau.size();
      for (auto item : msg.cmd_tau) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: sta_q
  {
    if (msg.sta_q.size() == 0) {
      out << "sta_q: []";
    } else {
      out << "sta_q: [";
      size_t pending_items = msg.sta_q.size();
      for (auto item : msg.sta_q) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: sta_dq
  {
    if (msg.sta_dq.size() == 0) {
      out << "sta_dq: []";
    } else {
      out << "sta_dq: [";
      size_t pending_items = msg.sta_dq.size();
      for (auto item : msg.sta_dq) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: sta_tau
  {
    if (msg.sta_tau.size() == 0) {
      out << "sta_tau: []";
    } else {
      out << "sta_tau: [";
      size_t pending_items = msg.sta_tau.size();
      for (auto item : msg.sta_tau) {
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
  const MotorState & msg,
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

  // member: motor_state
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "motor_state: ";
    rosidl_generator_traits::value_to_yaml(msg.motor_state, out);
    out << "\n";
  }

  // member: cmd_q
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.cmd_q.size() == 0) {
      out << "cmd_q: []\n";
    } else {
      out << "cmd_q:\n";
      for (auto item : msg.cmd_q) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: cmd_dq
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.cmd_dq.size() == 0) {
      out << "cmd_dq: []\n";
    } else {
      out << "cmd_dq:\n";
      for (auto item : msg.cmd_dq) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: cmd_tau
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.cmd_tau.size() == 0) {
      out << "cmd_tau: []\n";
    } else {
      out << "cmd_tau:\n";
      for (auto item : msg.cmd_tau) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: sta_q
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.sta_q.size() == 0) {
      out << "sta_q: []\n";
    } else {
      out << "sta_q:\n";
      for (auto item : msg.sta_q) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: sta_dq
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.sta_dq.size() == 0) {
      out << "sta_dq: []\n";
    } else {
      out << "sta_dq:\n";
      for (auto item : msg.sta_dq) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: sta_tau
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.sta_tau.size() == 0) {
      out << "sta_tau: []\n";
    } else {
      out << "sta_tau:\n";
      for (auto item : msg.sta_tau) {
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

inline std::string to_yaml(const MotorState & msg, bool use_flow_style = false)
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
  const custom_msg::msg::MotorState & msg,
  std::ostream & out, size_t indentation = 0)
{
  custom_msg::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use custom_msg::msg::to_yaml() instead")]]
inline std::string to_yaml(const custom_msg::msg::MotorState & msg)
{
  return custom_msg::msg::to_yaml(msg);
}

template<>
inline const char * data_type<custom_msg::msg::MotorState>()
{
  return "custom_msg::msg::MotorState";
}

template<>
inline const char * name<custom_msg::msg::MotorState>()
{
  return "custom_msg/msg/MotorState";
}

template<>
struct has_fixed_size<custom_msg::msg::MotorState>
  : std::integral_constant<bool, has_fixed_size<std_msgs::msg::Header>::value> {};

template<>
struct has_bounded_size<custom_msg::msg::MotorState>
  : std::integral_constant<bool, has_bounded_size<std_msgs::msg::Header>::value> {};

template<>
struct is_message<custom_msg::msg::MotorState>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // CUSTOM_MSG__MSG__DETAIL__MOTOR_STATE__TRAITS_HPP_
