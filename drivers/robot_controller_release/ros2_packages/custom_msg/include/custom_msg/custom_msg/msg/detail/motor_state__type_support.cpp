// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from custom_msg:msg/MotorState.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "custom_msg/msg/detail/motor_state__struct.hpp"
#include "rosidl_typesupport_introspection_cpp/field_types.hpp"
#include "rosidl_typesupport_introspection_cpp/identifier.hpp"
#include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
#include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace custom_msg
{

namespace msg
{

namespace rosidl_typesupport_introspection_cpp
{

void MotorState_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) custom_msg::msg::MotorState(_init);
}

void MotorState_fini_function(void * message_memory)
{
  auto typed_message = static_cast<custom_msg::msg::MotorState *>(message_memory);
  typed_message->~MotorState();
}

size_t size_function__MotorState__cmd_q(const void * untyped_member)
{
  (void)untyped_member;
  return 24;
}

const void * get_const_function__MotorState__cmd_q(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<float, 24> *>(untyped_member);
  return &member[index];
}

void * get_function__MotorState__cmd_q(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<float, 24> *>(untyped_member);
  return &member[index];
}

void fetch_function__MotorState__cmd_q(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const float *>(
    get_const_function__MotorState__cmd_q(untyped_member, index));
  auto & value = *reinterpret_cast<float *>(untyped_value);
  value = item;
}

void assign_function__MotorState__cmd_q(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<float *>(
    get_function__MotorState__cmd_q(untyped_member, index));
  const auto & value = *reinterpret_cast<const float *>(untyped_value);
  item = value;
}

size_t size_function__MotorState__cmd_dq(const void * untyped_member)
{
  (void)untyped_member;
  return 24;
}

const void * get_const_function__MotorState__cmd_dq(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<float, 24> *>(untyped_member);
  return &member[index];
}

void * get_function__MotorState__cmd_dq(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<float, 24> *>(untyped_member);
  return &member[index];
}

void fetch_function__MotorState__cmd_dq(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const float *>(
    get_const_function__MotorState__cmd_dq(untyped_member, index));
  auto & value = *reinterpret_cast<float *>(untyped_value);
  value = item;
}

void assign_function__MotorState__cmd_dq(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<float *>(
    get_function__MotorState__cmd_dq(untyped_member, index));
  const auto & value = *reinterpret_cast<const float *>(untyped_value);
  item = value;
}

size_t size_function__MotorState__cmd_tau(const void * untyped_member)
{
  (void)untyped_member;
  return 24;
}

const void * get_const_function__MotorState__cmd_tau(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<float, 24> *>(untyped_member);
  return &member[index];
}

void * get_function__MotorState__cmd_tau(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<float, 24> *>(untyped_member);
  return &member[index];
}

void fetch_function__MotorState__cmd_tau(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const float *>(
    get_const_function__MotorState__cmd_tau(untyped_member, index));
  auto & value = *reinterpret_cast<float *>(untyped_value);
  value = item;
}

void assign_function__MotorState__cmd_tau(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<float *>(
    get_function__MotorState__cmd_tau(untyped_member, index));
  const auto & value = *reinterpret_cast<const float *>(untyped_value);
  item = value;
}

size_t size_function__MotorState__sta_q(const void * untyped_member)
{
  (void)untyped_member;
  return 24;
}

const void * get_const_function__MotorState__sta_q(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<float, 24> *>(untyped_member);
  return &member[index];
}

void * get_function__MotorState__sta_q(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<float, 24> *>(untyped_member);
  return &member[index];
}

void fetch_function__MotorState__sta_q(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const float *>(
    get_const_function__MotorState__sta_q(untyped_member, index));
  auto & value = *reinterpret_cast<float *>(untyped_value);
  value = item;
}

void assign_function__MotorState__sta_q(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<float *>(
    get_function__MotorState__sta_q(untyped_member, index));
  const auto & value = *reinterpret_cast<const float *>(untyped_value);
  item = value;
}

size_t size_function__MotorState__sta_dq(const void * untyped_member)
{
  (void)untyped_member;
  return 24;
}

const void * get_const_function__MotorState__sta_dq(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<float, 24> *>(untyped_member);
  return &member[index];
}

void * get_function__MotorState__sta_dq(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<float, 24> *>(untyped_member);
  return &member[index];
}

void fetch_function__MotorState__sta_dq(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const float *>(
    get_const_function__MotorState__sta_dq(untyped_member, index));
  auto & value = *reinterpret_cast<float *>(untyped_value);
  value = item;
}

void assign_function__MotorState__sta_dq(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<float *>(
    get_function__MotorState__sta_dq(untyped_member, index));
  const auto & value = *reinterpret_cast<const float *>(untyped_value);
  item = value;
}

size_t size_function__MotorState__sta_tau(const void * untyped_member)
{
  (void)untyped_member;
  return 24;
}

const void * get_const_function__MotorState__sta_tau(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<float, 24> *>(untyped_member);
  return &member[index];
}

void * get_function__MotorState__sta_tau(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<float, 24> *>(untyped_member);
  return &member[index];
}

void fetch_function__MotorState__sta_tau(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const float *>(
    get_const_function__MotorState__sta_tau(untyped_member, index));
  auto & value = *reinterpret_cast<float *>(untyped_value);
  value = item;
}

void assign_function__MotorState__sta_tau(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<float *>(
    get_function__MotorState__sta_tau(untyped_member, index));
  const auto & value = *reinterpret_cast<const float *>(untyped_value);
  item = value;
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember MotorState_message_member_array[8] = {
  {
    "header",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<std_msgs::msg::Header>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(custom_msg::msg::MotorState, header),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "motor_state",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(custom_msg::msg::MotorState, motor_state),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "cmd_q",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    24,  // array size
    false,  // is upper bound
    offsetof(custom_msg::msg::MotorState, cmd_q),  // bytes offset in struct
    nullptr,  // default value
    size_function__MotorState__cmd_q,  // size() function pointer
    get_const_function__MotorState__cmd_q,  // get_const(index) function pointer
    get_function__MotorState__cmd_q,  // get(index) function pointer
    fetch_function__MotorState__cmd_q,  // fetch(index, &value) function pointer
    assign_function__MotorState__cmd_q,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "cmd_dq",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    24,  // array size
    false,  // is upper bound
    offsetof(custom_msg::msg::MotorState, cmd_dq),  // bytes offset in struct
    nullptr,  // default value
    size_function__MotorState__cmd_dq,  // size() function pointer
    get_const_function__MotorState__cmd_dq,  // get_const(index) function pointer
    get_function__MotorState__cmd_dq,  // get(index) function pointer
    fetch_function__MotorState__cmd_dq,  // fetch(index, &value) function pointer
    assign_function__MotorState__cmd_dq,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "cmd_tau",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    24,  // array size
    false,  // is upper bound
    offsetof(custom_msg::msg::MotorState, cmd_tau),  // bytes offset in struct
    nullptr,  // default value
    size_function__MotorState__cmd_tau,  // size() function pointer
    get_const_function__MotorState__cmd_tau,  // get_const(index) function pointer
    get_function__MotorState__cmd_tau,  // get(index) function pointer
    fetch_function__MotorState__cmd_tau,  // fetch(index, &value) function pointer
    assign_function__MotorState__cmd_tau,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "sta_q",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    24,  // array size
    false,  // is upper bound
    offsetof(custom_msg::msg::MotorState, sta_q),  // bytes offset in struct
    nullptr,  // default value
    size_function__MotorState__sta_q,  // size() function pointer
    get_const_function__MotorState__sta_q,  // get_const(index) function pointer
    get_function__MotorState__sta_q,  // get(index) function pointer
    fetch_function__MotorState__sta_q,  // fetch(index, &value) function pointer
    assign_function__MotorState__sta_q,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "sta_dq",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    24,  // array size
    false,  // is upper bound
    offsetof(custom_msg::msg::MotorState, sta_dq),  // bytes offset in struct
    nullptr,  // default value
    size_function__MotorState__sta_dq,  // size() function pointer
    get_const_function__MotorState__sta_dq,  // get_const(index) function pointer
    get_function__MotorState__sta_dq,  // get(index) function pointer
    fetch_function__MotorState__sta_dq,  // fetch(index, &value) function pointer
    assign_function__MotorState__sta_dq,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "sta_tau",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    24,  // array size
    false,  // is upper bound
    offsetof(custom_msg::msg::MotorState, sta_tau),  // bytes offset in struct
    nullptr,  // default value
    size_function__MotorState__sta_tau,  // size() function pointer
    get_const_function__MotorState__sta_tau,  // get_const(index) function pointer
    get_function__MotorState__sta_tau,  // get(index) function pointer
    fetch_function__MotorState__sta_tau,  // fetch(index, &value) function pointer
    assign_function__MotorState__sta_tau,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers MotorState_message_members = {
  "custom_msg::msg",  // message namespace
  "MotorState",  // message name
  8,  // number of fields
  sizeof(custom_msg::msg::MotorState),
  MotorState_message_member_array,  // message members
  MotorState_init_function,  // function to initialize message memory (memory has to be allocated)
  MotorState_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t MotorState_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &MotorState_message_members,
  get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace msg

}  // namespace custom_msg


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<custom_msg::msg::MotorState>()
{
  return &::custom_msg::msg::rosidl_typesupport_introspection_cpp::MotorState_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, custom_msg, msg, MotorState)() {
  return &::custom_msg::msg::rosidl_typesupport_introspection_cpp::MotorState_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
