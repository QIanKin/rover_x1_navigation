// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from custom_msg:msg/TagsDetection.idl
// generated code does not contain a copyright notice

#ifndef CUSTOM_MSG__MSG__DETAIL__TAGS_DETECTION__TRAITS_HPP_
#define CUSTOM_MSG__MSG__DETAIL__TAGS_DETECTION__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "custom_msg/msg/detail/tags_detection__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"

namespace custom_msg
{

namespace msg
{

inline void to_flow_style_yaml(
  const TagsDetection & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: detect_state
  {
    out << "detect_state: ";
    rosidl_generator_traits::value_to_yaml(msg.detect_state, out);
    out << ", ";
  }

  // member: tags_num
  {
    out << "tags_num: ";
    rosidl_generator_traits::value_to_yaml(msg.tags_num, out);
    out << ", ";
  }

  // member: tags_id
  {
    if (msg.tags_id.size() == 0) {
      out << "tags_id: []";
    } else {
      out << "tags_id: [";
      size_t pending_items = msg.tags_id.size();
      for (auto item : msg.tags_id) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: tags_position
  {
    if (msg.tags_position.size() == 0) {
      out << "tags_position: []";
    } else {
      out << "tags_position: [";
      size_t pending_items = msg.tags_position.size();
      for (auto item : msg.tags_position) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: tags_eular_angle
  {
    if (msg.tags_eular_angle.size() == 0) {
      out << "tags_eular_angle: []";
    } else {
      out << "tags_eular_angle: [";
      size_t pending_items = msg.tags_eular_angle.size();
      for (auto item : msg.tags_eular_angle) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: tags_rotation
  {
    if (msg.tags_rotation.size() == 0) {
      out << "tags_rotation: []";
    } else {
      out << "tags_rotation: [";
      size_t pending_items = msg.tags_rotation.size();
      for (auto item : msg.tags_rotation) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: tags_translation
  {
    if (msg.tags_translation.size() == 0) {
      out << "tags_translation: []";
    } else {
      out << "tags_translation: [";
      size_t pending_items = msg.tags_translation.size();
      for (auto item : msg.tags_translation) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const TagsDetection & msg,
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

  // member: detect_state
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "detect_state: ";
    rosidl_generator_traits::value_to_yaml(msg.detect_state, out);
    out << "\n";
  }

  // member: tags_num
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "tags_num: ";
    rosidl_generator_traits::value_to_yaml(msg.tags_num, out);
    out << "\n";
  }

  // member: tags_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.tags_id.size() == 0) {
      out << "tags_id: []\n";
    } else {
      out << "tags_id:\n";
      for (auto item : msg.tags_id) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: tags_position
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.tags_position.size() == 0) {
      out << "tags_position: []\n";
    } else {
      out << "tags_position:\n";
      for (auto item : msg.tags_position) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: tags_eular_angle
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.tags_eular_angle.size() == 0) {
      out << "tags_eular_angle: []\n";
    } else {
      out << "tags_eular_angle:\n";
      for (auto item : msg.tags_eular_angle) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: tags_rotation
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.tags_rotation.size() == 0) {
      out << "tags_rotation: []\n";
    } else {
      out << "tags_rotation:\n";
      for (auto item : msg.tags_rotation) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: tags_translation
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.tags_translation.size() == 0) {
      out << "tags_translation: []\n";
    } else {
      out << "tags_translation:\n";
      for (auto item : msg.tags_translation) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const TagsDetection & msg, bool use_flow_style = false)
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
  const custom_msg::msg::TagsDetection & msg,
  std::ostream & out, size_t indentation = 0)
{
  custom_msg::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use custom_msg::msg::to_yaml() instead")]]
inline std::string to_yaml(const custom_msg::msg::TagsDetection & msg)
{
  return custom_msg::msg::to_yaml(msg);
}

template<>
inline const char * data_type<custom_msg::msg::TagsDetection>()
{
  return "custom_msg::msg::TagsDetection";
}

template<>
inline const char * name<custom_msg::msg::TagsDetection>()
{
  return "custom_msg/msg/TagsDetection";
}

template<>
struct has_fixed_size<custom_msg::msg::TagsDetection>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<custom_msg::msg::TagsDetection>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<custom_msg::msg::TagsDetection>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // CUSTOM_MSG__MSG__DETAIL__TAGS_DETECTION__TRAITS_HPP_
