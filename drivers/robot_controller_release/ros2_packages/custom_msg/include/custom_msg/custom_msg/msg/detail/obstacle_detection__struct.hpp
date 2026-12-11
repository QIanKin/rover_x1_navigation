// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from custom_msg:msg/ObstacleDetection.idl
// generated code does not contain a copyright notice

#ifndef CUSTOM_MSG__MSG__DETAIL__OBSTACLE_DETECTION__STRUCT_HPP_
#define CUSTOM_MSG__MSG__DETAIL__OBSTACLE_DETECTION__STRUCT_HPP_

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
# define DEPRECATED__custom_msg__msg__ObstacleDetection __attribute__((deprecated))
#else
# define DEPRECATED__custom_msg__msg__ObstacleDetection __declspec(deprecated)
#endif

namespace custom_msg
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct ObstacleDetection_
{
  using Type = ObstacleDetection_<ContainerAllocator>;

  explicit ObstacleDetection_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->detect_state = false;
      this->direction = 0;
    }
  }

  explicit ObstacleDetection_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->detect_state = false;
      this->direction = 0;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _detect_state_type =
    bool;
  _detect_state_type detect_state;
  using _direction_type =
    int8_t;
  _direction_type direction;
  using _obstacle_position_type =
    std::vector<float, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<float>>;
  _obstacle_position_type obstacle_position;
  using _obstacle_volume_type =
    std::vector<float, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<float>>;
  _obstacle_volume_type obstacle_volume;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__detect_state(
    const bool & _arg)
  {
    this->detect_state = _arg;
    return *this;
  }
  Type & set__direction(
    const int8_t & _arg)
  {
    this->direction = _arg;
    return *this;
  }
  Type & set__obstacle_position(
    const std::vector<float, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<float>> & _arg)
  {
    this->obstacle_position = _arg;
    return *this;
  }
  Type & set__obstacle_volume(
    const std::vector<float, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<float>> & _arg)
  {
    this->obstacle_volume = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    custom_msg::msg::ObstacleDetection_<ContainerAllocator> *;
  using ConstRawPtr =
    const custom_msg::msg::ObstacleDetection_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<custom_msg::msg::ObstacleDetection_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<custom_msg::msg::ObstacleDetection_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      custom_msg::msg::ObstacleDetection_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<custom_msg::msg::ObstacleDetection_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      custom_msg::msg::ObstacleDetection_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<custom_msg::msg::ObstacleDetection_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<custom_msg::msg::ObstacleDetection_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<custom_msg::msg::ObstacleDetection_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__custom_msg__msg__ObstacleDetection
    std::shared_ptr<custom_msg::msg::ObstacleDetection_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__custom_msg__msg__ObstacleDetection
    std::shared_ptr<custom_msg::msg::ObstacleDetection_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ObstacleDetection_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->detect_state != other.detect_state) {
      return false;
    }
    if (this->direction != other.direction) {
      return false;
    }
    if (this->obstacle_position != other.obstacle_position) {
      return false;
    }
    if (this->obstacle_volume != other.obstacle_volume) {
      return false;
    }
    return true;
  }
  bool operator!=(const ObstacleDetection_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ObstacleDetection_

// alias to use template instance with default allocator
using ObstacleDetection =
  custom_msg::msg::ObstacleDetection_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace custom_msg

#endif  // CUSTOM_MSG__MSG__DETAIL__OBSTACLE_DETECTION__STRUCT_HPP_
