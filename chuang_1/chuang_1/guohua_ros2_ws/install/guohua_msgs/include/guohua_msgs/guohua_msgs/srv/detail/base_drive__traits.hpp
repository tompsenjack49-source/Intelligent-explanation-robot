// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from guohua_msgs:srv/BaseDrive.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__SRV__DETAIL__BASE_DRIVE__TRAITS_HPP_
#define GUOHUA_MSGS__SRV__DETAIL__BASE_DRIVE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "guohua_msgs/srv/detail/base_drive__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace guohua_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const BaseDrive_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: linear_direction
  {
    out << "linear_direction: ";
    rosidl_generator_traits::value_to_yaml(msg.linear_direction, out);
    out << ", ";
  }

  // member: linear_raw
  {
    out << "linear_raw: ";
    rosidl_generator_traits::value_to_yaml(msg.linear_raw, out);
    out << ", ";
  }

  // member: angular_direction
  {
    out << "angular_direction: ";
    rosidl_generator_traits::value_to_yaml(msg.angular_direction, out);
    out << ", ";
  }

  // member: angular_raw
  {
    out << "angular_raw: ";
    rosidl_generator_traits::value_to_yaml(msg.angular_raw, out);
    out << ", ";
  }

  // member: light_bits
  {
    out << "light_bits: ";
    rosidl_generator_traits::value_to_yaml(msg.light_bits, out);
    out << ", ";
  }

  // member: duration_ms
  {
    out << "duration_ms: ";
    rosidl_generator_traits::value_to_yaml(msg.duration_ms, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const BaseDrive_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: linear_direction
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "linear_direction: ";
    rosidl_generator_traits::value_to_yaml(msg.linear_direction, out);
    out << "\n";
  }

  // member: linear_raw
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "linear_raw: ";
    rosidl_generator_traits::value_to_yaml(msg.linear_raw, out);
    out << "\n";
  }

  // member: angular_direction
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "angular_direction: ";
    rosidl_generator_traits::value_to_yaml(msg.angular_direction, out);
    out << "\n";
  }

  // member: angular_raw
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "angular_raw: ";
    rosidl_generator_traits::value_to_yaml(msg.angular_raw, out);
    out << "\n";
  }

  // member: light_bits
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "light_bits: ";
    rosidl_generator_traits::value_to_yaml(msg.light_bits, out);
    out << "\n";
  }

  // member: duration_ms
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "duration_ms: ";
    rosidl_generator_traits::value_to_yaml(msg.duration_ms, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const BaseDrive_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace guohua_msgs

namespace rosidl_generator_traits
{

[[deprecated("use guohua_msgs::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const guohua_msgs::srv::BaseDrive_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  guohua_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use guohua_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const guohua_msgs::srv::BaseDrive_Request & msg)
{
  return guohua_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<guohua_msgs::srv::BaseDrive_Request>()
{
  return "guohua_msgs::srv::BaseDrive_Request";
}

template<>
inline const char * name<guohua_msgs::srv::BaseDrive_Request>()
{
  return "guohua_msgs/srv/BaseDrive_Request";
}

template<>
struct has_fixed_size<guohua_msgs::srv::BaseDrive_Request>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<guohua_msgs::srv::BaseDrive_Request>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<guohua_msgs::srv::BaseDrive_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace guohua_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const BaseDrive_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: accepted
  {
    out << "accepted: ";
    rosidl_generator_traits::value_to_yaml(msg.accepted, out);
    out << ", ";
  }

  // member: stop_frames_sent
  {
    out << "stop_frames_sent: ";
    rosidl_generator_traits::value_to_yaml(msg.stop_frames_sent, out);
    out << ", ";
  }

  // member: frame_hex
  {
    out << "frame_hex: ";
    rosidl_generator_traits::value_to_yaml(msg.frame_hex, out);
    out << ", ";
  }

  // member: message
  {
    out << "message: ";
    rosidl_generator_traits::value_to_yaml(msg.message, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const BaseDrive_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: accepted
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "accepted: ";
    rosidl_generator_traits::value_to_yaml(msg.accepted, out);
    out << "\n";
  }

  // member: stop_frames_sent
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "stop_frames_sent: ";
    rosidl_generator_traits::value_to_yaml(msg.stop_frames_sent, out);
    out << "\n";
  }

  // member: frame_hex
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "frame_hex: ";
    rosidl_generator_traits::value_to_yaml(msg.frame_hex, out);
    out << "\n";
  }

  // member: message
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "message: ";
    rosidl_generator_traits::value_to_yaml(msg.message, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const BaseDrive_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace guohua_msgs

namespace rosidl_generator_traits
{

[[deprecated("use guohua_msgs::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const guohua_msgs::srv::BaseDrive_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  guohua_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use guohua_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const guohua_msgs::srv::BaseDrive_Response & msg)
{
  return guohua_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<guohua_msgs::srv::BaseDrive_Response>()
{
  return "guohua_msgs::srv::BaseDrive_Response";
}

template<>
inline const char * name<guohua_msgs::srv::BaseDrive_Response>()
{
  return "guohua_msgs/srv/BaseDrive_Response";
}

template<>
struct has_fixed_size<guohua_msgs::srv::BaseDrive_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<guohua_msgs::srv::BaseDrive_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<guohua_msgs::srv::BaseDrive_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<guohua_msgs::srv::BaseDrive>()
{
  return "guohua_msgs::srv::BaseDrive";
}

template<>
inline const char * name<guohua_msgs::srv::BaseDrive>()
{
  return "guohua_msgs/srv/BaseDrive";
}

template<>
struct has_fixed_size<guohua_msgs::srv::BaseDrive>
  : std::integral_constant<
    bool,
    has_fixed_size<guohua_msgs::srv::BaseDrive_Request>::value &&
    has_fixed_size<guohua_msgs::srv::BaseDrive_Response>::value
  >
{
};

template<>
struct has_bounded_size<guohua_msgs::srv::BaseDrive>
  : std::integral_constant<
    bool,
    has_bounded_size<guohua_msgs::srv::BaseDrive_Request>::value &&
    has_bounded_size<guohua_msgs::srv::BaseDrive_Response>::value
  >
{
};

template<>
struct is_service<guohua_msgs::srv::BaseDrive>
  : std::true_type
{
};

template<>
struct is_service_request<guohua_msgs::srv::BaseDrive_Request>
  : std::true_type
{
};

template<>
struct is_service_response<guohua_msgs::srv::BaseDrive_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // GUOHUA_MSGS__SRV__DETAIL__BASE_DRIVE__TRAITS_HPP_
