// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from custom_msg:msg/RobotState.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "custom_msg/msg/detail/robot_state__struct.hpp"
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

void RobotState_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) custom_msg::msg::RobotState(_init);
}

void RobotState_fini_function(void * message_memory)
{
  auto typed_message = static_cast<custom_msg::msg::RobotState *>(message_memory);
  typed_message->~RobotState();
}

size_t size_function__RobotState__jtau_leg(const void * untyped_member)
{
  (void)untyped_member;
  return 18;
}

const void * get_const_function__RobotState__jtau_leg(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<float, 18> *>(untyped_member);
  return &member[index];
}

void * get_function__RobotState__jtau_leg(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<float, 18> *>(untyped_member);
  return &member[index];
}

void fetch_function__RobotState__jtau_leg(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const float *>(
    get_const_function__RobotState__jtau_leg(untyped_member, index));
  auto & value = *reinterpret_cast<float *>(untyped_value);
  value = item;
}

void assign_function__RobotState__jtau_leg(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<float *>(
    get_function__RobotState__jtau_leg(untyped_member, index));
  const auto & value = *reinterpret_cast<const float *>(untyped_value);
  item = value;
}

size_t size_function__RobotState__jvel_leg(const void * untyped_member)
{
  (void)untyped_member;
  return 18;
}

const void * get_const_function__RobotState__jvel_leg(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<float, 18> *>(untyped_member);
  return &member[index];
}

void * get_function__RobotState__jvel_leg(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<float, 18> *>(untyped_member);
  return &member[index];
}

void fetch_function__RobotState__jvel_leg(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const float *>(
    get_const_function__RobotState__jvel_leg(untyped_member, index));
  auto & value = *reinterpret_cast<float *>(untyped_value);
  value = item;
}

void assign_function__RobotState__jvel_leg(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<float *>(
    get_function__RobotState__jvel_leg(untyped_member, index));
  const auto & value = *reinterpret_cast<const float *>(untyped_value);
  item = value;
}

size_t size_function__RobotState__jpos_leg(const void * untyped_member)
{
  (void)untyped_member;
  return 18;
}

const void * get_const_function__RobotState__jpos_leg(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<float, 18> *>(untyped_member);
  return &member[index];
}

void * get_function__RobotState__jpos_leg(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<float, 18> *>(untyped_member);
  return &member[index];
}

void fetch_function__RobotState__jpos_leg(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const float *>(
    get_const_function__RobotState__jpos_leg(untyped_member, index));
  auto & value = *reinterpret_cast<float *>(untyped_value);
  value = item;
}

void assign_function__RobotState__jpos_leg(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<float *>(
    get_function__RobotState__jpos_leg(untyped_member, index));
  const auto & value = *reinterpret_cast<const float *>(untyped_value);
  item = value;
}

size_t size_function__RobotState__jtau_leg_des(const void * untyped_member)
{
  (void)untyped_member;
  return 18;
}

const void * get_const_function__RobotState__jtau_leg_des(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<float, 18> *>(untyped_member);
  return &member[index];
}

void * get_function__RobotState__jtau_leg_des(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<float, 18> *>(untyped_member);
  return &member[index];
}

void fetch_function__RobotState__jtau_leg_des(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const float *>(
    get_const_function__RobotState__jtau_leg_des(untyped_member, index));
  auto & value = *reinterpret_cast<float *>(untyped_value);
  value = item;
}

void assign_function__RobotState__jtau_leg_des(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<float *>(
    get_function__RobotState__jtau_leg_des(untyped_member, index));
  const auto & value = *reinterpret_cast<const float *>(untyped_value);
  item = value;
}

size_t size_function__RobotState__jvel_leg_des(const void * untyped_member)
{
  (void)untyped_member;
  return 18;
}

const void * get_const_function__RobotState__jvel_leg_des(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<float, 18> *>(untyped_member);
  return &member[index];
}

void * get_function__RobotState__jvel_leg_des(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<float, 18> *>(untyped_member);
  return &member[index];
}

void fetch_function__RobotState__jvel_leg_des(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const float *>(
    get_const_function__RobotState__jvel_leg_des(untyped_member, index));
  auto & value = *reinterpret_cast<float *>(untyped_value);
  value = item;
}

