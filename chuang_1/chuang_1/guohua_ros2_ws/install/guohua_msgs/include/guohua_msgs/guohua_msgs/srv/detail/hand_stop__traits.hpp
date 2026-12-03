// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from guohua_msgs:srv/HandStop.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__SRV__DETAIL__HAND_STOP__TRAITS_HPP_
#define GUOHUA_MSGS__SRV__DETAIL__HAND_STOP__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "guohua_msgs/srv/detail/hand_stop__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace guohua_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const HandStop_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: side
  {
    out << "side: ";
    rosidl_generator_traits::value_to_yaml(msg.side, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const HandStop_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: side
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "side: ";
    rosidl_generator_traits::value_to_yaml(msg.side, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const HandStop_Request & msg, bool use_flow_style = false)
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
  const guohua_msgs::srv::HandStop_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  guohua_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use guohua_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const guohua_msgs::srv::HandStop_Request & msg)
{
  return guohua_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<guohua_msgs::srv::HandStop_Request>()
{
  return "guohua_msgs::srv::HandStop_Request";
}

template<>
inline const char * name<guohua_msgs::srv::HandStop_Request>()
{
  return "guohua_msgs/srv/HandStop_Request";
}

template<>
struct has_fixed_size<guohua_msgs::srv::HandStop_Request>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<guohua_msgs::srv::HandStop_Request>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<guohua_msgs::srv::HandStop_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace guohua_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const HandStop_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: success
  {
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
    out << ", ";
  }

  // member: stop_confirmed
  {
    out << "stop_confirmed: ";
    rosidl_generator_traits::value_to_yaml(msg.stop_confirmed, out);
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
  const HandStop_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: success
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
    out << "\n";
  }

  // member: stop_confirmed
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "stop_confirmed: ";
    rosidl_generator_traits::value_to_yaml(msg.stop_confirmed, out);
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

inline std::string to_yaml(const HandStop_Response & msg, bool use_flow_style = false)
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
  const guohua_msgs::srv::HandStop_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  guohua_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use guohua_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const guohua_msgs::srv::HandStop_Response & msg)
{
  return guohua_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<guohua_msgs::srv::HandStop_Response>()
{
  return "guohua_msgs::srv::HandStop_Response";
}

template<>
inline const char * name<guohua_msgs::srv::HandStop_Response>()
{
  return "guohua_msgs/srv/HandStop_Response";
}

template<>
struct has_fixed_size<guohua_msgs::srv::HandStop_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<guohua_msgs::srv::HandStop_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<guohua_msgs::srv::HandStop_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<guohua_msgs::srv::HandStop>()
{
  return "guohua_msgs::srv::HandStop";
}

template<>
inline const char * name<guohua_msgs::srv::HandStop>()
{
  return "guohua_msgs/srv/HandStop";
}

template<>
struct has_fixed_size<guohua_msgs::srv::HandStop>
  : std::integral_constant<
    bool,
    has_fixed_size<guohua_msgs::srv::HandStop_Request>::value &&
    has_fixed_size<guohua_msgs::srv::HandStop_Response>::value
  >
{
};

template<>
struct has_bounded_size<guohua_msgs::srv::HandStop>
  : std::integral_constant<
    bool,
    has_bounded_size<guohua_msgs::srv::HandStop_Request>::value &&
    has_bounded_size<guohua_msgs::srv::HandStop_Response>::value
  >
{
};

template<>
struct is_service<guohua_msgs::srv::HandStop>
  : std::true_type
{
};

template<>
struct is_service_request<guohua_msgs::srv::HandStop_Request>
  : std::true_type
{
};

template<>
struct is_service_response<guohua_msgs::srv::HandStop_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // GUOHUA_MSGS__SRV__DETAIL__HAND_STOP__TRAITS_HPP_
