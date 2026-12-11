// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from custom_msg:msg/Template.idl
// generated code does not contain a copyright notice

#ifndef CUSTOM_MSG__MSG__DETAIL__TEMPLATE__TRAITS_HPP_
#define CUSTOM_MSG__MSG__DETAIL__TEMPLATE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "custom_msg/msg/detail/template__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"

namespace custom_msg
{

namespace msg
{

inline void to_flow_style_yaml(
  const Template & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: int_type_value
  {
    out << "int_type_value: ";
    rosidl_generator_traits::value_to_yaml(msg.int_type_value, out);
    out << ", ";
  }

  // member: long_type_value
  {
    out << "long_type_value: ";
    rosidl_generator_traits::value_to_yaml(msg.long_type_value, out);
    out << ", ";
  }

  // member: float_type_value
  {
    out << "float_type_value: ";
    rosidl_generator_traits::value_to_yaml(msg.float_type_value, out);
    out << ", ";
  }

  // member: double_type_value
  {
    out << "double_type_value: ";
    rosidl_generator_traits::value_to_yaml(msg.double_type_value, out);
    out << ", ";
  }

  // member: string_type_value
  {
    out << "string_type_value: ";
    rosidl_generator_traits::value_to_yaml(msg.string_type_value, out);
    out << ", ";
  }

  // member: bool_type_value
  {
    out << "bool_type_value: ";
    rosidl_generator_traits::value_to_yaml(msg.bool_type_value, out);
    out << ", ";
  }

  // member: char_type_value
  {
    out << "char_type_value: ";
    rosidl_generator_traits::value_to_yaml(msg.char_type_value, out);
    out << ", ";
  }

  // member: unsignedint_type_value
  {
    out << "unsignedint_type_value: ";
    rosidl_generator_traits::value_to_yaml(msg.unsignedint_type_value, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const Template & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: header
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "header:\n";
    to_block_style_yaml(msg.header, out, indentation + 2);
  }

  // member: int_type_value
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "int_type_value: ";
    rosidl_generator_traits::value_to_yaml(msg.int_type_value, out);
    out << "\n";
  }

  // member: long_type_value
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "long_type_value: ";
    rosidl_generator_traits::value_to_yaml(msg.long_type_value, out);
    out << "\n";
  }

  // member: float_type_value
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "float_type_value: ";
    rosidl_generator_traits::value_to_yaml(msg.float_type_value, out);
    out << "\n";
  }

  // member: double_type_value
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "double_type_value: ";
    rosidl_generator_traits::value_to_yaml(msg.double_type_value, out);
    out << "\n";
  }

  // member: string_type_value
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "string_type_value: ";
    rosidl_generator_traits::value_to_yaml(msg.string_type_value, out);
    out << "\n";
  }

  // member: bool_type_value
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "bool_type_value: ";
    rosidl_generator_traits::value_to_yaml(msg.bool_type_value, out);
    out << "\n";
  }

  // member: char_type_value
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "char_type_value: ";
    rosidl_generator_traits::value_to_yaml(msg.char_type_value, out);
    out << "\n";
  }

  // member: unsignedint_type_value
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "unsignedint_type_value: ";
    rosidl_generator_traits::value_to_yaml(msg.unsignedint_type_value, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const Template & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace custom_msg

namespace rosidl_generator_traits
{

[[deprecated("use custom_msg::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const custom_msg::msg::Template & msg,
  std::ostream & out, size_t indentation = 0)
{
  custom_msg::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use custom_msg::msg::to_yaml() instead")]]
inline std::string to_yaml(const custom_msg::msg::Template & msg)
{
  return custom_msg::msg::to_yaml(msg);
}

template<>
inline const char * data_type<custom_msg::msg::Template>()
{
  return "custom_msg::msg::Template";
}

template<>
inline const char * name<custom_msg::msg::Template>()
{
  return "custom_msg/msg/Template";
}

template<>
struct has_fixed_size<custom_msg::msg::Template>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<custom_msg::msg::Template>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<custom_msg::msg::Template>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // CUSTOM_MSG__MSG__DETAIL__TEMPLATE__TRAITS_HPP_
