// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from custom_msg:msg/Template.idl
// generated code does not contain a copyright notice

#ifndef CUSTOM_MSG__MSG__DETAIL__TEMPLATE__STRUCT_HPP_
#define CUSTOM_MSG__MSG__DETAIL__TEMPLATE__STRUCT_HPP_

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
# define DEPRECATED__custom_msg__msg__Template __attribute__((deprecated))
#else
# define DEPRECATED__custom_msg__msg__Template __declspec(deprecated)
#endif

namespace custom_msg
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct Template_
{
  using Type = Template_<ContainerAllocator>;

  explicit Template_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->int_type_value = 0l;
      this->long_type_value = 0ll;
      this->float_type_value = 0.0f;
      this->double_type_value = 0.0;
      this->string_type_value = "";
      this->bool_type_value = false;
      this->char_type_value = 0;
      this->unsignedint_type_value = 0ul;
    }
  }

  explicit Template_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    string_type_value(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->int_type_value = 0l;
      this->long_type_value = 0ll;
      this->float_type_value = 0.0f;
      this->double_type_value = 0.0;
      this->string_type_value = "";
      this->bool_type_value = false;
      this->char_type_value = 0;
      this->unsignedint_type_value = 0ul;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _int_type_value_type =
    int32_t;
  _int_type_value_type int_type_value;
  using _long_type_value_type =
    int64_t;
  _long_type_value_type long_type_value;
  using _float_type_value_type =
    float;
  _float_type_value_type float_type_value;
  using _double_type_value_type =
    double;
  _double_type_value_type double_type_value;
  using _string_type_value_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _string_type_value_type string_type_value;
  using _bool_type_value_type =
    bool;
  _bool_type_value_type bool_type_value;
  using _char_type_value_type =
    uint8_t;
  _char_type_value_type char_type_value;
  using _unsignedint_type_value_type =
    uint32_t;
  _unsignedint_type_value_type unsignedint_type_value;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__int_type_value(
    const int32_t & _arg)
  {
    this->int_type_value = _arg;
    return *this;
  }
  Type & set__long_type_value(
    const int64_t & _arg)
  {
    this->long_type_value = _arg;
    return *this;
  }
  Type & set__float_type_value(
    const float & _arg)
  {
    this->float_type_value = _arg;
    return *this;
  }
  Type & set__double_type_value(
    const double & _arg)
  {
    this->double_type_value = _arg;
    return *this;
  }
  Type & set__string_type_value(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->string_type_value = _arg;
    return *this;
  }
  Type & set__bool_type_value(
    const bool & _arg)
  {
    this->bool_type_value = _arg;
    return *this;
  }
  Type & set__char_type_value(
    const uint8_t & _arg)
  {
    this->char_type_value = _arg;
    return *this;
  }
  Type & set__unsignedint_type_value(
    const uint32_t & _arg)
  {
    this->unsignedint_type_value = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    custom_msg::msg::Template_<ContainerAllocator> *;
  using ConstRawPtr =
    const custom_msg::msg::Template_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<custom_msg::msg::Template_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<custom_msg::msg::Template_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      custom_msg::msg::Template_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<custom_msg::msg::Template_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      custom_msg::msg::Template_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<custom_msg::msg::Template_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<custom_msg::msg::Template_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<custom_msg::msg::Template_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__custom_msg__msg__Template
    std::shared_ptr<custom_msg::msg::Template_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__custom_msg__msg__Template
    std::shared_ptr<custom_msg::msg::Template_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Template_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->int_type_value != other.int_type_value) {
      return false;
    }
    if (this->long_type_value != other.long_type_value) {
      return false;
    }
    if (this->float_type_value != other.float_type_value) {
      return false;
    }
    if (this->double_type_value != other.double_type_value) {
      return false;
    }
    if (this->string_type_value != other.string_type_value) {
      return false;
    }
    if (this->bool_type_value != other.bool_type_value) {
      return false;
    }
    if (this->char_type_value != other.char_type_value) {
      return false;
    }
    if (this->unsignedint_type_value != other.unsignedint_type_value) {
      return false;
    }
    return true;
  }
  bool operator!=(const Template_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Template_

// alias to use template instance with default allocator
using Template =
  custom_msg::msg::Template_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace custom_msg

#endif  // CUSTOM_MSG__MSG__DETAIL__TEMPLATE__STRUCT_HPP_
