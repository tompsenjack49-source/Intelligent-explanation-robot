// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from guohua_msgs:srv/HandPrepare.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__SRV__DETAIL__HAND_PREPARE__TRAITS_HPP_
#define GUOHUA_MSGS__SRV__DETAIL__HAND_PREPARE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "guohua_msgs/srv/detail/hand_prepare__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace guohua_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const HandPrepare_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: side
  {
    out << "side: ";
    rosidl_generator_traits::value_to_yaml(msg.side, out);
    out << ", ";
  }

  // member: position_mode
  {
    out << "position_mode: ";
    rosidl_generator_traits::value_to_yaml(msg.position_mode, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const HandPrepare_Request & msg,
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

  // member: position_mode
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "position_mode: ";
    rosidl_generator_traits::value_to_yaml(msg.position_mode, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const HandPrepare_Request & msg, bool use_flow_style = false)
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
  const guohua_msgs::srv::HandPrepare_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  guohua_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use guohua_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const guohua_msgs::srv::HandPrepare_Request & msg)
{
  return guohua_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<guohua_msgs::srv::HandPrepare_Request>()
{
  return "guohua_msgs::srv::HandPrepare_Request";
}

template<>
inline const char * name<guohua_msgs::srv::HandPrepare_Request>()
{
  return "guohua_msgs/srv/HandPrepare_Request";
}

template<>
struct has_fixed_size<guohua_msgs::srv::HandPrepare_Request>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<guohua_msgs::srv::HandPrepare_Request>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<guohua_msgs::srv::HandPrepare_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace guohua_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const HandPrepare_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: success
  {
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
    out << ", ";
  }

  // member: speed_readback_confirmed
  {
    out << "speed_readback_confirmed: ";
    rosidl_generator_traits::value_to_yaml(msg.speed_readback_confirmed, out);
    out << ", ";
  }

  // member: position_mode_confirmed
  {
    out << "position_mode_confirmed: ";
    rosidl_generator_traits::value_to_yaml(msg.position_mode_confirmed, out);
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
  const HandPrepare_Response & msg,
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

  // member: speed_readback_confirmed
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "speed_readback_confirmed: ";
    rosidl_generator_traits::value_to_yaml(msg.speed_readback_confirmed, out);
    out << "\n";
  }

  // member: position_mode_confirmed
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "position_mode_confirmed: ";
    rosidl_generator_traits::value_to_yaml(msg.position_mode_confirmed, out);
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

inline std::string to_yaml(const HandPrepare_Response & msg, bool use_flow_style = false)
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
  const guohua_msgs::srv::HandPrepare_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  guohua_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use guohua_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const guohua_msgs::srv::HandPrepare_Response & msg)
{
  return guohua_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<guohua_msgs::srv::HandPrepare_Response>()
{
  return "guohua_msgs::srv::HandPrepare_Response";
}

template<>
inline const char * name<guohua_msgs::srv::HandPrepare_Response>()
{
  return "guohua_msgs/srv/HandPrepare_Response";
}

template<>
struct has_fixed_size<guohua_msgs::srv::HandPrepare_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<guohua_msgs::srv::HandPrepare_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<guohua_msgs::srv::HandPrepare_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<guohua_msgs::srv::HandPrepare>()
{
  return "guohua_msgs::srv::HandPrepare";
}

template<>
inline const char * name<guohua_msgs::srv::HandPrepare>()
{
  return "guohua_msgs/srv/HandPrepare";
}

template<>
struct has_fixed_size<guohua_msgs::srv::HandPrepare>
  : std::integral_constant<
    bool,
    has_fixed_size<guohua_msgs::srv::HandPrepare_Request>::value &&
    has_fixed_size<guohua_msgs::srv::HandPrepare_Response>::value
  >
{
};

template<>
struct has_bounded_size<guohua_msgs::srv::HandPrepare>
  : std::integral_constant<
    bool,
    has_bounded_size<guohua_msgs::srv::HandPrepare_Request>::value &&
    has_bounded_size<guohua_msgs::srv::HandPrepare_Response>::value
  >
{
};

template<>
struct is_service<guohua_msgs::srv::HandPrepare>
  : std::true_type
{
};

template<>
struct is_service_request<guohua_msgs::srv::HandPrepare_Request>
  : std::true_type
{
};

template<>
struct is_service_response<guohua_msgs::srv::HandPrepare_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // GUOHUA_MSGS__SRV__DETAIL__HAND_PREPARE__TRAITS_HPP_
