// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from custom_msg:msg/MotorState.idl
// generated code does not contain a copyright notice

#ifndef CUSTOM_MSG__MSG__DETAIL__MOTOR_STATE__STRUCT_H_
#define CUSTOM_MSG__MSG__DETAIL__MOTOR_STATE__STRUCT_H_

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

/// Struct defined in msg/MotorState in the package custom_msg.
typedef struct custom_msg__msg__MotorState
{
  std_msgs__msg__Header header;
  uint8_t motor_state;
  float cmd_q[24];
  float cmd_dq[24];
  float cmd_tau[24];
  float sta_q[24];
  float sta_dq[24];
  float sta_tau[24];
} custom_msg__msg__MotorState;

// Struct for a sequence of custom_msg__msg__MotorState.
typedef struct custom_msg__msg__MotorState__Sequence
{
  custom_msg__msg__MotorState * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} custom_msg__msg__MotorState__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CUSTOM_MSG__MSG__DETAIL__MOTOR_STATE__STRUCT_H_