void assign_function__RobotState__jvel_leg_des(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<float *>(
    get_function__RobotState__jvel_leg_des(untyped_member, index));
  const auto & value = *reinterpret_cast<const float *>(untyped_value);
  item = value;
}

size_t size_function__RobotState__jpos_leg_des(const void * untyped_member)
{
  (void)untyped_member;
  return 18;
}

const void * get_const_function__RobotState__jpos_leg_des(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<float, 18> *>(untyped_member);
  return &member[index];
}

void * get_function__RobotState__jpos_leg_des(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<float, 18> *>(untyped_member);
  return &member[index];
}

void fetch_function__RobotState__jpos_leg_des(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const float *>(
    get_const_function__RobotState__jpos_leg_des(untyped_member, index));
  auto & value = *reinterpret_cast<float *>(untyped_value);
  value = item;
}

void assign_function__RobotState__jpos_leg_des(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<float *>(
    get_function__RobotState__jpos_leg_des(untyped_member, index));
  const auto & value = *reinterpret_cast<const float *>(untyped_value);
  item = value;
}

size_t size_function__RobotState__jpower_leg(const void * untyped_member)
{
  (void)untyped_member;
  return 18;
}

const void * get_const_function__RobotState__jpower_leg(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<float, 18> *>(untyped_member);
  return &member[index];
}

void * get_function__RobotState__jpower_leg(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<float, 18> *>(untyped_member);
  return &member[index];
}

void fetch_function__RobotState__jpower_leg(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const float *>(
    get_const_function__RobotState__jpower_leg(untyped_member, index));
  auto & value = *reinterpret_cast<float *>(untyped_value);
  value = item;
}

void assign_function__RobotState__jpower_leg(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<float *>(
    get_function__RobotState__jpower_leg(untyped_member, index));
  const auto & value = *reinterpret_cast<const float *>(untyped_value);
  item = value;
}

size_t size_function__RobotState__jpos_cmd_leg(const void * untyped_member)
{
  (void)untyped_member;
  return 18;
}

const void * get_const_function__RobotState__jpos_cmd_leg(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<float, 18> *>(untyped_member);
  return &member[index];
}

void * get_function__RobotState__jpos_cmd_leg(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<float, 18> *>(untyped_member);
  return &member[index];
}

void fetch_function__RobotState__jpos_cmd_leg(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const float *>(
    get_const_function__RobotState__jpos_cmd_leg(untyped_member, index));
  auto & value = *reinterpret_cast<float *>(untyped_value);
  value = item;
}

void assign_function__RobotState__jpos_cmd_leg(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<float *>(
    get_function__RobotState__jpos_cmd_leg(untyped_member, index));
  const auto & value = *reinterpret_cast<const float *>(untyped_value);
  item = value;
}

size_t size_function__RobotState__jtau_arm(const void * untyped_member)
{
  (void)untyped_member;
  return 8;
}

const void * get_const_function__RobotState__jtau_arm(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<float, 8> *>(untyped_member);
  return &member[index];
}

void * get_function__RobotState__jtau_arm(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<float, 8> *>(untyped_member);
  return &member[index];
}

void fetch_function__RobotState__jtau_arm(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const float *>(
    get_const_function__RobotState__jtau_arm(untyped_member, index));
  auto & value = *reinterpret_cast<float *>(untyped_value);
  value = item;
}

void assign_function__RobotState__jtau_arm(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<float *>(
    get_function__RobotState__jtau_arm(untyped_member, index));
  const auto & value = *reinterpret_cast<const float *>(untyped_value);
  item = value;
}

size_t size_function__RobotState__jvel_arm(const void * untyped_member)
{
  (void)untyped_member;
  return 8;
}

const void * get_const_function__RobotState__jvel_arm(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<float, 8> *>(untyped_member);
  return &member[index];
}

void * get_function__RobotState__jvel_arm(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<float, 8> *>(untyped_member);
  return &member[index];
}

void fetch_function__RobotState__jvel_arm(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const float *>(
    get_const_function__RobotState__jvel_arm(untyped_member, index));
  auto & value = *reinterpret_cast<float *>(untyped_value);
  value = item;
}

