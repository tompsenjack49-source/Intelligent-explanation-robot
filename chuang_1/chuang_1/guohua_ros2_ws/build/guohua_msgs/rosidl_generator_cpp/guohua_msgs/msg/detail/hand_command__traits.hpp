// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from guohua_msgs:msg/HandCommand.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__MSG__DETAIL__HAND_COMMAND__TRAITS_HPP_
#define GUOHUA_MSGS__MSG__DETAIL__HAND_COMMAND__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "guohua_msgs/msg/detail/hand_command__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"

namespace guohua_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const HandCommand & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: control_mode
  {
    out << "control_mode: ";
    rosidl_generator_traits::value_to_yaml(msg.control_mode, out);
    out << ", ";
  }

  // member: data
  {
    if (msg.data.size() == 0) {
      out << "data: []";
    } else {
      out << "data: [";
      size_t pending_items = msg.data.size();
      for (auto item : msg.data) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: max_delta
  {
    out << "max_delta: ";
    rosidl_generator_traits::value_to_yaml(msg.max_delta, out);
    out << ", ";
  }

  // member: query_only
  {
    out << "query_only: ";
    rosidl_generator_traits::value_to_yaml(msg.query_only, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const HandCommand & msg,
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

  // member: control_mode
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "control_mode: ";
    rosidl_generator_traits::value_to_yaml(msg.control_mode, out);
    out << "\n";
  }

  // member: data
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.data.size() == 0) {
      out << "data: []\n";
    } else {
      out << "data:\n";
      for (auto item : msg.data) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: max_delta
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "max_delta: ";
    rosidl_generator_traits::value_to_yaml(msg.max_delta, out);
    out << "\n";
  }

  // member: query_only
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "query_only: ";
    rosidl_generator_traits::value_to_yaml(msg.query_only, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const HandCommand & msg, bool use_flow_style = false)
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

}  // namespace guohua_msgs

namespace rosidl_generator_traits
{

[[deprecated("use guohua_msgs::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const guohua_msgs::msg::HandCommand & msg,
  std::ostream & out, size_t indentation = 0)
{
  guohua_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use guohua_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const guohua_msgs::msg::HandCommand & msg)
{
  return guohua_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<guohua_msgs::msg::HandCommand>()
{
  return "guohua_msgs::msg::HandCommand";
}

template<>
inline const char * name<guohua_msgs::msg::HandCommand>()
{
  return "guohua_msgs/msg/HandCommand";
}

template<>
struct has_fixed_size<guohua_msgs::msg::HandCommand>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<guohua_msgs::msg::HandCommand>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<guohua_msgs::msg::HandCommand>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // GUOHUA_MSGS__MSG__DETAIL__HAND_COMMAND__TRAITS_HPP_
