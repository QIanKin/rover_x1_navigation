// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from custom_msg:msg/MotorState.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "custom_msg/msg/detail/motor_state__rosidl_typesupport_introspection_c.h"
#include "custom_msg/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "custom_msg/msg/detail/motor_state__functions.h"
#include "custom_msg/msg/detail/motor_state__struct.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/header.h"
// Member `header`
#include "std_msgs/msg/detail/header__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__MotorState_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  custom_msg__msg__MotorState__init(message_memory);
}

void custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__MotorState_fini_function(void * message_memory)
{
  custom_msg__msg__MotorState__fini(message_memory);
}

size_t custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__size_function__MotorState__cmd_q(
  const void * untyped_member)
{
  (void)untyped_member;
  return 24;
}

const void * custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__get_const_function__MotorState__cmd_q(
  const void * untyped_member, size_t index)
{
  const float * member =
    (const float *)(untyped_member);
  return &member[index];
}

void * custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__get_function__MotorState__cmd_q(
  void * untyped_member, size_t index)
{
  float * member =
    (float *)(untyped_member);
  return &member[index];
}

void custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__fetch_function__MotorState__cmd_q(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__get_const_function__MotorState__cmd_q(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__assign_function__MotorState__cmd_q(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__get_function__MotorState__cmd_q(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

size_t custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__size_function__MotorState__cmd_dq(
  const void * untyped_member)
{
  (void)untyped_member;
  return 24;
}

const void * custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__get_const_function__MotorState__cmd_dq(
  const void * untyped_member, size_t index)
{
  const float * member =
    (const float *)(untyped_member);
  return &member[index];
}

void * custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__get_function__MotorState__cmd_dq(
  void * untyped_member, size_t index)
{
  float * member =
    (float *)(untyped_member);
  return &member[index];
}

void custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__fetch_function__MotorState__cmd_dq(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__get_const_function__MotorState__cmd_dq(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__assign_function__MotorState__cmd_dq(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__get_function__MotorState__cmd_dq(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

size_t custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__size_function__MotorState__cmd_tau(
  const void * untyped_member)
{
  (void)untyped_member;
  return 24;
}

const void * custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__get_const_function__MotorState__cmd_tau(
  const void * untyped_member, size_t index)
{
  const float * member =
    (const float *)(untyped_member);
  return &member[index];
}

void * custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__get_function__MotorState__cmd_tau(
  void * untyped_member, size_t index)
{
  float * member =
    (float *)(untyped_member);
  return &member[index];
}

void custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__fetch_function__MotorState__cmd_tau(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__get_const_function__MotorState__cmd_tau(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__assign_function__MotorState__cmd_tau(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__get_function__MotorState__cmd_tau(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

size_t custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__size_function__MotorState__sta_q(
  const void * untyped_member)
{
  (void)untyped_member;
  return 24;
}

const void * custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__get_const_function__MotorState__sta_q(
  const void * untyped_member, size_t index)
{
  const float * member =
    (const float *)(untyped_member);
  return &member[index];
}

void * custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__get_function__MotorState__sta_q(
  void * untyped_member, size_t index)
{
  float * member =
    (float *)(untyped_member);
  return &member[index];
}

void custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__fetch_function__MotorState__sta_q(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__get_const_function__MotorState__sta_q(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__assign_function__MotorState__sta_q(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__get_function__MotorState__sta_q(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

size_t custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__size_function__MotorState__sta_dq(
  const void * untyped_member)
{
  (void)untyped_member;
  return 24;
}

const void * custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__get_const_function__MotorState__sta_dq(
  const void * untyped_member, size_t index)
{
  const float * member =
    (const float *)(untyped_member);
  return &member[index];
}

void * custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__get_function__MotorState__sta_dq(
  void * untyped_member, size_t index)
{
  float * member =
    (float *)(untyped_member);
  return &member[index];
}

void custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__fetch_function__MotorState__sta_dq(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__get_const_function__MotorState__sta_dq(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__assign_function__MotorState__sta_dq(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__get_function__MotorState__sta_dq(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

size_t custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__size_function__MotorState__sta_tau(
  const void * untyped_member)
{
  (void)untyped_member;
  return 24;
}

const void * custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__get_const_function__MotorState__sta_tau(
  const void * untyped_member, size_t index)
{
  const float * member =
    (const float *)(untyped_member);
  return &member[index];
}

void * custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__get_function__MotorState__sta_tau(
  void * untyped_member, size_t index)
{
  float * member =
    (float *)(untyped_member);
  return &member[index];
}

void custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__fetch_function__MotorState__sta_tau(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__get_const_function__MotorState__sta_tau(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__assign_function__MotorState__sta_tau(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__get_function__MotorState__sta_tau(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

static rosidl_typesupport_introspection_c__MessageMember custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__MotorState_message_member_array[8] = {
  {
    "header",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(custom_msg__msg__MotorState, header),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "motor_state",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(custom_msg__msg__MotorState, motor_state),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "cmd_q",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    24,  // array size
    false,  // is upper bound
    offsetof(custom_msg__msg__MotorState, cmd_q),  // bytes offset in struct
    NULL,  // default value
    custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__size_function__MotorState__cmd_q,  // size() function pointer
    custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__get_const_function__MotorState__cmd_q,  // get_const(index) function pointer
    custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__get_function__MotorState__cmd_q,  // get(index) function pointer
    custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__fetch_function__MotorState__cmd_q,  // fetch(index, &value) function pointer
    custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__assign_function__MotorState__cmd_q,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "cmd_dq",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    24,  // array size
    false,  // is upper bound
    offsetof(custom_msg__msg__MotorState, cmd_dq),  // bytes offset in struct
    NULL,  // default value
    custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__size_function__MotorState__cmd_dq,  // size() function pointer
    custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__get_const_function__MotorState__cmd_dq,  // get_const(index) function pointer
    custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__get_function__MotorState__cmd_dq,  // get(index) function pointer
    custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__fetch_function__MotorState__cmd_dq,  // fetch(index, &value) function pointer
    custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__assign_function__MotorState__cmd_dq,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "cmd_tau",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    24,  // array size
    false,  // is upper bound
    offsetof(custom_msg__msg__MotorState, cmd_tau),  // bytes offset in struct
    NULL,  // default value
    custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__size_function__MotorState__cmd_tau,  // size() function pointer
    custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__get_const_function__MotorState__cmd_tau,  // get_const(index) function pointer
    custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__get_function__MotorState__cmd_tau,  // get(index) function pointer
    custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__fetch_function__MotorState__cmd_tau,  // fetch(index, &value) function pointer
    custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__assign_function__MotorState__cmd_tau,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "sta_q",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    24,  // array size
    false,  // is upper bound
    offsetof(custom_msg__msg__MotorState, sta_q),  // bytes offset in struct
    NULL,  // default value
    custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__size_function__MotorState__sta_q,  // size() function pointer
    custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__get_const_function__MotorState__sta_q,  // get_const(index) function pointer
    custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__get_function__MotorState__sta_q,  // get(index) function pointer
    custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__fetch_function__MotorState__sta_q,  // fetch(index, &value) function pointer
    custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__assign_function__MotorState__sta_q,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "sta_dq",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    24,  // array size
    false,  // is upper bound
    offsetof(custom_msg__msg__MotorState, sta_dq),  // bytes offset in struct
    NULL,  // default value
    custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__size_function__MotorState__sta_dq,  // size() function pointer
    custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__get_const_function__MotorState__sta_dq,  // get_const(index) function pointer
    custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__get_function__MotorState__sta_dq,  // get(index) function pointer
    custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__fetch_function__MotorState__sta_dq,  // fetch(index, &value) function pointer
    custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__assign_function__MotorState__sta_dq,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "sta_tau",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    24,  // array size
    false,  // is upper bound
    offsetof(custom_msg__msg__MotorState, sta_tau),  // bytes offset in struct
    NULL,  // default value
    custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__size_function__MotorState__sta_tau,  // size() function pointer
    custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__get_const_function__MotorState__sta_tau,  // get_const(index) function pointer
    custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__get_function__MotorState__sta_tau,  // get(index) function pointer
    custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__fetch_function__MotorState__sta_tau,  // fetch(index, &value) function pointer
    custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__assign_function__MotorState__sta_tau,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__MotorState_message_members = {
  "custom_msg__msg",  // message namespace
  "MotorState",  // message name
  8,  // number of fields
  sizeof(custom_msg__msg__MotorState),
  custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__MotorState_message_member_array,  // message members
  custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__MotorState_init_function,  // function to initialize message memory (memory has to be allocated)
  custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__MotorState_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__MotorState_message_type_support_handle = {
  0,
  &custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__MotorState_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_custom_msg
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, custom_msg, msg, MotorState)() {
  custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__MotorState_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, std_msgs, msg, Header)();
  if (!custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__MotorState_message_type_support_handle.typesupport_identifier) {
    custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__MotorState_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &custom_msg__msg__MotorState__rosidl_typesupport_introspection_c__MotorState_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
