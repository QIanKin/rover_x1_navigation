// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from custom_msg:msg/RobotState.idl
// generated code does not contain a copyright notice

#ifndef CUSTOM_MSG__MSG__DETAIL__ROBOT_STATE__STRUCT_HPP_
#define CUSTOM_MSG__MSG__DETAIL__ROBOT_STATE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__custom_msg__msg__RobotState __attribute__((deprecated))
#else
# define DEPRECATED__custom_msg__msg__RobotState __declspec(deprecated)
#endif

namespace custom_msg
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct RobotState_
{
  using Type = RobotState_<ContainerAllocator>;

  explicit RobotState_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->control_cmd = 0;
      std::fill<typename std::array<float, 18>::iterator, float>(this->jtau_leg.begin(), this->jtau_leg.end(), 0.0f);
      std::fill<typename std::array<float, 18>::iterator, float>(this->jvel_leg.begin(), this->jvel_leg.end(), 0.0f);
      std::fill<typename std::array<float, 18>::iterator, float>(this->jpos_leg.begin(), this->jpos_leg.end(), 0.0f);
      std::fill<typename std::array<float, 18>::iterator, float>(this->jtau_leg_des.begin(), this->jtau_leg_des.end(), 0.0f);
      std::fill<typename std::array<float, 18>::iterator, float>(this->jvel_leg_des.begin(), this->jvel_leg_des.end(), 0.0f);
      std::fill<typename std::array<float, 18>::iterator, float>(this->jpos_leg_des.begin(), this->jpos_leg_des.end(), 0.0f);
      std::fill<typename std::array<float, 18>::iterator, float>(this->jpower_leg.begin(), this->jpower_leg.end(), 0.0f);
      std::fill<typename std::array<float, 18>::iterator, float>(this->jpos_cmd_leg.begin(), this->jpos_cmd_leg.end(), 0.0f);
      std::fill<typename std::array<float, 8>::iterator, float>(this->jtau_arm.begin(), this->jtau_arm.end(), 0.0f);
      std::fill<typename std::array<float, 8>::iterator, float>(this->jvel_arm.begin(), this->jvel_arm.end(), 0.0f);
      std::fill<typename std::array<float, 8>::iterator, float>(this->jpos_arm.begin(), this->jpos_arm.end(), 0.0f);
      this->jtau_total = 0.0f;
      this->jpower_total = 0.0f;
      std::fill<typename std::array<float, 3>::iterator, float>(this->pos_body.begin(), this->pos_body.end(), 0.0f);
      std::fill<typename std::array<float, 3>::iterator, float>(this->vel_body.begin(), this->vel_body.end(), 0.0f);
      std::fill<typename std::array<float, 3>::iterator, float>(this->acc_body.begin(), this->acc_body.end(), 0.0f);
      std::fill<typename std::array<float, 4>::iterator, float>(this->ori_body.begin(), this->ori_body.end(), 0.0f);
      std::fill<typename std::array<float, 3>::iterator, float>(this->omega_body.begin(), this->omega_body.end(), 0.0f);
      std::fill<typename std::array<float, 3>::iterator, float>(this->pos_foot_left.begin(), this->pos_foot_left.end(), 0.0f);
      std::fill<typename std::array<float, 3>::iterator, float>(this->pos_foot_right.begin(), this->pos_foot_right.end(), 0.0f);
      std::fill<typename std::array<float, 3>::iterator, float>(this->vel_foot_left.begin(), this->vel_foot_left.end(), 0.0f);
      std::fill<typename std::array<float, 3>::iterator, float>(this->vel_foot_right.begin(), this->vel_foot_right.end(), 0.0f);
      std::fill<typename std::array<float, 3>::iterator, float>(this->grf_left.begin(), this->grf_left.end(), 0.0f);
      std::fill<typename std::array<float, 3>::iterator, float>(this->grf_right.begin(), this->grf_right.end(), 0.0f);
      std::fill<typename std::array<float, 2>::iterator, float>(this->grf_vertical_filtered.begin(), this->grf_vertical_filtered.end(), 0.0f);
      std::fill<typename std::array<float, 12>::iterator, float>(this->temp.begin(), this->temp.end(), 0.0f);
    }
  }

  explicit RobotState_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    jtau_leg(_alloc),
    jvel_leg(_alloc),
    jpos_leg(_alloc),
    jtau_leg_des(_alloc),
    jvel_leg_des(_alloc),
    jpos_leg_des(_alloc),
    jpower_leg(_alloc),
    jpos_cmd_leg(_alloc),
    jtau_arm(_alloc),
    jvel_arm(_alloc),
    jpos_arm(_alloc),
    pos_body(_alloc),
    vel_body(_alloc),
    acc_body(_alloc),
    ori_body(_alloc),
    omega_body(_alloc),
    pos_foot_left(_alloc),
    pos_foot_right(_alloc),
    vel_foot_left(_alloc),
    vel_foot_right(_alloc),
    grf_left(_alloc),
    grf_right(_alloc),
    grf_vertical_filtered(_alloc),
    temp(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->control_cmd = 0;
      std::fill<typename std::array<float, 18>::iterator, float>(this->jtau_leg.begin(), this->jtau_leg.end(), 0.0f);
      std::fill<typename std::array<float, 18>::iterator, float>(this->jvel_leg.begin(), this->jvel_leg.end(), 0.0f);
      std::fill<typename std::array<float, 18>::iterator, float>(this->jpos_leg.begin(), this->jpos_leg.end(), 0.0f);
      std::fill<typename std::array<float, 18>::iterator, float>(this->jtau_leg_des.begin(), this->jtau_leg_des.end(), 0.0f);
      std::fill<typename std::array<float, 18>::iterator, float>(this->jvel_leg_des.begin(), this->jvel_leg_des.end(), 0.0f);
      std::fill<typename std::array<float, 18>::iterator, float>(this->jpos_leg_des.begin(), this->jpos_leg_des.end(), 0.0f);
      std::fill<typename std::array<float, 18>::iterator, float>(this->jpower_leg.begin(), this->jpower_leg.end(), 0.0f);
      std::fill<typename std::array<float, 18>::iterator, float>(this->jpos_cmd_leg.begin(), this->jpos_cmd_leg.end(), 0.0f);
      std::fill<typename std::array<float, 8>::iterator, float>(this->jtau_arm.begin(), this->jtau_arm.end(), 0.0f);
      std::fill<typename std::array<float, 8>::iterator, float>(this->jvel_arm.begin(), this->jvel_arm.end(), 0.0f);
      std::fill<typename std::array<float, 8>::iterator, float>(this->jpos_arm.begin(), this->jpos_arm.end(), 0.0f);
      this->jtau_total = 0.0f;
      this->jpower_total = 0.0f;
      std::fill<typename std::array<float, 3>::iterator, float>(this->pos_body.begin(), this->pos_body.end(), 0.0f);
      std::fill<typename std::array<float, 3>::iterator, float>(this->vel_body.begin(), this->vel_body.end(), 0.0f);
      std::fill<typename std::array<float, 3>::iterator, float>(this->acc_body.begin(), this->acc_body.end(), 0.0f);
      std::fill<typename std::array<float, 4>::iterator, float>(this->ori_body.begin(), this->ori_body.end(), 0.0f);
      std::fill<typename std::array<float, 3>::iterator, float>(this->omega_body.begin(), this->omega_body.end(), 0.0f);
      std::fill<typename std::array<float, 3>::iterator, float>(this->pos_foot_left.begin(), this->pos_foot_left.end(), 0.0f);
      std::fill<typename std::array<float, 3>::iterator, float>(this->pos_foot_right.begin(), this->pos_foot_right.end(), 0.0f);
      std::fill<typename std::array<float, 3>::iterator, float>(this->vel_foot_left.begin(), this->vel_foot_left.end(), 0.0f);
      std::fill<typename std::array<float, 3>::iterator, float>(this->vel_foot_right.begin(), this->vel_foot_right.end(), 0.0f);
      std::fill<typename std::array<float, 3>::iterator, float>(this->grf_left.begin(), this->grf_left.end(), 0.0f);
      std::fill<typename std::array<float, 3>::iterator, float>(this->grf_right.begin(), this->grf_right.end(), 0.0f);
      std::fill<typename std::array<float, 2>::iterator, float>(this->grf_vertical_filtered.begin(), this->grf_vertical_filtered.end(), 0.0f);
      std::fill<typename std::array<float, 12>::iterator, float>(this->temp.begin(), this->temp.end(), 0.0f);
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _control_cmd_type =
    uint8_t;
  _control_cmd_type control_cmd;
  using _jtau_leg_type =
    std::array<float, 18>;
  _jtau_leg_type jtau_leg;
  using _jvel_leg_type =
    std::array<float, 18>;
  _jvel_leg_type jvel_leg;
  using _jpos_leg_type =
    std::array<float, 18>;
  _jpos_leg_type jpos_leg;
  using _jtau_leg_des_type =
    std::array<float, 18>;
  _jtau_leg_des_type jtau_leg_des;
  using _jvel_leg_des_type =
    std::array<float, 18>;
  _jvel_leg_des_type jvel_leg_des;
  using _jpos_leg_des_type =
    std::array<float, 18>;
  _jpos_leg_des_type jpos_leg_des;
  using _jpower_leg_type =
    std::array<float, 18>;
  _jpower_leg_type jpower_leg;
  using _jpos_cmd_leg_type =
    std::array<float, 18>;
  _jpos_cmd_leg_type jpos_cmd_leg;
  using _jtau_arm_type =
    std::array<float, 8>;
  _jtau_arm_type jtau_arm;
  using _jvel_arm_type =
    std::array<float, 8>;
  _jvel_arm_type jvel_arm;
  using _jpos_arm_type =
    std::array<float, 8>;
  _jpos_arm_type jpos_arm;
  using _jtau_total_type =
    float;
  _jtau_total_type jtau_total;
  using _jpower_total_type =
    float;
  _jpower_total_type jpower_total;
  using _pos_body_type =
    std::array<float, 3>;
  _pos_body_type pos_body;
  using _vel_body_type =
    std::array<float, 3>;
  _vel_body_type vel_body;
  using _acc_body_type =
    std::array<float, 3>;
  _acc_body_type acc_body;
  using _ori_body_type =
    std::array<float, 4>;
  _ori_body_type ori_body;
  using _omega_body_type =
    std::array<float, 3>;
  _omega_body_type omega_body;
  using _pos_foot_left_type =
    std::array<float, 3>;
  _pos_foot_left_type pos_foot_left;
  using _pos_foot_right_type =
    std::array<float, 3>;
  _pos_foot_right_type pos_foot_right;
  using _vel_foot_left_type =
    std::array<float, 3>;
  _vel_foot_left_type vel_foot_left;
  using _vel_foot_right_type =
    std::array<float, 3>;
  _vel_foot_right_type vel_foot_right;
  using _grf_left_type =
    std::array<float, 3>;
  _grf_left_type grf_left;
  using _grf_right_type =
    std::array<float, 3>;
  _grf_right_type grf_right;
  using _grf_vertical_filtered_type =
    std::array<float, 2>;
  _grf_vertical_filtered_type grf_vertical_filtered;
  using _temp_type =
    std::array<float, 12>;
  _temp_type temp;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__control_cmd(
    const uint8_t & _arg)
  {
    this->control_cmd = _arg;
    return *this;
  }
  Type & set__jtau_leg(
    const std::array<float, 18> & _arg)
  {
    this->jtau_leg = _arg;
    return *this;
  }
  Type & set__jvel_leg(
    const std::array<float, 18> & _arg)
  {
    this->jvel_leg = _arg;
    return *this;
  }
  Type & set__jpos_leg(
    const std::array<float, 18> & _arg)
  {
    this->jpos_leg = _arg;
    return *this;
  }
  Type & set__jtau_leg_des(
    const std::array<float, 18> & _arg)
  {
    this->jtau_leg_des = _arg;
    return *this;
  }
  Type & set__jvel_leg_des(
    const std::array<float, 18> & _arg)
  {
    this->jvel_leg_des = _arg;
    return *this;
  }
  Type & set__jpos_leg_des(
    const std::array<float, 18> & _arg)
  {
    this->jpos_leg_des = _arg;
    return *this;
  }
  Type & set__jpower_leg(
    const std::array<float, 18> & _arg)
  {
    this->jpower_leg = _arg;
    return *this;
  }
  Type & set__jpos_cmd_leg(
    const std::array<float, 18> & _arg)
  {
    this->jpos_cmd_leg = _arg;
    return *this;
  }
  Type & set__jtau_arm(
    const std::array<float, 8> & _arg)
  {
    this->jtau_arm = _arg;
    return *this;
  }
  Type & set__jvel_arm(
    const std::array<float, 8> & _arg)
  {
    this->jvel_arm = _arg;
    return *this;
  }
  Type & set__jpos_arm(
    const std::array<float, 8> & _arg)
  {
    this->jpos_arm = _arg;
    return *this;
  }
  Type & set__jtau_total(
    const float & _arg)
  {
    this->jtau_total = _arg;
    return *this;
  }
  Type & set__jpower_total(
    const float & _arg)
  {
    this->jpower_total = _arg;
    return *this;
  }
  Type & set__pos_body(
    const std::array<float, 3> & _arg)
  {
    this->pos_body = _arg;
    return *this;
  }
  Type & set__vel_body(
    const std::array<float, 3> & _arg)
  {
    this->vel_body = _arg;
    return *this;
  }
  Type & set__acc_body(
    const std::array<float, 3> & _arg)
  {
    this->acc_body = _arg;
    return *this;
  }
  Type & set__ori_body(
    const std::array<float, 4> & _arg)
  {
    this->ori_body = _arg;
    return *this;
  }
  Type & set__omega_body(
    const std::array<float, 3> & _arg)
  {
    this->omega_body = _arg;
    return *this;
  }
  Type & set__pos_foot_left(
    const std::array<float, 3> & _arg)
  {
    this->pos_foot_left = _arg;
    return *this;
  }
  Type & set__pos_foot_right(
    const std::array<float, 3> & _arg)
  {
    this->pos_foot_right = _arg;
    return *this;
  }
  Type & set__vel_foot_left(
    const std::array<float, 3> & _arg)
  {
    this->vel_foot_left = _arg;
    return *this;
  }
  Type & set__vel_foot_right(
    const std::array<float, 3> & _arg)
  {
    this->vel_foot_right = _arg;
    return *this;
  }
  Type & set__grf_left(
    const std::array<float, 3> & _arg)
  {
    this->grf_left = _arg;
    return *this;
  }
  Type & set__grf_right(
    const std::array<float, 3> & _arg)
  {
    this->grf_right = _arg;
    return *this;
  }
  Type & set__grf_vertical_filtered(
    const std::array<float, 2> & _arg)
  {
    this->grf_vertical_filtered = _arg;
    return *this;
  }
  Type & set__temp(
    const std::array<float, 12> & _arg)
  {
    this->temp = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    custom_msg::msg::RobotState_<ContainerAllocator> *;
  using ConstRawPtr =
    const custom_msg::msg::RobotState_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<custom_msg::msg::RobotState_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<custom_msg::msg::RobotState_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      custom_msg::msg::RobotState_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<custom_msg::msg::RobotState_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      custom_msg::msg::RobotState_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<custom_msg::msg::RobotState_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<custom_msg::msg::RobotState_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<custom_msg::msg::RobotState_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__custom_msg__msg__RobotState
    std::shared_ptr<custom_msg::msg::RobotState_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__custom_msg__msg__RobotState
    std::shared_ptr<custom_msg::msg::RobotState_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RobotState_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->control_cmd != other.control_cmd) {
      return false;
    }
    if (this->jtau_leg != other.jtau_leg) {
      return false;
    }
    if (this->jvel_leg != other.jvel_leg) {
      return false;
    }
    if (this->jpos_leg != other.jpos_leg) {
      return false;
    }
    if (this->jtau_leg_des != other.jtau_leg_des) {
      return false;
    }
    if (this->jvel_leg_des != other.jvel_leg_des) {
      return false;
    }
    if (this->jpos_leg_des != other.jpos_leg_des) {
      return false;
    }
    if (this->jpower_leg != other.jpower_leg) {
      return false;
    }
    if (this->jpos_cmd_leg != other.jpos_cmd_leg) {
      return false;
    }
    if (this->jtau_arm != other.jtau_arm) {
      return false;
    }
    if (this->jvel_arm != other.jvel_arm) {
      return false;
    }
    if (this->jpos_arm != other.jpos_arm) {
      return false;
    }
    if (this->jtau_total != other.jtau_total) {
      return false;
    }
    if (this->jpower_total != other.jpower_total) {
      return false;
    }
    if (this->pos_body != other.pos_body) {
      return false;
    }
    if (this->vel_body != other.vel_body) {
      return false;
    }
    if (this->acc_body != other.acc_body) {
      return false;
    }
    if (this->ori_body != other.ori_body) {
      return false;
    }
    if (this->omega_body != other.omega_body) {
      return false;
    }
    if (this->pos_foot_left != other.pos_foot_left) {
      return false;
    }
    if (this->pos_foot_right != other.pos_foot_right) {
      return false;
    }
    if (this->vel_foot_left != other.vel_foot_left) {
      return false;
    }
    if (this->vel_foot_right != other.vel_foot_right) {
      return false;
    }
    if (this->grf_left != other.grf_left) {
      return false;
    }
    if (this->grf_right != other.grf_right) {
      return false;
    }
    if (this->grf_vertical_filtered != other.grf_vertical_filtered) {
      return false;
    }
    if (this->temp != other.temp) {
      return false;
    }
    return true;
  }
  bool operator!=(const RobotState_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RobotState_

// alias to use template instance with default allocator
using RobotState =
  custom_msg::msg::RobotState_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace custom_msg

#endif  // CUSTOM_MSG__MSG__DETAIL__ROBOT_STATE__STRUCT_HPP_
