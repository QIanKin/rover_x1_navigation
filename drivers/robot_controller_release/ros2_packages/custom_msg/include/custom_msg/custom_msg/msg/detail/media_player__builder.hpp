// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from custom_msg:msg/MediaPlayer.idl
// generated code does not contain a copyright notice

#ifndef CUSTOM_MSG__MSG__DETAIL__MEDIA_PLAYER__BUILDER_HPP_
#define CUSTOM_MSG__MSG__DETAIL__MEDIA_PLAYER__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "custom_msg/msg/detail/media_player__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace custom_msg
{

namespace msg
{

namespace builder
{

class Init_MediaPlayer_media_file_name
{
public:
  explicit Init_MediaPlayer_media_file_name(::custom_msg::msg::MediaPlayer & msg)
  : msg_(msg)
  {}
  ::custom_msg::msg::MediaPlayer media_file_name(::custom_msg::msg::MediaPlayer::_media_file_name_type arg)
  {
    msg_.media_file_name = std::move(arg);
    return std::move(msg_);
  }

private:
  ::custom_msg::msg::MediaPlayer msg_;
};

class Init_MediaPlayer_cmd
{
public:
  explicit Init_MediaPlayer_cmd(::custom_msg::msg::MediaPlayer & msg)
  : msg_(msg)
  {}
  Init_MediaPlayer_media_file_name cmd(::custom_msg::msg::MediaPlayer::_cmd_type arg)
  {
    msg_.cmd = std::move(arg);
    return Init_MediaPlayer_media_file_name(msg_);
  }

private:
  ::custom_msg::msg::MediaPlayer msg_;
};

class Init_MediaPlayer_header
{
public:
  Init_MediaPlayer_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MediaPlayer_cmd header(::custom_msg::msg::MediaPlayer::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_MediaPlayer_cmd(msg_);
  }

private:
  ::custom_msg::msg::MediaPlayer msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::custom_msg::msg::MediaPlayer>()
{
  return custom_msg::msg::builder::Init_MediaPlayer_header();
}

}  // namespace custom_msg

#endif  // CUSTOM_MSG__MSG__DETAIL__MEDIA_PLAYER__BUILDER_HPP_
