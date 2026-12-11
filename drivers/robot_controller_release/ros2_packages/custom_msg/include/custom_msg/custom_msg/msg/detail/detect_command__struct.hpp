// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from custom_msg:msg/DetectCommand.idl
// generated code does not contain a copyright notice

#ifndef CUSTOM_MSG__MSG__DETAIL__DETECT_COMMAND__STRUCT_HPP_
#define CUSTOM_MSG__MSG__DETAIL__DETECT_COMMAND__STRUCT_HPP_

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
# define DEPRECATED__custom_msg__msg__DetectCommand __attribute__((deprecated))
#else
# define DEPRECATED__custom_msg__msg__DetectCommand __declspec(deprecated)
#endif

namespace custom_msg
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct DetectCommand_
{
  using Type = DetectCommand_<ContainerAllocator>;

  explicit DetectCommand_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->classid = 0;
      this->run_mode = 0;
    }
  }

  explicit DetectCommand_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->classid = 0;
      this->run_mode = 0;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _classid_type =
    int8_t;
  _classid_type classid;
  using _run_mode_type =
    int8_t;
  _run_mode_type run_mode;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__classid(
    const int8_t & _arg)
  {
    this->classid = _arg;
    return *this;
  }
  Type & set__run_mode(
    const int8_t & _arg)
  {
    this->run_mode = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    custom_msg::msg::DetectCommand_<ContainerAllocator> *;
  using ConstRawPtr =
    const custom_msg::msg::DetectCommand_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<custom_msg::msg::DetectCommand_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<custom_msg::msg::DetectCommand_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      custom_msg::msg::DetectCommand_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<custom_msg::msg::DetectCommand_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      custom_msg::msg::DetectCommand_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<custom_msg::msg::DetectCommand_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<custom_msg::msg::DetectCommand_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<custom_msg::msg::DetectCommand_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__custom_msg__msg__DetectCommand
    std::shared_ptr<custom_msg::msg::DetectCommand_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__custom_msg__msg__DetectCommand
    std::shared_ptr<custom_msg::msg::DetectCommand_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const DetectCommand_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->classid != other.classid) {
      return false;
    }
    if (this->run_mode != other.run_mode) {
      return false;
    }
    return true;
  }
  bool operator!=(const DetectCommand_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct DetectCommand_

// alias to use template instance with default allocator
using DetectCommand =
  custom_msg::msg::DetectCommand_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace custom_msg

#endif  // CUSTOM_MSG__MSG__DETAIL__DETECT_COMMAND__STRUCT_HPP_