void assign_function__RobotState__jvel_arm(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<float *>(
    get_function__RobotState__jvel_arm(untyped_member, index));
  const auto & value = *reinterpret_cast<const float *>(untyped_value);
  item = value;
}

size_t size_function__RobotState__jpos_arm(const void * untyped_member)
{
  (void)untyped_member;
  return 8;
}

const void * get_const_function__RobotState__jpos_arm(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<float, 8> *>(untyped_member);
  return &member[index];
}

void * get_function__RobotState__jpos_arm(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<float, 8> *>(untyped_member);
  return &member[index];
}

void fetch_function__RobotState__jpos_arm(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const float *>(
    get_const_function__RobotState__jpos_arm(untyped_member, index));
  auto & value = *reinterpret_cast<float *>(untyped_value);
  value = item;
}

void assign_function__RobotState__jpos_arm(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<float *>(
    get_function__RobotState__jpos_arm(untyped_member, index));
  const auto & value = *reinterpret_cast<const float *>(untyped_value);
  item = value;
}

size_t size_function__RobotState__pos_body(const void * untyped_member)
{
  (void)untyped_member;
  return 3;
}

const void * get_const_function__RobotState__pos_body(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<float, 3> *>(untyped_member);
  return &member[index];
}

void * get_function__RobotState__pos_body(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<float, 3> *>(untyped_member);
  return &member[index];
}

void fetch_function__RobotState__pos_body(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const float *>(
    get_const_function__RobotState__pos_body(untyped_member, index));
  auto & value = *reinterpret_cast<float *>(untyped_value);
  value = item;
}

void assign_function__RobotState__pos_body(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<float *>(
    get_function__RobotState__pos_body(untyped_member, index));
  const auto & value = *reinterpret_cast<const float *>(untyped_value);
  item = value;
}

size_t size_function__RobotState__vel_body(const void * untyped_member)
{
  (void)untyped_member;
  return 3;
}

const void * get_const_function__RobotState__vel_body(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<float, 3> *>(untyped_member);
  return &member[index];
}

void * get_function__RobotState__vel_body(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<float, 3> *>(untyped_member);
  return &member[index];
}

void fetch_function__RobotState__vel_body(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const float *>(
    get_const_function__RobotState__vel_body(untyped_member, index));
  auto & value = *reinterpret_cast<float *>(untyped_value);
  value = item;
}

void assign_function__RobotState__vel_body(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<float *>(
    get_function__RobotState__vel_body(untyped_member, index));
  const auto & value = *reinterpret_cast<const float *>(untyped_value);
  item = value;
}

size_t size_function__RobotState__acc_body(const void * untyped_member)
{
  (void)untyped_member;
  return 3;
}

const void * get_const_function__RobotState__acc_body(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<float, 3> *>(untyped_member);
  return &member[index];
}

void * get_function__RobotState__acc_body(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<float, 3> *>(untyped_member);
  return &member[index];
}

void fetch_function__RobotState__acc_body(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const float *>(
    get_const_function__RobotState__acc_body(untyped_member, index));
  auto & value = *reinterpret_cast<float *>(untyped_value);
  value = item;
}

void assign_function__RobotState__acc_body(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<float *>(
    get_function__RobotState__acc_body(untyped_member, index));
  const auto & value = *reinterpret_cast<const float *>(untyped_value);
  item = value;
}

size_t size_function__RobotState__ori_body(const void * untyped_member)
{
  (void)untyped_member;
  return 4;
}

const void * get_const_function__RobotState__ori_body(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<float, 4> *>(untyped_member);
  return &member[index];
}

void * get_function__RobotState__ori_body(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<float, 4> *>(untyped_member);
  return &member[index];
}

void fetch_function__RobotState__ori_body(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const float *>(
    get_const_function__RobotState__ori_body(untyped_member, index));
  auto & value = *reinterpret_cast<float *>(untyped_value);
  value = item;
}

void assign_function__RobotState__ori_body(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<float *>(
    get_function__RobotState__ori_body(untyped_member, index));
  const auto & value = *reinterpret_cast<const float *>(untyped_value);
  item = value;
}

size_t size_function__RobotState__omega_body(const void * untyped_member)
{
  (void)untyped_member;
  return 3;
}

const void * get_const_function__RobotState__omega_body(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<float, 3> *>(untyped_member);
  return &member[index];
}

