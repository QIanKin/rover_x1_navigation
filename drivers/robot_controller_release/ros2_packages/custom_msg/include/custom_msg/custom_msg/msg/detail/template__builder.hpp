// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from custom_msg:msg/Template.idl
// generated code does not contain a copyright notice

#ifndef CUSTOM_MSG__MSG__DETAIL__TEMPLATE__BUILDER_HPP_
#define CUSTOM_MSG__MSG__DETAIL__TEMPLATE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "custom_msg/msg/detail/template__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace custom_msg
{

namespace msg
{

namespace builder
{

class Init_Template_unsignedint_type_value
{
public:
  explicit Init_Template_unsignedint_type_value(::custom_msg::msg::Template & msg)
  : msg_(msg)
  {}
  ::custom_msg::msg::Template unsignedint_type_value(::custom_msg::msg::Template::_unsignedint_type_value_type arg)
  {
    msg_.unsignedint_type_value = std::move(arg);
    return std::move(msg_);
  }

private:
  ::custom_msg::msg::Template msg_;
};

class Init_Template_char_type_value
{
public:
  explicit Init_Template_char_type_value(::custom_msg::msg::Template & msg)
  : msg_(msg)
  {}
  Init_Template_unsignedint_type_value char_type_value(::custom_msg::msg::Template::_char_type_value_type arg)
  {
    msg_.char_type_value = std::move(arg);
    return Init_Template_unsignedint_type_value(msg_);
  }

private:
  ::custom_msg::msg::Template msg_;
};

class Init_Template_bool_type_value
{
public:
  explicit Init_Template_bool_type_value(::custom_msg::msg::Template & msg)
  : msg_(msg)
  {}
  Init_Template_char_type_value bool_type_value(::custom_msg::msg::Template::_bool_type_value_type arg)
  {
    msg_.bool_type_value = std::move(arg);
    return Init_Template_char_type_value(msg_);
  }

private:
  ::custom_msg::msg::Template msg_;
};

class Init_Template_string_type_value
{
public:
  explicit Init_Template_string_type_value(::custom_msg::msg::Template & msg)
  : msg_(msg)
  {}
  Init_Template_bool_type_value string_type_value(::custom_msg::msg::Template::_string_type_value_type arg)
  {
    msg_.string_type_value = std::move(arg);
    return Init_Template_bool_type_value(msg_);
  }

private:
  ::custom_msg::msg::Template msg_;
};

class Init_Template_double_type_value
{
public:
  explicit Init_Template_double_type_value(::custom_msg::msg::Template & msg)
  : msg_(msg)
  {}
  Init_Template_string_type_value double_type_value(::custom_msg::msg::Template::_double_type_value_type arg)
  {
    msg_.double_type_value = std::move(arg);
    return Init_Template_string_type_value(msg_);
  }

private:
  ::custom_msg::msg::Template msg_;
};

class Init_Template_float_type_value
{
public:
  explicit Init_Template_float_type_value(::custom_msg::msg::Template & msg)
  : msg_(msg)
  {}
  Init_Template_double_type_value float_type_value(::custom_msg::msg::Template::_float_type_value_type arg)
  {
    msg_.float_type_value = std::move(arg);
    return Init_Template_double_type_value(msg_);
  }

private:
  ::custom_msg::msg::Template msg_;
};

class Init_Template_long_type_value
{
public:
  explicit Init_Template_long_type_value(::custom_msg::msg::Template & msg)
  : msg_(msg)
  {}
  Init_Template_float_type_value long_type_value(::custom_msg::msg::Template::_long_type_value_type arg)
  {
    msg_.long_type_value = std::move(arg);
    return Init_Template_float_type_value(msg_);
  }

private:
  ::custom_msg::msg::Template msg_;
};

class Init_Template_int_type_value
{
public:
  explicit Init_Template_int_type_value(::custom_msg::msg::Template & msg)
  : msg_(msg)
  {}
  Init_Template_long_type_value int_type_value(::custom_msg::msg::Template::_int_type_value_type arg)
  {
    msg_.int_type_value = std::move(arg);
    return Init_Template_long_type_value(msg_);
  }

private:
  ::custom_msg::msg::Template msg_;
};

class Init_Template_header
{
public:
  Init_Template_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Template_int_type_value header(::custom_msg::msg::Template::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_Template_int_type_value(msg_);
  }

private:
  ::custom_msg::msg::Template msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::custom_msg::msg::Template>()
{
  return custom_msg::msg::builder::Init_Template_header();
}

}  // namespace custom_msg

#endif  // CUSTOM_MSG__MSG__DETAIL__TEMPLATE__BUILDER_HPP_
