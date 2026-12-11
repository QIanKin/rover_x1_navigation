// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from custom_msg:msg/TagsDetection.idl
// generated code does not contain a copyright notice

#ifndef CUSTOM_MSG__MSG__DETAIL__TAGS_DETECTION__BUILDER_HPP_
#define CUSTOM_MSG__MSG__DETAIL__TAGS_DETECTION__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "custom_msg/msg/detail/tags_detection__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace custom_msg
{

namespace msg
{

namespace builder
{

class Init_TagsDetection_tags_translation
{
public:
  explicit Init_TagsDetection_tags_translation(::custom_msg::msg::TagsDetection & msg)
  : msg_(msg)
  {}
  ::custom_msg::msg::TagsDetection tags_translation(::custom_msg::msg::TagsDetection::_tags_translation_type arg)
  {
    msg_.tags_translation = std::move(arg);
    return std::move(msg_);
  }

private:
  ::custom_msg::msg::TagsDetection msg_;
};

class Init_TagsDetection_tags_rotation
{
public:
  explicit Init_TagsDetection_tags_rotation(::custom_msg::msg::TagsDetection & msg)
  : msg_(msg)
  {}
  Init_TagsDetection_tags_translation tags_rotation(::custom_msg::msg::TagsDetection::_tags_rotation_type arg)
  {
    msg_.tags_rotation = std::move(arg);
    return Init_TagsDetection_tags_translation(msg_);
  }

private:
  ::custom_msg::msg::TagsDetection msg_;
};

class Init_TagsDetection_tags_eular_angle
{
public:
  explicit Init_TagsDetection_tags_eular_angle(::custom_msg::msg::TagsDetection & msg)
  : msg_(msg)
  {}
  Init_TagsDetection_tags_rotation tags_eular_angle(::custom_msg::msg::TagsDetection::_tags_eular_angle_type arg)
  {
    msg_.tags_eular_angle = std::move(arg);
    return Init_TagsDetection_tags_rotation(msg_);
  }

private:
  ::custom_msg::msg::TagsDetection msg_;
};

class Init_TagsDetection_tags_position
{
public:
  explicit Init_TagsDetection_tags_position(::custom_msg::msg::TagsDetection & msg)
  : msg_(msg)
  {}
  Init_TagsDetection_tags_eular_angle tags_position(::custom_msg::msg::TagsDetection::_tags_position_type arg)
  {
    msg_.tags_position = std::move(arg);
    return Init_TagsDetection_tags_eular_angle(msg_);
  }

private:
  ::custom_msg::msg::TagsDetection msg_;
};

class Init_TagsDetection_tags_id
{
public:
  explicit Init_TagsDetection_tags_id(::custom_msg::msg::TagsDetection & msg)
  : msg_(msg)
  {}
  Init_TagsDetection_tags_position tags_id(::custom_msg::msg::TagsDetection::_tags_id_type arg)
  {
    msg_.tags_id = std::move(arg);
    return Init_TagsDetection_tags_position(msg_);
  }

private:
  ::custom_msg::msg::TagsDetection msg_;
};

class Init_TagsDetection_tags_num
{
public:
  explicit Init_TagsDetection_tags_num(::custom_msg::msg::TagsDetection & msg)
  : msg_(msg)
  {}
  Init_TagsDetection_tags_id tags_num(::custom_msg::msg::TagsDetection::_tags_num_type arg)
  {
    msg_.tags_num = std::move(arg);
    return Init_TagsDetection_tags_id(msg_);
  }

private:
  ::custom_msg::msg::TagsDetection msg_;
};

class Init_TagsDetection_detect_state
{
public:
  explicit Init_TagsDetection_detect_state(::custom_msg::msg::TagsDetection & msg)
  : msg_(msg)
  {}
  Init_TagsDetection_tags_num detect_state(::custom_msg::msg::TagsDetection::_detect_state_type arg)
  {
    msg_.detect_state = std::move(arg);
    return Init_TagsDetection_tags_num(msg_);
  }

private:
  ::custom_msg::msg::TagsDetection msg_;
};

class Init_TagsDetection_header
{
public:
  Init_TagsDetection_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TagsDetection_detect_state header(::custom_msg::msg::TagsDetection::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_TagsDetection_detect_state(msg_);
  }

private:
  ::custom_msg::msg::TagsDetection msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::custom_msg::msg::TagsDetection>()
{
  return custom_msg::msg::builder::Init_TagsDetection_header();
}

}  // namespace custom_msg

#endif  // CUSTOM_MSG__MSG__DETAIL__TAGS_DETECTION__BUILDER_HPP_
