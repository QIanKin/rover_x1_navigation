// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from custom_msg:msg/MediaPlayer.idl
// generated code does not contain a copyright notice

#ifndef CUSTOM_MSG__MSG__DETAIL__MEDIA_PLAYER__STRUCT_HPP_
#define CUSTOM_MSG__MSG__DETAIL__MEDIA_PLAYER__STRUCT_HPP_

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
# define DEPRECATED__custom_msg__msg__MediaPlayer __attribute__((deprecated))
#else
# define DEPRECATED__custom_msg__msg__MediaPlayer __declspec(deprecated)
#endif

namespace custom_msg
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct MediaPlayer_
{
  using Type = MediaPlayer_<ContainerAllocator>;

  explicit MediaPlayer_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->cmd = 0l;
      this->media_file_name = "";
    }
  }

  explicit MediaPlayer_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    media_file_name(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->cmd = 0l;
      this->media_file_name = "";
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _cmd_type =
    int32_t;
  _cmd_type cmd;
  using _media_file_name_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _media_file_name_type media_file_name;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__cmd(
    const int32_t & _arg)
  {
    this->cmd = _arg;
    return *this;
  }
  Type & set__media_file_name(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->media_file_name = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    custom_msg::msg::MediaPlayer_<ContainerAllocator> *;
  using ConstRawPtr =
    const custom_msg::msg::MediaPlayer_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<custom_msg::msg::MediaPlayer_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<custom_msg::msg::MediaPlayer_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      custom_msg::msg::MediaPlayer_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<custom_msg::msg::MediaPlayer_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      custom_msg::msg::MediaPlayer_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<custom_msg::msg::MediaPlayer_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<custom_msg::msg::MediaPlayer_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<custom_msg::msg::MediaPlayer_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__custom_msg__msg__MediaPlayer
    std::shared_ptr<custom_msg::msg::MediaPlayer_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__custom_msg__msg__MediaPlayer
    std::shared_ptr<custom_msg::msg::MediaPlayer_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MediaPlayer_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->cmd != other.cmd) {
      return false;
    }
    if (this->media_file_name != other.media_file_name) {
      return false;
    }
    return true;
  }
  bool operator!=(const MediaPlayer_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MediaPlayer_

// alias to use template instance with default allocator
using MediaPlayer =
  custom_msg::msg::MediaPlayer_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace custom_msg

#endif  // CUSTOM_MSG__MSG__DETAIL__MEDIA_PLAYER__STRUCT_HPP_
