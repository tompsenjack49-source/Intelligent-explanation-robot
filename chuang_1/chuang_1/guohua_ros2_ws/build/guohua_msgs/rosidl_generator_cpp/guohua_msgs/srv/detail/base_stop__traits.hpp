// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from guohua_msgs:srv/BaseStop.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__SRV__DETAIL__BASE_STOP__TRAITS_HPP_
#define GUOHUA_MSGS__SRV__DETAIL__BASE_STOP__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "guohua_msgs/srv/detail/base_stop__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace guohua_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const BaseStop_Request & msg,
  std::ostream & out)
{
  (void)msg;
  out << "null";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const BaseStop_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  (void)msg;
  (void)indentation;
  out << "null\n";
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const BaseStop_Request & msg, bool use_flow_style = false)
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
  const guohua_msgs::srv::BaseStop_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  guohua_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use guohua_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const guohua_msgs::srv::BaseStop_Request & msg)
{
  return guohua_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<guohua_msgs::srv::BaseStop_Request>()
{
  return "guohua_msgs::srv::BaseStop_Request";
}

template<>
inline const char * name<guohua_msgs::srv::BaseStop_Request>()
{
  return "guohua_msgs/srv/BaseStop_Request";
}

template<>
struct has_fixed_size<guohua_msgs::srv::BaseStop_Request>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<guohua_msgs::srv::BaseStop_Request>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<guohua_msgs::srv::BaseStop_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace guohua_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const BaseStop_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: stop_frames_sent
  {
    out << "stop_frames_sent: ";
    rosidl_generator_traits::value_to_yaml(msg.stop_frames_sent, out);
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
  const BaseStop_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: stop_frames_sent
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "stop_frames_sent: ";
    rosidl_generator_traits::value_to_yaml(msg.stop_frames_sent, out);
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

inline std::string to_yaml(const BaseStop_Response & msg, bool use_flow_style = false)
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
  const guohua_msgs::srv::BaseStop_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  guohua_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use guohua_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const guohua_msgs::srv::BaseStop_Response & msg)
{
  return guohua_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<guohua_msgs::srv::BaseStop_Response>()
{
  return "guohua_msgs::srv::BaseStop_Response";
}

template<>
inline const char * name<guohua_msgs::srv::BaseStop_Response>()
{
  return "guohua_msgs/srv/BaseStop_Response";
}

template<>
struct has_fixed_size<guohua_msgs::srv::BaseStop_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<guohua_msgs::srv::BaseStop_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<guohua_msgs::srv::BaseStop_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<guohua_msgs::srv::BaseStop>()
{
  return "guohua_msgs::srv::BaseStop";
}

template<>
inline const char * name<guohua_msgs::srv::BaseStop>()
{
  return "guohua_msgs/srv/BaseStop";
}

template<>
struct has_fixed_size<guohua_msgs::srv::BaseStop>
  : std::integral_constant<
    bool,
    has_fixed_size<guohua_msgs::srv::BaseStop_Request>::value &&
    has_fixed_size<guohua_msgs::srv::BaseStop_Response>::value
  >
{
};

template<>
struct has_bounded_size<guohua_msgs::srv::BaseStop>
  : std::integral_constant<
    bool,
    has_bounded_size<guohua_msgs::srv::BaseStop_Request>::value &&
    has_bounded_size<guohua_msgs::srv::BaseStop_Response>::value
  >
{
};

template<>
struct is_service<guohua_msgs::srv::BaseStop>
  : std::true_type
{
};

template<>
struct is_service_request<guohua_msgs::srv::BaseStop_Request>
  : std::true_type
{
};

template<>
struct is_service_response<guohua_msgs::srv::BaseStop_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // GUOHUA_MSGS__SRV__DETAIL__BASE_STOP__TRAITS_HPP_