void * get_function__RobotState__omega_body(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<float, 3> *>(untyped_member);
  return &member[index];
}

void fetch_function__RobotState__omega_body(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const float *>(
    get_const_function__RobotState__omega_body(untyped_member, index));
  auto & value = *reinterpret_cast<float *>(untyped_value);
  value = item;
}

void assign_function__RobotState__omega_body(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<float *>(
    get_function__RobotState__omega_body(untyped_member, index));
  const auto & value = *reinterpret_cast<const float *>(untyped_value);
  item = value;
}

size_t size_function__RobotState__pos_foot_left(const void * untyped_member)
{
  (void)untyped_member;
  return 3;
}

const void * get_const_function__RobotState__pos_foot_left(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<float, 3> *>(untyped_member);
  return &member[index];
}

void * get_function__RobotState__pos_foot_left(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<float, 3> *>(untyped_member);
  return &member[index];
}

void fetch_function__RobotState__pos_foot_left(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const float *>(
    get_const_function__RobotState__pos_foot_left(untyped_member, index));
  auto & value = *reinterpret_cast<float *>(untyped_value);
  value = item;
}

void assign_function__RobotState__pos_foot_left(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<float *>(
    get_function__RobotState__pos_foot_left(untyped_member, index));
  const auto & value = *reinterpret_cast<const float *>(untyped_value);
  item = value;
}

size_t size_function__RobotState__pos_foot_right(const void * untyped_member)
{
  (void)untyped_member;
  return 3;
}

const void * get_const_function__RobotState__pos_foot_right(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<float, 3> *>(untyped_member);
  return &member[index];
}

void * get_function__RobotState__pos_foot_right(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<float, 3> *>(untyped_member);
  return &member[index];
}

void fetch_function__RobotState__pos_foot_right(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const float *>(
    get_const_function__RobotState__pos_foot_right(untyped_member, index));
  auto & value = *reinterpret_cast<float *>(untyped_value);
  value = item;
}

void assign_function__RobotState__pos_foot_right(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<float *>(
    get_function__RobotState__pos_foot_right(untyped_member, index));
  const auto & value = *reinterpret_cast<const float *>(untyped_value);
  item = value;
}

size_t size_function__RobotState__vel_foot_left(const void * untyped_member)
{
  (void)untyped_member;
  return 3;
}

const void * get_const_function__RobotState__vel_foot_left(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<float, 3> *>(untyped_member);
  return &member[index];
}

void * get_function__RobotState__vel_foot_left(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<float, 3> *>(untyped_member);
  return &member[index];
}

void fetch_function__RobotState__vel_foot_left(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const float *>(
    get_const_function__RobotState__vel_foot_left(untyped_member, index));
  auto & value = *reinterpret_cast<float *>(untyped_value);
  value = item;
}

void assign_function__RobotState__vel_foot_left(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<float *>(
    get_function__RobotState__vel_foot_left(untyped_member, index));
  const auto & value = *reinterpret_cast<const float *>(untyped_value);
  item = value;
}

size_t size_function__RobotState__vel_foot_right(const void * untyped_member)
{
  (void)untyped_member;
  return 3;
}

const void * get_const_function__RobotState__vel_foot_right(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<float, 3> *>(untyped_member);
  return &member[index];
}

void * get_function__RobotState__vel_foot_right(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<float, 3> *>(untyped_member);
  return &member[index];
}

void fetch_function__RobotState__vel_foot_right(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const float *>(
    get_const_function__RobotState__vel_foot_right(untyped_member, index));
  auto & value = *reinterpret_cast<float *>(untyped_value);
  value = item;
}

void assign_function__RobotState__vel_foot_right(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<float *>(
    get_function__RobotState__vel_foot_right(untyped_member, index));
  const auto & value = *reinterpret_cast<const float *>(untyped_value);
  item = value;
}

size_t size_function__RobotState__grf_left(const void * untyped_member)
{
  (void)untyped_member;
  return 3;
}

const void * get_const_function__RobotState__grf_left(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<float, 3> *>(untyped_member);
  return &member[index];
}

void * get_function__RobotState__grf_left(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<float, 3> *>(untyped_member);
  return &member[index];
}

