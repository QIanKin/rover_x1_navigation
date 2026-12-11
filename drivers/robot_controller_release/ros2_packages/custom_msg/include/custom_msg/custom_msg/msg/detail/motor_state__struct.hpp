// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from custom_msg:msg/MotorState.idl
// generated code does not contain a copyright notice

#ifndef CUSTOM_MSG__MSG__DETAIL__MOTOR_STATE__STRUCT_HPP_
#define CUSTOM_MSG__MSG__DETAIL__MOTOR_STATE__STRUCT_HPP_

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
# define DEPRECATED__custom_msg__msg__MotorState __attribute__((deprecated))
#else
# define DEPRECATED__custom_msg__msg__MotorState __declspec(deprecated)
#endif

namespace custom_msg
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct MotorState_
{
  using Type = MotorState_<ContainerAllocator>;

  explicit MotorState_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->motor_state = 0;
      std::fill<typename std::array<float, 24>::iterator, float>(this->cmd_q.begin(), this->cmd_q.end(), 0.0f);
      std::fill<typename std::array<float, 24>::iterator, float>(this->cmd_dq.begin(), this->cmd_dq.end(), 0.0f);
      std::fill<typename std::array<float, 24>::iterator, float>(this->cmd_tau.begin(), this->cmd_tau.end(), 0.0f);
      std::fill<typename std::array<float, 24>::iterator, float>(this->sta_q.begin(), this->sta_q.end(), 0.0f);
      std::fill<typename std::array<float, 24>::iterator, float>(this->sta_dq.begin(), this->sta_dq.end(), 0.0f);
      std::fill<typename std::array<float, 24>::iterator, float>(this->sta_tau.begin(), this->sta_tau.end(), 0.0f);
    }
  }

  explicit MotorState_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    cmd_q(_alloc),
    cmd_dq(_alloc),
    cmd_tau(_alloc),
    sta_q(_alloc),
    sta_dq(_alloc),
    sta_tau(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->motor_state = 0;
      std::fill<typename std::array<float, 24>::iterator, float>(this->cmd_q.begin(), this->cmd_q.end(), 0.0f);
      std::fill<typename std::array<float, 24>::iterator, float>(this->cmd_dq.begin(), this->cmd_dq.end(), 0.0f);
      std::fill<typename std::array<float, 24>::iterator, float>(this->cmd_tau.begin(), this->cmd_tau.end(), 0.0f);
      std::fill<typename std::array<float, 24>::iterator, float>(this->sta_q.begin(), this->sta_q.end(), 0.0f);
      std::fill<typename std::array<float, 24>::iterator, float>(this->sta_dq.begin(), this->sta_dq.end(), 0.0f);
      std::fill<typename std::array<float, 24>::iterator, float>(this->sta_tau.begin(), this->sta_tau.end(), 0.0f);
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _motor_state_type =
    uint8_t;
  _motor_state_type motor_state;
  using _cmd_q_type =
    std::array<float, 24>;
  _cmd_q_type cmd_q;
  using _cmd_dq_type =
    std::array<float, 24>;
  _cmd_dq_type cmd_dq;
  using _cmd_tau_type =
    std::array<float, 24>;
  _cmd_tau_type cmd_tau;
  using _sta_q_type =
    std::array<float, 24>;
  _sta_q_type sta_q;
  using _sta_dq_type =
    std::array<float, 24>;
  _sta_dq_type sta_dq;
  using _sta_tau_type =
    std::array<float, 24>;
  _sta_tau_type sta_tau;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__motor_state(
    const uint8_t & _arg)
  {
    this->motor_state = _arg;
    return *this;
  }
  Type & set__cmd_q(
    const std::array<float, 24> & _arg)
  {
    this->cmd_q = _arg;
    return *this;
  }
  Type & set__cmd_dq(
    const std::array<float, 24> & _arg)
  {
    this->cmd_dq = _arg;
    return *this;
  }
  Type & set__cmd_tau(
    const std::array<float, 24> & _arg)
  {
    this->cmd_tau = _arg;
    return *this;
  }
  Type & set__sta_q(
    const std::array<float, 24> & _arg)
  {
    this->sta_q = _arg;
    return *this;
  }
  Type & set__sta_dq(
    const std::array<float, 24> & _arg)
  {
    this->sta_dq = _arg;
    return *this;
  }
  Type & set__sta_tau(
    const std::array<float, 24> & _arg)
  {
    this->sta_tau = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    custom_msg::msg::MotorState_<ContainerAllocator> *;
  using ConstRawPtr =
    const custom_msg::msg::MotorState_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<custom_msg::msg::MotorState_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<custom_msg::msg::MotorState_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      custom_msg::msg::MotorState_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<custom_msg::msg::MotorState_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      custom_msg::msg::MotorState_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<custom_msg::msg::MotorState_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<custom_msg::msg::MotorState_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<custom_msg::msg::MotorState_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__custom_msg__msg__MotorState
    std::shared_ptr<custom_msg::msg::MotorState_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__custom_msg__msg__MotorState
    std::shared_ptr<custom_msg::msg::MotorState_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MotorState_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->motor_state != other.motor_state) {
      return false;
    }
    if (this->cmd_q != other.cmd_q) {
      return false;
    }
    if (this->cmd_dq != other.cmd_dq) {
      return false;
    }
    if (this->cmd_tau != other.cmd_tau) {
      return false;
    }
    if (this->sta_q != other.sta_q) {
      return false;
    }
    if (this->sta_dq != other.sta_dq) {
      return false;
    }
    if (this->sta_tau != other.sta_tau) {
      return false;
    }
    return true;
  }
  bool operator!=(const MotorState_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MotorState_

// alias to use template instance with default allocator
using MotorState =
  custom_msg::msg::MotorState_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace custom_msg

#endif  // CUSTOM_MSG__MSG__DETAIL__MOTOR_STATE__STRUCT_HPP_
