// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from custom_msg:msg/RobotState.idl
// generated code does not contain a copyright notice

#ifndef CUSTOM_MSG__MSG__DETAIL__ROBOT_STATE__TRAITS_HPP_
#define CUSTOM_MSG__MSG__DETAIL__ROBOT_STATE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "custom_msg/msg/detail/robot_state__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"

namespace custom_msg
{

namespace msg
{

inline void to_flow_style_yaml(
  const RobotState & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: control_cmd
  {
    out << "control_cmd: ";
    rosidl_generator_traits::value_to_yaml(msg.control_cmd, out);
    out << ", ";
  }

  // member: jtau_leg
  {
    if (msg.jtau_leg.size() == 0) {
      out << "jtau_leg: []";
    } else {
      out << "jtau_leg: [";
      size_t pending_items = msg.jtau_leg.size();
      for (auto item : msg.jtau_leg) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: jvel_leg
  {
    if (msg.jvel_leg.size() == 0) {
      out << "jvel_leg: []";
    } else {
      out << "jvel_leg: [";
      size_t pending_items = msg.jvel_leg.size();
      for (auto item : msg.jvel_leg) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: jpos_leg
  {
    if (msg.jpos_leg.size() == 0) {
      out << "jpos_leg: []";
    } else {
      out << "jpos_leg: [";
      size_t pending_items = msg.jpos_leg.size();
      for (auto item : msg.jpos_leg) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: jtau_leg_des
  {
    if (msg.jtau_leg_des.size() == 0) {
      out << "jtau_leg_des: []";
    } else {
      out << "jtau_leg_des: [";
      size_t pending_items = msg.jtau_leg_des.size();
      for (auto item : msg.jtau_leg_des) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: jvel_leg_des
  {
    if (msg.jvel_leg_des.size() == 0) {
      out << "jvel_leg_des: []";
    } else {
      out << "jvel_leg_des: [";
      size_t pending_items = msg.jvel_leg_des.size();
      for (auto item : msg.jvel_leg_des) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: jpos_leg_des
  {
    if (msg.jpos_leg_des.size() == 0) {
      out << "jpos_leg_des: []";
    } else {
      out << "jpos_leg_des: [";
      size_t pending_items = msg.jpos_leg_des.size();
      for (auto item : msg.jpos_leg_des) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: jpower_leg
  {
    if (msg.jpower_leg.size() == 0) {
      out << "jpower_leg: []";
    } else {
      out << "jpower_leg: [";
      size_t pending_items = msg.jpower_leg.size();
      for (auto item : msg.jpower_leg) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: jpos_cmd_leg
  {
    if (msg.jpos_cmd_leg.size() == 0) {
      out << "jpos_cmd_leg: []";
    } else {
      out << "jpos_cmd_leg: [";
      size_t pending_items = msg.jpos_cmd_leg.size();
      for (auto item : msg.jpos_cmd_leg) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: jtau_arm
  {
    if (msg.jtau_arm.size() == 0) {
      out << "jtau_arm: []";
    } else {
      out << "jtau_arm: [";
      size_t pending_items = msg.jtau_arm.size();
      for (auto item : msg.jtau_arm) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: jvel_arm
  {
    if (msg.jvel_arm.size() == 0) {
      out << "jvel_arm: []";
    } else {
      out << "jvel_arm: [";
      size_t pending_items = msg.jvel_arm.size();
      for (auto item : msg.jvel_arm) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: jpos_arm
  {
    if (msg.jpos_arm.size() == 0) {
      out << "jpos_arm: []";
    } else {
      out << "jpos_arm: [";
      size_t pending_items = msg.jpos_arm.size();
      for (auto item : msg.jpos_arm) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: jtau_total
  {
    out << "jtau_total: ";
    rosidl_generator_traits::value_to_yaml(msg.jtau_total, out);
    out << ", ";
  }

  // member: jpower_total
  {
    out << "jpower_total: ";
    rosidl_generator_traits::value_to_yaml(msg.jpower_total, out);
    out << ", ";
  }

  // member: pos_body
  {
    if (msg.pos_body.size() == 0) {
      out << "pos_body: []";
    } else {
      out << "pos_body: [";
      size_t pending_items = msg.pos_body.size();
      for (auto item : msg.pos_body) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: vel_body
  {
    if (msg.vel_body.size() == 0) {
      out << "vel_body: []";
    } else {
      out << "vel_body: [";
      size_t pending_items = msg.vel_body.size();
      for (auto item : msg.vel_body) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: acc_body
  {
    if (msg.acc_body.size() == 0) {
      out << "acc_body: []";
    } else {
      out << "acc_body: [";
      size_t pending_items = msg.acc_body.size();
      for (auto item : msg.acc_body) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: ori_body
  {
    if (msg.ori_body.size() == 0) {
      out << "ori_body: []";
    } else {
      out << "ori_body: [";
      size_t pending_items = msg.ori_body.size();
      for (auto item : msg.ori_body) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: omega_body
  {
    if (msg.omega_body.size() == 0) {
      out << "omega_body: []";
    } else {
      out << "omega_body: [";
      size_t pending_items = msg.omega_body.size();
      for (auto item : msg.omega_body) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: pos_foot_left
  {
    if (msg.pos_foot_left.size() == 0) {
      out << "pos_foot_left: []";
    } else {
      out << "pos_foot_left: [";
      size_t pending_items = msg.pos_foot_left.size();
      for (auto item : msg.pos_foot_left) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: pos_foot_right
  {
    if (msg.pos_foot_right.size() == 0) {
      out << "pos_foot_right: []";
    } else {
      out << "pos_foot_right: [";
      size_t pending_items = msg.pos_foot_right.size();
      for (auto item : msg.pos_foot_right) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: vel_foot_left
  {
    if (msg.vel_foot_left.size() == 0) {
      out << "vel_foot_left: []";
    } else {
      out << "vel_foot_left: [";
      size_t pending_items = msg.vel_foot_left.size();
      for (auto item : msg.vel_foot_left) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: vel_foot_right
  {
    if (msg.vel_foot_right.size() == 0) {
      out << "vel_foot_right: []";
    } else {
      out << "vel_foot_right: [";
      size_t pending_items = msg.vel_foot_right.size();
      for (auto item : msg.vel_foot_right) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: grf_left
  {
    if (msg.grf_left.size() == 0) {
      out << "grf_left: []";
    } else {
      out << "grf_left: [";
      size_t pending_items = msg.grf_left.size();
      for (auto item : msg.grf_left) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: grf_right
  {
    if (msg.grf_right.size() == 0) {
      out << "grf_right: []";
    } else {
      out << "grf_right: [";
      size_t pending_items = msg.grf_right.size();
      for (auto item : msg.grf_right) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: grf_vertical_filtered
  {
    if (msg.grf_vertical_filtered.size() == 0) {
      out << "grf_vertical_filtered: []";
    } else {
      out << "grf_vertical_filtered: [";
      size_t pending_items = msg.grf_vertical_filtered.size();
      for (auto item : msg.grf_vertical_filtered) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: temp
  {
    if (msg.temp.size() == 0) {
      out << "temp: []";
    } else {
      out << "temp: [";
      size_t pending_items = msg.temp.size();
      for (auto item : msg.temp) {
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
  const RobotState & msg,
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

  // member: control_cmd
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "control_cmd: ";
    rosidl_generator_traits::value_to_yaml(msg.control_cmd, out);
    out << "\n";
  }

  // member: jtau_leg
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.jtau_leg.size() == 0) {
      out << "jtau_leg: []\n";
    } else {
      out << "jtau_leg:\n";
      for (auto item : msg.jtau_leg) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: jvel_leg
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.jvel_leg.size() == 0) {
      out << "jvel_leg: []\n";
    } else {
      out << "jvel_leg:\n";
      for (auto item : msg.jvel_leg) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: jpos_leg
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.jpos_leg.size() == 0) {
      out << "jpos_leg: []\n";
    } else {
      out << "jpos_leg:\n";
      for (auto item : msg.jpos_leg) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: jtau_leg_des
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.jtau_leg_des.size() == 0) {
      out << "jtau_leg_des: []\n";
    } else {
      out << "jtau_leg_des:\n";
      for (auto item : msg.jtau_leg_des) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: jvel_leg_des
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.jvel_leg_des.size() == 0) {
      out << "jvel_leg_des: []\n";
    } else {
      out << "jvel_leg_des:\n";
      for (auto item : msg.jvel_leg_des) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: jpos_leg_des
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.jpos_leg_des.size() == 0) {
      out << "jpos_leg_des: []\n";
    } else {
      out << "jpos_leg_des:\n";
      for (auto item : msg.jpos_leg_des) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: jpower_leg
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.jpower_leg.size() == 0) {
      out << "jpower_leg: []\n";
    } else {
      out << "jpower_leg:\n";
      for (auto item : msg.jpower_leg) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: jpos_cmd_leg
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.jpos_cmd_leg.size() == 0) {
      out << "jpos_cmd_leg: []\n";
    } else {
      out << "jpos_cmd_leg:\n";
      for (auto item : msg.jpos_cmd_leg) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: jtau_arm
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.jtau_arm.size() == 0) {
      out << "jtau_arm: []\n";
    } else {
      out << "jtau_arm:\n";
      for (auto item : msg.jtau_arm) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: jvel_arm
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.jvel_arm.size() == 0) {
      out << "jvel_arm: []\n";
    } else {
      out << "jvel_arm:\n";
      for (auto item : msg.jvel_arm) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: jpos_arm
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.jpos_arm.size() == 0) {
      out << "jpos_arm: []\n";
    } else {
      out << "jpos_arm:\n";
      for (auto item : msg.jpos_arm) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: jtau_total
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "jtau_total: ";
    rosidl_generator_traits::value_to_yaml(msg.jtau_total, out);
    out << "\n";
  }

  // member: jpower_total
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "jpower_total: ";
    rosidl_generator_traits::value_to_yaml(msg.jpower_total, out);
    out << "\n";
  }

  // member: pos_body
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.pos_body.size() == 0) {
      out << "pos_body: []\n";
    } else {
      out << "pos_body:\n";
      for (auto item : msg.pos_body) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: vel_body
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.vel_body.size() == 0) {
      out << "vel_body: []\n";
    } else {
      out << "vel_body:\n";
      for (auto item : msg.vel_body) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: acc_body
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.acc_body.size() == 0) {
      out << "acc_body: []\n";
    } else {
      out << "acc_body:\n";
      for (auto item : msg.acc_body) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: ori_body
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.ori_body.size() == 0) {
      out << "ori_body: []\n";
    } else {
      out << "ori_body:\n";
      for (auto item : msg.ori_body) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: omega_body
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.omega_body.size() == 0) {
      out << "omega_body: []\n";
    } else {
      out << "omega_body:\n";
      for (auto item : msg.omega_body) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: pos_foot_left
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.pos_foot_left.size() == 0) {
      out << "pos_foot_left: []\n";
    } else {
      out << "pos_foot_left:\n";
      for (auto item : msg.pos_foot_left) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: pos_foot_right
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.pos_foot_right.size() == 0) {
      out << "pos_foot_right: []\n";
    } else {
      out << "pos_foot_right:\n";
      for (auto item : msg.pos_foot_right) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: vel_foot_left
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.vel_foot_left.size() == 0) {
      out << "vel_foot_left: []\n";
    } else {
      out << "vel_foot_left:\n";
      for (auto item : msg.vel_foot_left) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: vel_foot_right
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.vel_foot_right.size() == 0) {
      out << "vel_foot_right: []\n";
    } else {
      out << "vel_foot_right:\n";
      for (auto item : msg.vel_foot_right) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: grf_left
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.grf_left.size() == 0) {
      out << "grf_left: []\n";
    } else {
      out << "grf_left:\n";
      for (auto item : msg.grf_left) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: grf_right
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.grf_right.size() == 0) {
      out << "grf_right: []\n";
    } else {
      out << "grf_right:\n";
      for (auto item : msg.grf_right) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: grf_vertical_filtered
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.grf_vertical_filtered.size() == 0) {
      out << "grf_vertical_filtered: []\n";
    } else {
      out << "grf_vertical_filtered:\n";
      for (auto item : msg.grf_vertical_filtered) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: temp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.temp.size() == 0) {
      out << "temp: []\n";
    } else {
      out << "temp:\n";
      for (auto item : msg.temp) {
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

inline std::string to_yaml(const RobotState & msg, bool use_flow_style = false)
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
  const custom_msg::msg::RobotState & msg,
  std::ostream & out, size_t indentation = 0)
{
  custom_msg::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use custom_msg::msg::to_yaml() instead")]]
inline std::string to_yaml(const custom_msg::msg::RobotState & msg)
{
  return custom_msg::msg::to_yaml(msg);
}

template<>
inline const char * data_type<custom_msg::msg::RobotState>()
{
  return "custom_msg::msg::RobotState";
}

template<>
inline const char * name<custom_msg::msg::RobotState>()
{
  return "custom_msg/msg/RobotState";
}

template<>
struct has_fixed_size<custom_msg::msg::RobotState>
  : std::integral_constant<bool, has_fixed_size<std_msgs::msg::Header>::value> {};

template<>
struct has_bounded_size<custom_msg::msg::RobotState>
  : std::integral_constant<bool, has_bounded_size<std_msgs::msg::Header>::value> {};

template<>
struct is_message<custom_msg::msg::RobotState>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // CUSTOM_MSG__MSG__DETAIL__ROBOT_STATE__TRAITS_HPP_
