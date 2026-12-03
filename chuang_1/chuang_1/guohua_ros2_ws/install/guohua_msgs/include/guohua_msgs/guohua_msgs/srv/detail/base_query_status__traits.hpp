// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from guohua_msgs:srv/BaseQueryStatus.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__SRV__DETAIL__BASE_QUERY_STATUS__TRAITS_HPP_
#define GUOHUA_MSGS__SRV__DETAIL__BASE_QUERY_STATUS__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "guohua_msgs/srv/detail/base_query_status__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace guohua_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const BaseQueryStatus_Request & msg,
  std::ostream & out)
{
  (void)msg;
  out << "null";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const BaseQueryStatus_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  (void)msg;
  (void)indentation;
  out << "null\n";
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const BaseQueryStatus_Request & msg, bool use_flow_style = false)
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
  const guohua_msgs::srv::BaseQueryStatus_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  guohua_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use guohua_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const guohua_msgs::srv::BaseQueryStatus_Request & msg)
{
  return guohua_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<guohua_msgs::srv::BaseQueryStatus_Request>()
{
  return "guohua_msgs::srv::BaseQueryStatus_Request";
}

template<>
inline const char * name<guohua_msgs::srv::BaseQueryStatus_Request>()
{
  return "guohua_msgs/srv/BaseQueryStatus_Request";
}

template<>
struct has_fixed_size<guohua_msgs::srv::BaseQueryStatus_Request>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<guohua_msgs::srv::BaseQueryStatus_Request>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<guohua_msgs::srv::BaseQueryStatus_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace guohua_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const BaseQueryStatus_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: received
  {
    out << "received: ";
    rosidl_generator_traits::value_to_yaml(msg.received, out);
    out << ", ";
  }

  // member: battery_percent
  {
    out << "battery_percent: ";
    rosidl_generator_traits::value_to_yaml(msg.battery_percent, out);
    out << ", ";
  }

  // member: battery_valid
  {
    out << "battery_valid: ";
    rosidl_generator_traits::value_to_yaml(msg.battery_valid, out);
    out << ", ";
  }

  // member: fault_code
  {
    out << "fault_code: ";
    rosidl_generator_traits::value_to_yaml(msg.fault_code, out);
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
  const BaseQueryStatus_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: received
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "received: ";
    rosidl_generator_traits::value_to_yaml(msg.received, out);
    out << "\n";
  }

  // member: battery_percent
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "battery_percent: ";
    rosidl_generator_traits::value_to_yaml(msg.battery_percent, out);
    out << "\n";
  }

  // member: battery_valid
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "battery_valid: ";
    rosidl_generator_traits::value_to_yaml(msg.battery_valid, out);
    out << "\n";
  }

  // member: fault_code
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "fault_code: ";
    rosidl_generator_traits::value_to_yaml(msg.fault_code, out);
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

inline std::string to_yaml(const BaseQueryStatus_Response & msg, bool use_flow_style = false)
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
  const guohua_msgs::srv::BaseQueryStatus_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  guohua_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use guohua_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const guohua_msgs::srv::BaseQueryStatus_Response & msg)
{
  return guohua_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<guohua_msgs::srv::BaseQueryStatus_Response>()
{
  return "guohua_msgs::srv::BaseQueryStatus_Response";
}

template<>
inline const char * name<guohua_msgs::srv::BaseQueryStatus_Response>()
{
  return "guohua_msgs/srv/BaseQueryStatus_Response";
}

template<>
struct has_fixed_size<guohua_msgs::srv::BaseQueryStatus_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<guohua_msgs::srv::BaseQueryStatus_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<guohua_msgs::srv::BaseQueryStatus_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<guohua_msgs::srv::BaseQueryStatus>()
{
  return "guohua_msgs::srv::BaseQueryStatus";
}

template<>
inline const char * name<guohua_msgs::srv::BaseQueryStatus>()
{
  return "guohua_msgs/srv/BaseQueryStatus";
}

template<>
struct has_fixed_size<guohua_msgs::srv::BaseQueryStatus>
  : std::integral_constant<
    bool,
    has_fixed_size<guohua_msgs::srv::BaseQueryStatus_Request>::value &&
    has_fixed_size<guohua_msgs::srv::BaseQueryStatus_Response>::value
  >
{
};

template<>
struct has_bounded_size<guohua_msgs::srv::BaseQueryStatus>
  : std::integral_constant<
    bool,
    has_bounded_size<guohua_msgs::srv::BaseQueryStatus_Request>::value &&
    has_bounded_size<guohua_msgs::srv::BaseQueryStatus_Response>::value
  >
{
};

template<>
struct is_service<guohua_msgs::srv::BaseQueryStatus>
  : std::true_type
{
};

template<>
struct is_service_request<guohua_msgs::srv::BaseQueryStatus_Request>
  : std::true_type
{
};

template<>
struct is_service_response<guohua_msgs::srv::BaseQueryStatus_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // GUOHUA_MSGS__SRV__DETAIL__BASE_QUERY_STATUS__TRAITS_HPP_
