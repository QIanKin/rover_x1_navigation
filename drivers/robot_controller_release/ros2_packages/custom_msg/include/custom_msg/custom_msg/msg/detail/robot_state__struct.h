// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from custom_msg:msg/RobotState.idl
// generated code does not contain a copyright notice

#ifndef CUSTOM_MSG__MSG__DETAIL__ROBOT_STATE__STRUCT_H_
#define CUSTOM_MSG__MSG__DETAIL__ROBOT_STATE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"

/// Struct defined in msg/RobotState in the package custom_msg.
typedef struct custom_msg__msg__RobotState
{
  std_msgs__msg__Header header;
  uint8_t control_cmd;
  float jtau_leg[18];
  float jvel_leg[18];
  float jpos_leg[18];
  float jtau_leg_des[18];
  float jvel_leg_des[18];
  float jpos_leg_des[18];
  float jpower_leg[18];
  float jpos_cmd_leg[18];
  float jtau_arm[8];
  float jvel_arm[8];
  float jpos_arm[8];
  float jtau_total;
  float jpower_total;
  float pos_body[3];
  float vel_body[3];
  float acc_body[3];
  float ori_body[4];
  float omega_body[3];
  float pos_foot_left[3];
  float pos_foot_right[3];
  float vel_foot_left[3];
  float vel_foot_right[3];
  float grf_left[3];
  float grf_right[3];
  float grf_vertical_filtered[2];
  float temp[12];
} custom_msg__msg__RobotState;

// Struct for a sequence of custom_msg__msg__RobotState.
typedef struct custom_msg__msg__RobotState__Sequence
{
  custom_msg__msg__RobotState * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} custom_msg__msg__RobotState__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CUSTOM_MSG__MSG__DETAIL__ROBOT_STATE__STRUCT_H_
