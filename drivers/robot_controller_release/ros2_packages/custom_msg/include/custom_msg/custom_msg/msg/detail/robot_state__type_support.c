// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from custom_msg:msg/RobotState.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "custom_msg/msg/detail/robot_state__rosidl_typesupport_introspection_c.h"
#include "custom_msg/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "custom_msg/msg/detail/robot_state__functions.h"
#include "custom_msg/msg/detail/robot_state__struct.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/header.h"
// Member `header`
#include "std_msgs/msg/detail/header__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__RobotState_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  custom_msg__msg__RobotState__init(message_memory);
}

void custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__RobotState_fini_function(void * message_memory)
{
  custom_msg__msg__RobotState__fini(message_memory);
}

size_t custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__size_function__RobotState__jtau_leg(
  const void * untyped_member)
{
  (void)untyped_member;
  return 18;
}

const void * custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__jtau_leg(
  const void * untyped_member, size_t index)
{
  const float * member =
    (const float *)(untyped_member);
  return &member[index];
}

void * custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__jtau_leg(
  void * untyped_member, size_t index)
{
  float * member =
    (float *)(untyped_member);
  return &member[index];
}

void custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__fetch_function__RobotState__jtau_leg(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__jtau_leg(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__assign_function__RobotState__jtau_leg(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__jtau_leg(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

size_t custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__size_function__RobotState__jvel_leg(
  const void * untyped_member)
{
  (void)untyped_member;
  return 18;
}

const void * custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__jvel_leg(
  const void * untyped_member, size_t index)
{
  const float * member =
    (const float *)(untyped_member);
  return &member[index];
}

void * custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__jvel_leg(
  void * untyped_member, size_t index)
{
  float * member =
    (float *)(untyped_member);
  return &member[index];
}

void custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__fetch_function__RobotState__jvel_leg(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__jvel_leg(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__assign_function__RobotState__jvel_leg(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__jvel_leg(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

size_t custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__size_function__RobotState__jpos_leg(
  const void * untyped_member)
{
  (void)untyped_member;
  return 18;
}

const void * custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__jpos_leg(
  const void * untyped_member, size_t index)
{
  const float * member =
    (const float *)(untyped_member);
  return &member[index];
}

void * custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__jpos_leg(
  void * untyped_member, size_t index)
{
  float * member =
    (float *)(untyped_member);
  return &member[index];
}

void custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__fetch_function__RobotState__jpos_leg(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__jpos_leg(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__assign_function__RobotState__jpos_leg(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__jpos_leg(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

size_t custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__size_function__RobotState__jtau_leg_des(
  const void * untyped_member)
{
  (void)untyped_member;
  return 18;
}

const void * custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__jtau_leg_des(
  const void * untyped_member, size_t index)
{
  const float * member =
    (const float *)(untyped_member);
  return &member[index];
}

void * custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__jtau_leg_des(
  void * untyped_member, size_t index)
{
  float * member =
    (float *)(untyped_member);
  return &member[index];
}

void custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__fetch_function__RobotState__jtau_leg_des(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__jtau_leg_des(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__assign_function__RobotState__jtau_leg_des(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__jtau_leg_des(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

size_t custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__size_function__RobotState__jvel_leg_des(
  const void * untyped_member)
{
  (void)untyped_member;
  return 18;
}

const void * custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__jvel_leg_des(
  const void * untyped_member, size_t index)
{
  const float * member =
    (const float *)(untyped_member);
  return &member[index];
}

void * custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__jvel_leg_des(
  void * untyped_member, size_t index)
{
  float * member =
    (float *)(untyped_member);
  return &member[index];
}

void custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__fetch_function__RobotState__jvel_leg_des(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__jvel_leg_des(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__assign_function__RobotState__jvel_leg_des(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__jvel_leg_des(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

size_t custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__size_function__RobotState__jpos_leg_des(
  const void * untyped_member)
{
  (void)untyped_member;
  return 18;
}

const void * custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__jpos_leg_des(
  const void * untyped_member, size_t index)
{
  const float * member =
    (const float *)(untyped_member);
  return &member[index];
}

void * custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__jpos_leg_des(
  void * untyped_member, size_t index)
{
  float * member =
    (float *)(untyped_member);
  return &member[index];
}

void custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__fetch_function__RobotState__jpos_leg_des(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__jpos_leg_des(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__assign_function__RobotState__jpos_leg_des(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__jpos_leg_des(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

size_t custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__size_function__RobotState__jpower_leg(
  const void * untyped_member)
{
  (void)untyped_member;
  return 18;
}

const void * custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__jpower_leg(
  const void * untyped_member, size_t index)
{
  const float * member =
    (const float *)(untyped_member);
  return &member[index];
}

void * custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__jpower_leg(
  void * untyped_member, size_t index)
{
  float * member =
    (float *)(untyped_member);
  return &member[index];
}

void custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__fetch_function__RobotState__jpower_leg(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__jpower_leg(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__assign_function__RobotState__jpower_leg(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__jpower_leg(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

size_t custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__size_function__RobotState__jpos_cmd_leg(
  const void * untyped_member)
{
  (void)untyped_member;
  return 18;
}

const void * custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__jpos_cmd_leg(
  const void * untyped_member, size_t index)
{
  const float * member =
    (const float *)(untyped_member);
  return &member[index];
}

void * custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__jpos_cmd_leg(
  void * untyped_member, size_t index)
{
  float * member =
    (float *)(untyped_member);
  return &member[index];
}

void custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__fetch_function__RobotState__jpos_cmd_leg(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__jpos_cmd_leg(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__assign_function__RobotState__jpos_cmd_leg(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__jpos_cmd_leg(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

size_t custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__size_function__RobotState__jtau_arm(
  const void * untyped_member)
{
  (void)untyped_member;
  return 8;
}

const void * custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__jtau_arm(
  const void * untyped_member, size_t index)
{
  const float * member =
    (const float *)(untyped_member);
  return &member[index];
}

void * custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__jtau_arm(
  void * untyped_member, size_t index)
{
  float * member =
    (float *)(untyped_member);
  return &member[index];
}

void custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__fetch_function__RobotState__jtau_arm(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__jtau_arm(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__assign_function__RobotState__jtau_arm(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__jtau_arm(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

size_t custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__size_function__RobotState__jvel_arm(
  const void * untyped_member)
{
  (void)untyped_member;
  return 8;
}

const void * custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__jvel_arm(
  const void * untyped_member, size_t index)
{
  const float * member =
    (const float *)(untyped_member);
  return &member[index];
}

void * custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__jvel_arm(
  void * untyped_member, size_t index)
{
  float * member =
    (float *)(untyped_member);
  return &member[index];
}

void custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__fetch_function__RobotState__jvel_arm(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__jvel_arm(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__assign_function__RobotState__jvel_arm(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__jvel_arm(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

size_t custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__size_function__RobotState__jpos_arm(
  const void * untyped_member)
{
  (void)untyped_member;
  return 8;
}

const void * custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__jpos_arm(
  const void * untyped_member, size_t index)
{
  const float * member =
    (const float *)(untyped_member);
  return &member[index];
}

void * custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__jpos_arm(
  void * untyped_member, size_t index)
{
  float * member =
    (float *)(untyped_member);
  return &member[index];
}

void custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__fetch_function__RobotState__jpos_arm(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__jpos_arm(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__assign_function__RobotState__jpos_arm(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__jpos_arm(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

size_t custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__size_function__RobotState__pos_body(
  const void * untyped_member)
{
  (void)untyped_member;
  return 3;
}

const void * custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__pos_body(
  const void * untyped_member, size_t index)
{
  const float * member =
    (const float *)(untyped_member);
  return &member[index];
}

void * custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__pos_body(
  void * untyped_member, size_t index)
{
  float * member =
    (float *)(untyped_member);
  return &member[index];
}

void custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__fetch_function__RobotState__pos_body(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__pos_body(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__assign_function__RobotState__pos_body(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__pos_body(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

size_t custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__size_function__RobotState__vel_body(
  const void * untyped_member)
{
  (void)untyped_member;
  return 3;
}

const void * custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__vel_body(
  const void * untyped_member, size_t index)
{
  const float * member =
    (const float *)(untyped_member);
  return &member[index];
}

void * custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__vel_body(
  void * untyped_member, size_t index)
{
  float * member =
    (float *)(untyped_member);
  return &member[index];
}

void custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__fetch_function__RobotState__vel_body(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__vel_body(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__assign_function__RobotState__vel_body(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__vel_body(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

size_t custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__size_function__RobotState__acc_body(
  const void * untyped_member)
{
  (void)untyped_member;
  return 3;
}

const void * custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__acc_body(
  const void * untyped_member, size_t index)
{
  const float * member =
    (const float *)(untyped_member);
  return &member[index];
}

void * custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__acc_body(
  void * untyped_member, size_t index)
{
  float * member =
    (float *)(untyped_member);
  return &member[index];
}

void custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__fetch_function__RobotState__acc_body(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__acc_body(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__assign_function__RobotState__acc_body(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__acc_body(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

size_t custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__size_function__RobotState__ori_body(
  const void * untyped_member)
{
  (void)untyped_member;
  return 4;
}

const void * custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__ori_body(
  const void * untyped_member, size_t index)
{
  const float * member =
    (const float *)(untyped_member);
  return &member[index];
}

void * custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__ori_body(
  void * untyped_member, size_t index)
{
  float * member =
    (float *)(untyped_member);
  return &member[index];
}

void custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__fetch_function__RobotState__ori_body(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__ori_body(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__assign_function__RobotState__ori_body(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__ori_body(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

size_t custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__size_function__RobotState__omega_body(
  const void * untyped_member)
{
  (void)untyped_member;
  return 3;
}

const void * custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__omega_body(
  const void * untyped_member, size_t index)
{
  const float * member =
    (const float *)(untyped_member);
  return &member[index];
}

void * custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__omega_body(
  void * untyped_member, size_t index)
{
  float * member =
    (float *)(untyped_member);
  return &member[index];
}

void custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__fetch_function__RobotState__omega_body(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__omega_body(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__assign_function__RobotState__omega_body(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__omega_body(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

size_t custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__size_function__RobotState__pos_foot_left(
  const void * untyped_member)
{
  (void)untyped_member;
  return 3;
}

const void * custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__pos_foot_left(
  const void * untyped_member, size_t index)
{
  const float * member =
    (const float *)(untyped_member);
  return &member[index];
}

void * custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__pos_foot_left(
  void * untyped_member, size_t index)
{
  float * member =
    (float *)(untyped_member);
  return &member[index];
}

void custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__fetch_function__RobotState__pos_foot_left(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__pos_foot_left(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__assign_function__RobotState__pos_foot_left(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__pos_foot_left(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

size_t custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__size_function__RobotState__pos_foot_right(
  const void * untyped_member)
{
  (void)untyped_member;
  return 3;
}

const void * custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__pos_foot_right(
  const void * untyped_member, size_t index)
{
  const float * member =
    (const float *)(untyped_member);
  return &member[index];
}

void * custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__pos_foot_right(
  void * untyped_member, size_t index)
{
  float * member =
    (float *)(untyped_member);
  return &member[index];
}

void custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__fetch_function__RobotState__pos_foot_right(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__pos_foot_right(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__assign_function__RobotState__pos_foot_right(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__pos_foot_right(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

size_t custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__size_function__RobotState__vel_foot_left(
  const void * untyped_member)
{
  (void)untyped_member;
  return 3;
}

const void * custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__vel_foot_left(
  const void * untyped_member, size_t index)
{
  const float * member =
    (const float *)(untyped_member);
  return &member[index];
}

void * custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__vel_foot_left(
  void * untyped_member, size_t index)
{
  float * member =
    (float *)(untyped_member);
  return &member[index];
}

void custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__fetch_function__RobotState__vel_foot_left(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__vel_foot_left(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__assign_function__RobotState__vel_foot_left(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__vel_foot_left(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

size_t custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__size_function__RobotState__vel_foot_right(
  const void * untyped_member)
{
  (void)untyped_member;
  return 3;
}

const void * custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__vel_foot_right(
  const void * untyped_member, size_t index)
{
  const float * member =
    (const float *)(untyped_member);
  return &member[index];
}

void * custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__vel_foot_right(
  void * untyped_member, size_t index)
{
  float * member =
    (float *)(untyped_member);
  return &member[index];
}

void custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__fetch_function__RobotState__vel_foot_right(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__vel_foot_right(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__assign_function__RobotState__vel_foot_right(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__vel_foot_right(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

size_t custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__size_function__RobotState__grf_left(
  const void * untyped_member)
{
  (void)untyped_member;
  return 3;
}

const void * custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__grf_left(
  const void * untyped_member, size_t index)
{
  const float * member =
    (const float *)(untyped_member);
  return &member[index];
}

void * custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__grf_left(
  void * untyped_member, size_t index)
{
  float * member =
    (float *)(untyped_member);
  return &member[index];
}

void custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__fetch_function__RobotState__grf_left(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__grf_left(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__assign_function__RobotState__grf_left(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__grf_left(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

size_t custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__size_function__RobotState__grf_right(
  const void * untyped_member)
{
  (void)untyped_member;
  return 3;
}

const void * custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__grf_right(
  const void * untyped_member, size_t index)
{
  const float * member =
    (const float *)(untyped_member);
  return &member[index];
}

void * custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__grf_right(
  void * untyped_member, size_t index)
{
  float * member =
    (float *)(untyped_member);
  return &member[index];
}

void custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__fetch_function__RobotState__grf_right(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__grf_right(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__assign_function__RobotState__grf_right(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__grf_right(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

size_t custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__size_function__RobotState__grf_vertical_filtered(
  const void * untyped_member)
{
  (void)untyped_member;
  return 2;
}

const void * custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__grf_vertical_filtered(
  const void * untyped_member, size_t index)
{
  const float * member =
    (const float *)(untyped_member);
  return &member[index];
}

void * custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__grf_vertical_filtered(
  void * untyped_member, size_t index)
{
  float * member =
    (float *)(untyped_member);
  return &member[index];
}

void custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__fetch_function__RobotState__grf_vertical_filtered(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__grf_vertical_filtered(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__assign_function__RobotState__grf_vertical_filtered(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__grf_vertical_filtered(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

size_t custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__size_function__RobotState__temp(
  const void * untyped_member)
{
  (void)untyped_member;
  return 12;
}

const void * custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__temp(
  const void * untyped_member, size_t index)
{
  const float * member =
    (const float *)(untyped_member);
  return &member[index];
}

void * custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__temp(
  void * untyped_member, size_t index)
{
  float * member =
    (float *)(untyped_member);
  return &member[index];
}

void custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__fetch_function__RobotState__temp(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__temp(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__assign_function__RobotState__temp(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__temp(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

static rosidl_typesupport_introspection_c__MessageMember custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__RobotState_message_member_array[28] = {
  {
    "header",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(custom_msg__msg__RobotState, header),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "control_cmd",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(custom_msg__msg__RobotState, control_cmd),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "jtau_leg",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    18,  // array size
    false,  // is upper bound
    offsetof(custom_msg__msg__RobotState, jtau_leg),  // bytes offset in struct
    NULL,  // default value
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__size_function__RobotState__jtau_leg,  // size() function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__jtau_leg,  // get_const(index) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__jtau_leg,  // get(index) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__fetch_function__RobotState__jtau_leg,  // fetch(index, &value) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__assign_function__RobotState__jtau_leg,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "jvel_leg",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    18,  // array size
    false,  // is upper bound
    offsetof(custom_msg__msg__RobotState, jvel_leg),  // bytes offset in struct
    NULL,  // default value
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__size_function__RobotState__jvel_leg,  // size() function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__jvel_leg,  // get_const(index) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__jvel_leg,  // get(index) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__fetch_function__RobotState__jvel_leg,  // fetch(index, &value) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__assign_function__RobotState__jvel_leg,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "jpos_leg",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    18,  // array size
    false,  // is upper bound
    offsetof(custom_msg__msg__RobotState, jpos_leg),  // bytes offset in struct
    NULL,  // default value
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__size_function__RobotState__jpos_leg,  // size() function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__jpos_leg,  // get_const(index) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__jpos_leg,  // get(index) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__fetch_function__RobotState__jpos_leg,  // fetch(index, &value) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__assign_function__RobotState__jpos_leg,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "jtau_leg_des",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    18,  // array size
    false,  // is upper bound
    offsetof(custom_msg__msg__RobotState, jtau_leg_des),  // bytes offset in struct
    NULL,  // default value
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__size_function__RobotState__jtau_leg_des,  // size() function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__jtau_leg_des,  // get_const(index) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__jtau_leg_des,  // get(index) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__fetch_function__RobotState__jtau_leg_des,  // fetch(index, &value) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__assign_function__RobotState__jtau_leg_des,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "jvel_leg_des",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    18,  // array size
    false,  // is upper bound
    offsetof(custom_msg__msg__RobotState, jvel_leg_des),  // bytes offset in struct
    NULL,  // default value
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__size_function__RobotState__jvel_leg_des,  // size() function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__jvel_leg_des,  // get_const(index) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__jvel_leg_des,  // get(index) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__fetch_function__RobotState__jvel_leg_des,  // fetch(index, &value) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__assign_function__RobotState__jvel_leg_des,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "jpos_leg_des",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    18,  // array size
    false,  // is upper bound
    offsetof(custom_msg__msg__RobotState, jpos_leg_des),  // bytes offset in struct
    NULL,  // default value
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__size_function__RobotState__jpos_leg_des,  // size() function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__jpos_leg_des,  // get_const(index) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__jpos_leg_des,  // get(index) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__fetch_function__RobotState__jpos_leg_des,  // fetch(index, &value) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__assign_function__RobotState__jpos_leg_des,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "jpower_leg",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    18,  // array size
    false,  // is upper bound
    offsetof(custom_msg__msg__RobotState, jpower_leg),  // bytes offset in struct
    NULL,  // default value
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__size_function__RobotState__jpower_leg,  // size() function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__jpower_leg,  // get_const(index) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__jpower_leg,  // get(index) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__fetch_function__RobotState__jpower_leg,  // fetch(index, &value) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__assign_function__RobotState__jpower_leg,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "jpos_cmd_leg",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    18,  // array size
    false,  // is upper bound
    offsetof(custom_msg__msg__RobotState, jpos_cmd_leg),  // bytes offset in struct
    NULL,  // default value
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__size_function__RobotState__jpos_cmd_leg,  // size() function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__jpos_cmd_leg,  // get_const(index) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__jpos_cmd_leg,  // get(index) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__fetch_function__RobotState__jpos_cmd_leg,  // fetch(index, &value) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__assign_function__RobotState__jpos_cmd_leg,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "jtau_arm",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    8,  // array size
    false,  // is upper bound
    offsetof(custom_msg__msg__RobotState, jtau_arm),  // bytes offset in struct
    NULL,  // default value
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__size_function__RobotState__jtau_arm,  // size() function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__jtau_arm,  // get_const(index) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__jtau_arm,  // get(index) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__fetch_function__RobotState__jtau_arm,  // fetch(index, &value) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__assign_function__RobotState__jtau_arm,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "jvel_arm",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    8,  // array size
    false,  // is upper bound
    offsetof(custom_msg__msg__RobotState, jvel_arm),  // bytes offset in struct
    NULL,  // default value
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__size_function__RobotState__jvel_arm,  // size() function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__jvel_arm,  // get_const(index) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__jvel_arm,  // get(index) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__fetch_function__RobotState__jvel_arm,  // fetch(index, &value) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__assign_function__RobotState__jvel_arm,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "jpos_arm",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    8,  // array size
    false,  // is upper bound
    offsetof(custom_msg__msg__RobotState, jpos_arm),  // bytes offset in struct
    NULL,  // default value
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__size_function__RobotState__jpos_arm,  // size() function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__jpos_arm,  // get_const(index) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__jpos_arm,  // get(index) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__fetch_function__RobotState__jpos_arm,  // fetch(index, &value) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__assign_function__RobotState__jpos_arm,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "jtau_total",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(custom_msg__msg__RobotState, jtau_total),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "jpower_total",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(custom_msg__msg__RobotState, jpower_total),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "pos_body",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    3,  // array size
    false,  // is upper bound
    offsetof(custom_msg__msg__RobotState, pos_body),  // bytes offset in struct
    NULL,  // default value
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__size_function__RobotState__pos_body,  // size() function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__pos_body,  // get_const(index) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__pos_body,  // get(index) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__fetch_function__RobotState__pos_body,  // fetch(index, &value) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__assign_function__RobotState__pos_body,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "vel_body",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    3,  // array size
    false,  // is upper bound
    offsetof(custom_msg__msg__RobotState, vel_body),  // bytes offset in struct
    NULL,  // default value
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__size_function__RobotState__vel_body,  // size() function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__vel_body,  // get_const(index) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__vel_body,  // get(index) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__fetch_function__RobotState__vel_body,  // fetch(index, &value) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__assign_function__RobotState__vel_body,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "acc_body",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    3,  // array size
    false,  // is upper bound
    offsetof(custom_msg__msg__RobotState, acc_body),  // bytes offset in struct
    NULL,  // default value
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__size_function__RobotState__acc_body,  // size() function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__acc_body,  // get_const(index) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__acc_body,  // get(index) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__fetch_function__RobotState__acc_body,  // fetch(index, &value) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__assign_function__RobotState__acc_body,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "ori_body",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    4,  // array size
    false,  // is upper bound
    offsetof(custom_msg__msg__RobotState, ori_body),  // bytes offset in struct
    NULL,  // default value
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__size_function__RobotState__ori_body,  // size() function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__ori_body,  // get_const(index) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__ori_body,  // get(index) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__fetch_function__RobotState__ori_body,  // fetch(index, &value) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__assign_function__RobotState__ori_body,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "omega_body",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    3,  // array size
    false,  // is upper bound
    offsetof(custom_msg__msg__RobotState, omega_body),  // bytes offset in struct
    NULL,  // default value
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__size_function__RobotState__omega_body,  // size() function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__omega_body,  // get_const(index) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__omega_body,  // get(index) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__fetch_function__RobotState__omega_body,  // fetch(index, &value) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__assign_function__RobotState__omega_body,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "pos_foot_left",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    3,  // array size
    false,  // is upper bound
    offsetof(custom_msg__msg__RobotState, pos_foot_left),  // bytes offset in struct
    NULL,  // default value
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__size_function__RobotState__pos_foot_left,  // size() function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__pos_foot_left,  // get_const(index) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__pos_foot_left,  // get(index) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__fetch_function__RobotState__pos_foot_left,  // fetch(index, &value) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__assign_function__RobotState__pos_foot_left,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "pos_foot_right",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    3,  // array size
    false,  // is upper bound
    offsetof(custom_msg__msg__RobotState, pos_foot_right),  // bytes offset in struct
    NULL,  // default value
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__size_function__RobotState__pos_foot_right,  // size() function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__pos_foot_right,  // get_const(index) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__pos_foot_right,  // get(index) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__fetch_function__RobotState__pos_foot_right,  // fetch(index, &value) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__assign_function__RobotState__pos_foot_right,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "vel_foot_left",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    3,  // array size
    false,  // is upper bound
    offsetof(custom_msg__msg__RobotState, vel_foot_left),  // bytes offset in struct
    NULL,  // default value
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__size_function__RobotState__vel_foot_left,  // size() function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__vel_foot_left,  // get_const(index) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__vel_foot_left,  // get(index) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__fetch_function__RobotState__vel_foot_left,  // fetch(index, &value) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__assign_function__RobotState__vel_foot_left,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "vel_foot_right",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    3,  // array size
    false,  // is upper bound
    offsetof(custom_msg__msg__RobotState, vel_foot_right),  // bytes offset in struct
    NULL,  // default value
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__size_function__RobotState__vel_foot_right,  // size() function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__vel_foot_right,  // get_const(index) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__vel_foot_right,  // get(index) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__fetch_function__RobotState__vel_foot_right,  // fetch(index, &value) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__assign_function__RobotState__vel_foot_right,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "grf_left",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    3,  // array size
    false,  // is upper bound
    offsetof(custom_msg__msg__RobotState, grf_left),  // bytes offset in struct
    NULL,  // default value
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__size_function__RobotState__grf_left,  // size() function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__grf_left,  // get_const(index) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__grf_left,  // get(index) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__fetch_function__RobotState__grf_left,  // fetch(index, &value) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__assign_function__RobotState__grf_left,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "grf_right",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    3,  // array size
    false,  // is upper bound
    offsetof(custom_msg__msg__RobotState, grf_right),  // bytes offset in struct
    NULL,  // default value
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__size_function__RobotState__grf_right,  // size() function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__grf_right,  // get_const(index) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__grf_right,  // get(index) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__fetch_function__RobotState__grf_right,  // fetch(index, &value) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__assign_function__RobotState__grf_right,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "grf_vertical_filtered",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    2,  // array size
    false,  // is upper bound
    offsetof(custom_msg__msg__RobotState, grf_vertical_filtered),  // bytes offset in struct
    NULL,  // default value
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__size_function__RobotState__grf_vertical_filtered,  // size() function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__grf_vertical_filtered,  // get_const(index) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__grf_vertical_filtered,  // get(index) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__fetch_function__RobotState__grf_vertical_filtered,  // fetch(index, &value) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__assign_function__RobotState__grf_vertical_filtered,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "temp",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    12,  // array size
    false,  // is upper bound
    offsetof(custom_msg__msg__RobotState, temp),  // bytes offset in struct
    NULL,  // default value
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__size_function__RobotState__temp,  // size() function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_const_function__RobotState__temp,  // get_const(index) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__get_function__RobotState__temp,  // get(index) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__fetch_function__RobotState__temp,  // fetch(index, &value) function pointer
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__assign_function__RobotState__temp,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__RobotState_message_members = {
  "custom_msg__msg",  // message namespace
  "RobotState",  // message name
  28,  // number of fields
  sizeof(custom_msg__msg__RobotState),
  custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__RobotState_message_member_array,  // message members
  custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__RobotState_init_function,  // function to initialize message memory (memory has to be allocated)
  custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__RobotState_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__RobotState_message_type_support_handle = {
  0,
  &custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__RobotState_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_custom_msg
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, custom_msg, msg, RobotState)() {
  custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__RobotState_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, std_msgs, msg, Header)();
  if (!custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__RobotState_message_type_support_handle.typesupport_identifier) {
    custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__RobotState_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &custom_msg__msg__RobotState__rosidl_typesupport_introspection_c__RobotState_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
