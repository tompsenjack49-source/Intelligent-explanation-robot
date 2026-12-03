// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from guohua_msgs:srv/BaseQueryOdometry.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__SRV__DETAIL__BASE_QUERY_ODOMETRY__TRAITS_HPP_
#define GUOHUA_MSGS__SRV__DETAIL__BASE_QUERY_ODOMETRY__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "guohua_msgs/srv/detail/base_query_odometry__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace guohua_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const BaseQueryOdometry_Request & msg,
  std::ostream & out)
{
  (void)msg;
  out << "null";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const BaseQueryOdometry_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  (void)msg;
  (void)indentation;
  out << "null\n";
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const BaseQueryOdometry_Request & msg, bool use_flow_style = false)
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
  const guohua_msgs::srv::BaseQueryOdometry_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  guohua_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use guohua_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const guohua_msgs::srv::BaseQueryOdometry_Request & msg)
{
  return guohua_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<guohua_msgs::srv::BaseQueryOdometry_Request>()
{
  return "guohua_msgs::srv::BaseQueryOdometry_Request";
}

template<>
inline const char * name<guohua_msgs::srv::BaseQueryOdometry_Request>()
{
  return "guohua_msgs/srv/BaseQueryOdometry_Request";
}

template<>
struct has_fixed_size<guohua_msgs::srv::BaseQueryOdometry_Request>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<guohua_msgs::srv::BaseQueryOdometry_Request>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<guohua_msgs::srv::BaseQueryOdometry_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace guohua_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const BaseQueryOdometry_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: complete
  {
    out << "complete: ";
    rosidl_generator_traits::value_to_yaml(msg.complete, out);
    out << ", ";
  }

  // member: x
  {
    out << "x: ";
    rosidl_generator_traits::value_to_yaml(msg.x, out);
    out << ", ";
  }

  // member: y
  {
    out << "y: ";
    rosidl_generator_traits::value_to_yaml(msg.y, out);
    out << ", ";
  }

  // member: heading
  {
    out << "heading: ";
    rosidl_generator_traits::value_to_yaml(msg.heading, out);
    out << ", ";
  }

  // member: linear_speed
  {
    out << "linear_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.linear_speed, out);
    out << ", ";
  }

  // member: angular_speed
  {
    out << "angular_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.angular_speed, out);
    out << ", ";
  }

  // member: units_verified
  {
    out << "units_verified: ";
    rosidl_generator_traits::value_to_yaml(msg.units_verified, out);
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
  const BaseQueryOdometry_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: complete
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "complete: ";
    rosidl_generator_traits::value_to_yaml(msg.complete, out);
    out << "\n";
  }

  // member: x
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "x: ";
    rosidl_generator_traits::value_to_yaml(msg.x, out);
    out << "\n";
  }

  // member: y
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "y: ";
    rosidl_generator_traits::value_to_yaml(msg.y, out);
    out << "\n";
  }

  // member: heading
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "heading: ";
    rosidl_generator_traits::value_to_yaml(msg.heading, out);
    out << "\n";
  }

  // member: linear_speed
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "linear_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.linear_speed, out);
    out << "\n";
  }

  // member: angular_speed
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "angular_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.angular_speed, out);
    out << "\n";
  }

  // member: units_verified
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "units_verified: ";
    rosidl_generator_traits::value_to_yaml(msg.units_verified, out);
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

inline std::string to_yaml(const BaseQueryOdometry_Response & msg, bool use_flow_style = false)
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
  const guohua_msgs::srv::BaseQueryOdometry_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  guohua_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use guohua_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const guohua_msgs::srv::BaseQueryOdometry_Response & msg)
{
  return guohua_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<guohua_msgs::srv::BaseQueryOdometry_Response>()
{
  return "guohua_msgs::srv::BaseQueryOdometry_Response";
}

template<>
inline const char * name<guohua_msgs::srv::BaseQueryOdometry_Response>()
{
  return "guohua_msgs/srv/BaseQueryOdometry_Response";
}

template<>
struct has_fixed_size<guohua_msgs::srv::BaseQueryOdometry_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<guohua_msgs::srv::BaseQueryOdometry_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<guohua_msgs::srv::BaseQueryOdometry_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<guohua_msgs::srv::BaseQueryOdometry>()
{
  return "guohua_msgs::srv::BaseQueryOdometry";
}

template<>
inline const char * name<guohua_msgs::srv::BaseQueryOdometry>()
{
  return "guohua_msgs/srv/BaseQueryOdometry";
}

template<>
struct has_fixed_size<guohua_msgs::srv::BaseQueryOdometry>
  : std::integral_constant<
    bool,
    has_fixed_size<guohua_msgs::srv::BaseQueryOdometry_Request>::value &&
    has_fixed_size<guohua_msgs::srv::BaseQueryOdometry_Response>::value
  >
{
};

template<>
struct has_bounded_size<guohua_msgs::srv::BaseQueryOdometry>
  : std::integral_constant<
    bool,
    has_bounded_size<guohua_msgs::srv::BaseQueryOdometry_Request>::value &&
    has_bounded_size<guohua_msgs::srv::BaseQueryOdometry_Response>::value
  >
{
};

template<>
struct is_service<guohua_msgs::srv::BaseQueryOdometry>
  : std::true_type
{
};

template<>
struct is_service_request<guohua_msgs::srv::BaseQueryOdometry_Request>
  : std::true_type
{
};

template<>
struct is_service_response<guohua_msgs::srv::BaseQueryOdometry_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // GUOHUA_MSGS__SRV__DETAIL__BASE_QUERY_ODOMETRY__TRAITS_HPP_
