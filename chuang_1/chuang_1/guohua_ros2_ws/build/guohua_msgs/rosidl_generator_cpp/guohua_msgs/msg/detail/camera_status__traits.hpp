// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from guohua_msgs:msg/CameraStatus.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__MSG__DETAIL__CAMERA_STATUS__TRAITS_HPP_
#define GUOHUA_MSGS__MSG__DETAIL__CAMERA_STATUS__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "guohua_msgs/msg/detail/camera_status__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"

namespace guohua_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const CameraStatus & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: stream
  {
    out << "stream: ";
    rosidl_generator_traits::value_to_yaml(msg.stream, out);
    out << ", ";
  }

  // member: online
  {
    out << "online: ";
    rosidl_generator_traits::value_to_yaml(msg.online, out);
    out << ", ";
  }

  // member: last_error
  {
    out << "last_error: ";
    rosidl_generator_traits::value_to_yaml(msg.last_error, out);
    out << ", ";
  }

  // member: width
  {
    out << "width: ";
    rosidl_generator_traits::value_to_yaml(msg.width, out);
    out << ", ";
  }

  // member: height
  {
    out << "height: ";
    rosidl_generator_traits::value_to_yaml(msg.height, out);
    out << ", ";
  }

  // member: sequence
  {
    out << "sequence: ";
    rosidl_generator_traits::value_to_yaml(msg.sequence, out);
    out << ", ";
  }

  // member: age_ms
  {
    out << "age_ms: ";
    rosidl_generator_traits::value_to_yaml(msg.age_ms, out);
    out << ", ";
  }

  // member: suitable_for_control
  {
    out << "suitable_for_control: ";
    rosidl_generator_traits::value_to_yaml(msg.suitable_for_control, out);
    out << ", ";
  }

  // member: rgb_depth_aligned
  {
    out << "rgb_depth_aligned: ";
    rosidl_generator_traits::value_to_yaml(msg.rgb_depth_aligned, out);
    out << ", ";
  }

  // member: valid_depth_fraction
  {
    out << "valid_depth_fraction: ";
    rosidl_generator_traits::value_to_yaml(msg.valid_depth_fraction, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const CameraStatus & msg,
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

  // member: stream
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "stream: ";
    rosidl_generator_traits::value_to_yaml(msg.stream, out);
    out << "\n";
  }

  // member: online
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "online: ";
    rosidl_generator_traits::value_to_yaml(msg.online, out);
    out << "\n";
  }

  // member: last_error
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "last_error: ";
    rosidl_generator_traits::value_to_yaml(msg.last_error, out);
    out << "\n";
  }

  // member: width
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "width: ";
    rosidl_generator_traits::value_to_yaml(msg.width, out);
    out << "\n";
  }

  // member: height
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "height: ";
    rosidl_generator_traits::value_to_yaml(msg.height, out);
    out << "\n";
  }

  // member: sequence
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "sequence: ";
    rosidl_generator_traits::value_to_yaml(msg.sequence, out);
    out << "\n";
  }

  // member: age_ms
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "age_ms: ";
    rosidl_generator_traits::value_to_yaml(msg.age_ms, out);
    out << "\n";
  }

  // member: suitable_for_control
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "suitable_for_control: ";
    rosidl_generator_traits::value_to_yaml(msg.suitable_for_control, out);
    out << "\n";
  }

  // member: rgb_depth_aligned
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "rgb_depth_aligned: ";
    rosidl_generator_traits::value_to_yaml(msg.rgb_depth_aligned, out);
    out << "\n";
  }

  // member: valid_depth_fraction
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "valid_depth_fraction: ";
    rosidl_generator_traits::value_to_yaml(msg.valid_depth_fraction, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const CameraStatus & msg, bool use_flow_style = false)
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
  const guohua_msgs::msg::CameraStatus & msg,
  std::ostream & out, size_t indentation = 0)
{
  guohua_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use guohua_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const guohua_msgs::msg::CameraStatus & msg)
{
  return guohua_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<guohua_msgs::msg::CameraStatus>()
{
  return "guohua_msgs::msg::CameraStatus";
}

template<>
inline const char * name<guohua_msgs::msg::CameraStatus>()
{
  return "guohua_msgs/msg/CameraStatus";
}

template<>
struct has_fixed_size<guohua_msgs::msg::CameraStatus>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<guohua_msgs::msg::CameraStatus>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<guohua_msgs::msg::CameraStatus>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // GUOHUA_MSGS__MSG__DETAIL__CAMERA_STATUS__TRAITS_HPP_