void fetch_function__RobotState__grf_left(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const float *>(
    get_const_function__RobotState__grf_left(untyped_member, index));
  auto & value = *reinterpret_cast<float *>(untyped_value);
  value = item;
}

void assign_function__RobotState__grf_left(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<float *>(
    get_function__RobotState__grf_left(untyped_member, index));
  const auto & value = *reinterpret_cast<const float *>(untyped_value);
  item = value;
}

size_t size_function__RobotState__grf_right(const void * untyped_member)
{
  (void)untyped_member;
  return 3;
}

const void * get_const_function__RobotState__grf_right(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<float, 3> *>(untyped_member);
  return &member[index];
}

void * get_function__RobotState__grf_right(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<float, 3> *>(untyped_member);
  return &member[index];
}

void fetch_function__RobotState__grf_right(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const float *>(
    get_const_function__RobotState__grf_right(untyped_member, index));
  auto & value = *reinterpret_cast<float *>(untyped_value);
  value = item;
}

void assign_function__RobotState__grf_right(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<float *>(
    get_function__RobotState__grf_right(untyped_member, index));
  const auto & value = *reinterpret_cast<const float *>(untyped_value);
  item = value;
}

size_t size_function__RobotState__grf_vertical_filtered(const void * untyped_member)
{
  (void)untyped_member;
  return 2;
}

const void * get_const_function__RobotState__grf_vertical_filtered(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<float, 2> *>(untyped_member);
  return &member[index];
}

void * get_function__RobotState__grf_vertical_filtered(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<float, 2> *>(untyped_member);
  return &member[index];
}

void fetch_function__RobotState__grf_vertical_filtered(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const float *>(
    get_const_function__RobotState__grf_vertical_filtered(untyped_member, index));
  auto & value = *reinterpret_cast<float *>(untyped_value);
  value = item;
}

void assign_function__RobotState__grf_vertical_filtered(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<float *>(
    get_function__RobotState__grf_vertical_filtered(untyped_member, index));
  const auto & value = *reinterpret_cast<const float *>(untyped_value);
  item = value;
}

size_t size_function__RobotState__temp(const void * untyped_member)
{
  (void)untyped_member;
  return 12;
}

const void * get_const_function__RobotState__temp(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<float, 12> *>(untyped_member);
  return &member[index];
}

void * get_function__RobotState__temp(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<float, 12> *>(untyped_member);
  return &member[index];
}

void fetch_function__RobotState__temp(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const float *>(
    get_const_function__RobotState__temp(untyped_member, index));
  auto & value = *reinterpret_cast<float *>(untyped_value);
  value = item;
}

