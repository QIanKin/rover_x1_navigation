// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from custom_msg:msg/TagsDetection.idl
// generated code does not contain a copyright notice

#ifndef CUSTOM_MSG__MSG__DETAIL__TAGS_DETECTION__STRUCT_HPP_
#define CUSTOM_MSG__MSG__DETAIL__TAGS_DETECTION__STRUCT_HPP_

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
# define DEPRECATED__custom_msg__msg__TagsDetection __attribute__((deprecated))
#else
# define DEPRECATED__custom_msg__msg__TagsDetection __declspec(deprecated)
#endif

namespace custom_msg
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct TagsDetection_
{
  using Type = TagsDetection_<ContainerAllocator>;

  explicit TagsDetection_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->detect_state = false;
      this->tags_num = 0;
    }
  }

  explicit TagsDetection_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->detect_state = false;
      this->tags_num = 0;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _detect_state_type =
    bool;
  _detect_state_type detect_state;
  using _tags_num_type =
    int8_t;
  _tags_num_type tags_num;
  using _tags_id_type =
    std::vector<int8_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int8_t>>;
  _tags_id_type tags_id;
  using _tags_position_type =
    std::vector<float, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<float>>;
  _tags_position_type tags_position;
  using _tags_eular_angle_type =
    std::vector<float, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<float>>;
  _tags_eular_angle_type tags_eular_angle;
  using _tags_rotation_type =
    std::vector<float, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<float>>;
  _tags_rotation_type tags_rotation;
  using _tags_translation_type =
    std::vector<float, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<float>>;
  _tags_translation_type tags_translation;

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
  Type & set__tags_num(
    const int8_t & _arg)
  {
    this->tags_num = _arg;
    return *this;
  }
  Type & set__tags_id(
    const std::vector<int8_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int8_t>> & _arg)
  {
    this->tags_id = _arg;
    return *this;
  }
  Type & set__tags_position(
    const std::vector<float, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<float>> & _arg)
  {
    this->tags_position = _arg;
    return *this;
  }
  Type & set__tags_eular_angle(
    const std::vector<float, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<float>> & _arg)
  {
    this->tags_eular_angle = _arg;
    return *this;
  }
  Type & set__tags_rotation(
    const std::vector<float, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<float>> & _arg)
  {
    this->tags_rotation = _arg;
    return *this;
  }
  Type & set__tags_translation(
    const std::vector<float, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<float>> & _arg)
  {
    this->tags_translation = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    custom_msg::msg::TagsDetection_<ContainerAllocator> *;
  using ConstRawPtr =
    const custom_msg::msg::TagsDetection_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<custom_msg::msg::TagsDetection_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<custom_msg::msg::TagsDetection_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      custom_msg::msg::TagsDetection_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<custom_msg::msg::TagsDetection_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      custom_msg::msg::TagsDetection_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<custom_msg::msg::TagsDetection_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<custom_msg::msg::TagsDetection_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<custom_msg::msg::TagsDetection_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__custom_msg__msg__TagsDetection
    std::shared_ptr<custom_msg::msg::TagsDetection_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__custom_msg__msg__TagsDetection
    std::shared_ptr<custom_msg::msg::TagsDetection_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const TagsDetection_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->detect_state != other.detect_state) {
      return false;
    }
    if (this->tags_num != other.tags_num) {
      return false;
    }
    if (this->tags_id != other.tags_id) {
      return false;
    }
    if (this->tags_position != other.tags_position) {
      return false;
    }
    if (this->tags_eular_angle != other.tags_eular_angle) {
      return false;
    }
    if (this->tags_rotation != other.tags_rotation) {
      return false;
    }
    if (this->tags_translation != other.tags_translation) {
      return false;
    }
    return true;
  }
  bool operator!=(const TagsDetection_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct TagsDetection_

// alias to use template instance with default allocator
using TagsDetection =
  custom_msg::msg::TagsDetection_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace custom_msg

#endif  // CUSTOM_MSG__MSG__DETAIL__TAGS_DETECTION__STRUCT_HPP_