void assign_function__RobotState__temp(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<float *>(
    get_function__RobotState__temp(untyped_member, index));
  const auto & value = *reinterpret_cast<const float *>(untyped_value);
  item = value;
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember RobotState_message_member_array[28] = {
  {
    "header",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<std_msgs::msg::Header>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(custom_msg::msg::RobotState, header),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "control_cmd",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(custom_msg::msg::RobotState, control_cmd),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "jtau_leg",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    18,  // array size
    false,  // is upper bound
    offsetof(custom_msg::msg::RobotState, jtau_leg),  // bytes offset in struct
    nullptr,  // default value
    size_function__RobotState__jtau_leg,  // size() function pointer
    get_const_function__RobotState__jtau_leg,  // get_const(index) function pointer
    get_function__RobotState__jtau_leg,  // get(index) function pointer
    fetch_function__RobotState__jtau_leg,  // fetch(index, &value) function pointer
    assign_function__RobotState__jtau_leg,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "jvel_leg",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    18,  // array size
    false,  // is upper bound
    offsetof(custom_msg::msg::RobotState, jvel_leg),  // bytes offset in struct
    nullptr,  // default value
    size_function__RobotState__jvel_leg,  // size() function pointer
    get_const_function__RobotState__jvel_leg,  // get_const(index) function pointer
    get_function__RobotState__jvel_leg,  // get(index) function pointer
    fetch_function__RobotState__jvel_leg,  // fetch(index, &value) function pointer
    assign_function__RobotState__jvel_leg,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "jpos_leg",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    18,  // array size
    false,  // is upper bound
    offsetof(custom_msg::msg::RobotState, jpos_leg),  // bytes offset in struct
    nullptr,  // default value
    size_function__RobotState__jpos_leg,  // size() function pointer
    get_const_function__RobotState__jpos_leg,  // get_const(index) function pointer
    get_function__RobotState__jpos_leg,  // get(index) function pointer
    fetch_function__RobotState__jpos_leg,  // fetch(index, &value) function pointer
    assign_function__RobotState__jpos_leg,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "jtau_leg_des",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    18,  // array size
    false,  // is upper bound
    offsetof(custom_msg::msg::RobotState, jtau_leg_des),  // bytes offset in struct
    nullptr,  // default value
    size_function__RobotState__jtau_leg_des,  // size() function pointer
    get_const_function__RobotState__jtau_leg_des,  // get_const(index) function pointer
    get_function__RobotState__jtau_leg_des,  // get(index) function pointer
    fetch_function__RobotState__jtau_leg_des,  // fetch(index, &value) function pointer
    assign_function__RobotState__jtau_leg_des,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "jvel_leg_des",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    18,  // array size
    false,  // is upper bound
    offsetof(custom_msg::msg::RobotState, jvel_leg_des),  // bytes offset in struct
    nullptr,  // default value
    size_function__RobotState__jvel_leg_des,  // size() function pointer
    get_const_function__RobotState__jvel_leg_des,  // get_const(index) function pointer
    get_function__RobotState__jvel_leg_des,  // get(index) function pointer
    fetch_function__RobotState__jvel_leg_des,  // fetch(index, &value) function pointer
    assign_function__RobotState__jvel_leg_des,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "jpos_leg_des",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    18,  // array size
    false,  // is upper bound
    offsetof(custom_msg::msg::RobotState, jpos_leg_des),  // bytes offset in struct
    nullptr,  // default value
    size_function__RobotState__jpos_leg_des,  // size() function pointer
    get_const_function__RobotState__jpos_leg_des,  // get_const(index) function pointer
    get_function__RobotState__jpos_leg_des,  // get(index) function pointer
    fetch_function__RobotState__jpos_leg_des,  // fetch(index, &value) function pointer
    assign_function__RobotState__jpos_leg_des,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "jpower_leg",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    18,  // array size
    false,  // is upper bound
    offsetof(custom_msg::msg::RobotState, jpower_leg),  // bytes offset in struct
    nullptr,  // default value
    size_function__RobotState__jpower_leg,  // size() function pointer
    get_const_function__RobotState__jpower_leg,  // get_const(index) function pointer
    get_function__RobotState__jpower_leg,  // get(index) function pointer
    fetch_function__RobotState__jpower_leg,  // fetch(index, &value) function pointer
    assign_function__RobotState__jpower_leg,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "jpos_cmd_leg",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    18,  // array size
    false,  // is upper bound
    offsetof(custom_msg::msg::RobotState, jpos_cmd_leg),  // bytes offset in struct
    nullptr,  // default value
    size_function__RobotState__jpos_cmd_leg,  // size() function pointer
    get_const_function__RobotState__jpos_cmd_leg,  // get_const(index) function pointer
    get_function__RobotState__jpos_cmd_leg,  // get(index) function pointer
    fetch_function__RobotState__jpos_cmd_leg,  // fetch(index, &value) function pointer
    assign_function__RobotState__jpos_cmd_leg,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "jtau_arm",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    8,  // array size
    false,  // is upper bound
    offsetof(custom_msg::msg::RobotState, jtau_arm),  // bytes offset in struct
    nullptr,  // default value
    size_function__RobotState__jtau_arm,  // size() function pointer
    get_const_function__RobotState__jtau_arm,  // get_const(index) function pointer
    get_function__RobotState__jtau_arm,  // get(index) function pointer
    fetch_function__RobotState__jtau_arm,  // fetch(index, &value) function pointer
    assign_function__RobotState__jtau_arm,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "jvel_arm",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    8,  // array size
    false,  // is upper bound
    offsetof(custom_msg::msg::RobotState, jvel_arm),  // bytes offset in struct
    nullptr,  // default value
    size_function__RobotState__jvel_arm,  // size() function pointer
    get_const_function__RobotState__jvel_arm,  // get_const(index) function pointer
    get_function__RobotState__jvel_arm,  // get(index) function pointer
    fetch_function__RobotState__jvel_arm,  // fetch(index, &value) function pointer
    assign_function__RobotState__jvel_arm,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "jpos_arm",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    8,  // array size
    false,  // is upper bound
    offsetof(custom_msg::msg::RobotState, jpos_arm),  // bytes offset in struct
    nullptr,  // default value
    size_function__RobotState__jpos_arm,  // size() function pointer
    get_const_function__RobotState__jpos_arm,  // get_const(index) function pointer
    get_function__RobotState__jpos_arm,  // get(index) function pointer
    fetch_function__RobotState__jpos_arm,  // fetch(index, &value) function pointer
    assign_function__RobotState__jpos_arm,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "jtau_total",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(custom_msg::msg::RobotState, jtau_total),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "jpower_total",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(custom_msg::msg::RobotState, jpower_total),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "pos_body",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    3,  // array size
    false,  // is upper bound
    offsetof(custom_msg::msg::RobotState, pos_body),  // bytes offset in struct
    nullptr,  // default value
    size_function__RobotState__pos_body,  // size() function pointer
    get_const_function__RobotState__pos_body,  // get_const(index) function pointer
    get_function__RobotState__pos_body,  // get(index) function pointer
    fetch_function__RobotState__pos_body,  // fetch(index, &value) function pointer
    assign_function__RobotState__pos_body,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "vel_body",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    3,  // array size
    false,  // is upper bound
    offsetof(custom_msg::msg::RobotState, vel_body),  // bytes offset in struct
    nullptr,  // default value
    size_function__RobotState__vel_body,  // size() function pointer
    get_const_function__RobotState__vel_body,  // get_const(index) function pointer
    get_function__RobotState__vel_body,  // get(index) function pointer
    fetch_function__RobotState__vel_body,  // fetch(index, &value) function pointer
    assign_function__RobotState__vel_body,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "acc_body",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    3,  // array size
    false,  // is upper bound
    offsetof(custom_msg::msg::RobotState, acc_body),  // bytes offset in struct
    nullptr,  // default value
    size_function__RobotState__acc_body,  // size() function pointer
    get_const_function__RobotState__acc_body,  // get_const(index) function pointer
    get_function__RobotState__acc_body,  // get(index) function pointer
    fetch_function__RobotState__acc_body,  // fetch(index, &value) function pointer
    assign_function__RobotState__acc_body,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "ori_body",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    4,  // array size
    false,  // is upper bound
    offsetof(custom_msg::msg::RobotState, ori_body),  // bytes offset in struct
    nullptr,  // default value
    size_function__RobotState__ori_body,  // size() function pointer
    get_const_function__RobotState__ori_body,  // get_const(index) function pointer
    get_function__RobotState__ori_body,  // get(index) function pointer
    fetch_function__RobotState__ori_body,  // fetch(index, &value) function pointer
    assign_function__RobotState__ori_body,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "omega_body",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    3,  // array size
    false,  // is upper bound
    offsetof(custom_msg::msg::RobotState, omega_body),  // bytes offset in struct
    nullptr,  // default value
    size_function__RobotState__omega_body,  // size() function pointer
    get_const_function__RobotState__omega_body,  // get_const(index) function pointer
    get_function__RobotState__omega_body,  // get(index) function pointer
    fetch_function__RobotState__omega_body,  // fetch(index, &value) function pointer
    assign_function__RobotState__omega_body,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "pos_foot_left",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    3,  // array size
    false,  // is upper bound
    offsetof(custom_msg::msg::RobotState, pos_foot_left),  // bytes offset in struct
    nullptr,  // default value
    size_function__RobotState__pos_foot_left,  // size() function pointer
    get_const_function__RobotState__pos_foot_left,  // get_const(index) function pointer
    get_function__RobotState__pos_foot_left,  // get(index) function pointer
    fetch_function__RobotState__pos_foot_left,  // fetch(index, &value) function pointer
    assign_function__RobotState__pos_foot_left,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "pos_foot_right",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    3,  // array size
    false,  // is upper bound
    offsetof(custom_msg::msg::RobotState, pos_foot_right),  // bytes offset in struct
    nullptr,  // default value
    size_function__RobotState__pos_foot_right,  // size() function pointer
    get_const_function__RobotState__pos_foot_right,  // get_const(index) function pointer
    get_function__RobotState__pos_foot_right,  // get(index) function pointer
    fetch_function__RobotState__pos_foot_right,  // fetch(index, &value) function pointer
    assign_function__RobotState__pos_foot_right,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "vel_foot_left",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    3,  // array size
    false,  // is upper bound
    offsetof(custom_msg::msg::RobotState, vel_foot_left),  // bytes offset in struct
    nullptr,  // default value
    size_function__RobotState__vel_foot_left,  // size() function pointer
    get_const_function__RobotState__vel_foot_left,  // get_const(index) function pointer
    get_function__RobotState__vel_foot_left,  // get(index) function pointer
    fetch_function__RobotState__vel_foot_left,  // fetch(index, &value) function pointer
    assign_function__RobotState__vel_foot_left,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "vel_foot_right",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    3,  // array size
    false,  // is upper bound
    offsetof(custom_msg::msg::RobotState, vel_foot_right),  // bytes offset in struct
    nullptr,  // default value
    size_function__RobotState__vel_foot_right,  // size() function pointer
    get_const_function__RobotState__vel_foot_right,  // get_const(index) function pointer
    get_function__RobotState__vel_foot_right,  // get(index) function pointer
    fetch_function__RobotState__vel_foot_right,  // fetch(index, &value) function pointer
    assign_function__RobotState__vel_foot_right,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "grf_left",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    3,  // array size
    false,  // is upper bound
    offsetof(custom_msg::msg::RobotState, grf_left),  // bytes offset in struct
    nullptr,  // default value
    size_function__RobotState__grf_left,  // size() function pointer
    get_const_function__RobotState__grf_left,  // get_const(index) function pointer
    get_function__RobotState__grf_left,  // get(index) function pointer
    fetch_function__RobotState__grf_left,  // fetch(index, &value) function pointer
    assign_function__RobotState__grf_left,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "grf_right",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    3,  // array size
    false,  // is upper bound
    offsetof(custom_msg::msg::RobotState, grf_right),  // bytes offset in struct
    nullptr,  // default value
    size_function__RobotState__grf_right,  // size() function pointer
    get_const_function__RobotState__grf_right,  // get_const(index) function pointer
    get_function__RobotState__grf_right,  // get(index) function pointer
    fetch_function__RobotState__grf_right,  // fetch(index, &value) function pointer
    assign_function__RobotState__grf_right,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "grf_vertical_filtered",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    2,  // array size
    false,  // is upper bound
    offsetof(custom_msg::msg::RobotState, grf_vertical_filtered),  // bytes offset in struct
    nullptr,  // default value
    size_function__RobotState__grf_vertical_filtered,  // size() function pointer
    get_const_function__RobotState__grf_vertical_filtered,  // get_const(index) function pointer
    get_function__RobotState__grf_vertical_filtered,  // get(index) function pointer
    fetch_function__RobotState__grf_vertical_filtered,  // fetch(index, &value) function pointer
    assign_function__RobotState__grf_vertical_filtered,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "temp",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    12,  // array size
    false,  // is upper bound
    offsetof(custom_msg::msg::RobotState, temp),  // bytes offset in struct
    nullptr,  // default value
    size_function__RobotState__temp,  // size() function pointer
    get_const_function__RobotState__temp,  // get_const(index) function pointer
    get_function__RobotState__temp,  // get(index) function pointer
    fetch_function__RobotState__temp,  // fetch(index, &value) function pointer
    assign_function__RobotState__temp,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers RobotState_message_members = {
  "custom_msg::msg",  // message namespace
  "RobotState",  // message name
  28,  // number of fields
  sizeof(custom_msg::msg::RobotState),
  RobotState_message_member_array,  // message members
  RobotState_init_function,  // function to initialize message memory (memory has to be allocated)
  RobotState_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t RobotState_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &RobotState_message_members,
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
get_message_type_support_handle<custom_msg::msg::RobotState>()
{
  return &::custom_msg::msg::rosidl_typesupport_introspection_cpp::RobotState_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, custom_msg, msg, RobotState)() {
  return &::custom_msg::msg::rosidl_typesupport_introspection_cpp::RobotState_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
