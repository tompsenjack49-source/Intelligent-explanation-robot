// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from guohua_msgs:srv/ArmReady.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__SRV__DETAIL__ARM_READY__TRAITS_HPP_
#define GUOHUA_MSGS__SRV__DETAIL__ARM_READY__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "guohua_msgs/srv/detail/arm_ready__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace guohua_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const ArmReady_Request & msg,
  std::ostream & out)
{
  (void)msg;
  out << "null";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ArmReady_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  (void)msg;
  (void)indentation;
  out << "null\n";
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ArmReady_Request & msg, bool use_flow_style = false)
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
  const guohua_msgs::srv::ArmReady_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  guohua_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use guohua_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const guohua_msgs::srv::ArmReady_Request & msg)
{
  return guohua_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<guohua_msgs::srv::ArmReady_Request>()
{
  return "guohua_msgs::srv::ArmReady_Request";
}

template<>
inline const char * name<guohua_msgs::srv::ArmReady_Request>()
{
  return "guohua_msgs/srv/ArmReady_Request";
}

template<>
struct has_fixed_size<guohua_msgs::srv::ArmReady_Request>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<guohua_msgs::srv::ArmReady_Request>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<guohua_msgs::srv::ArmReady_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace guohua_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const ArmReady_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: success
  {
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
    out << ", ";
  }

  // member: trajectory_sent
  {
    out << "trajectory_sent: ";
    rosidl_generator_traits::value_to_yaml(msg.trajectory_sent, out);
    out << ", ";
  }

  // member: message
  {
    out << "message: ";
    rosidl_generator_traits::value_to_yaml(msg.message, out);
    out << ", ";
  }

  // member: steps
  {
    if (msg.steps.size() == 0) {
      out << "steps: []";
    } else {
      out << "steps: [";
      size_t pending_items = msg.steps.size();
      for (auto item : msg.steps) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: alarms
  {
    if (msg.alarms.size() == 0) {
      out << "alarms: []";
    } else {
      out << "alarms: [";
      size_t pending_items = msg.alarms.size();
      for (auto item : msg.alarms) {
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
  const ArmReady_Response & msg,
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

  // member: trajectory_sent
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "trajectory_sent: ";
    rosidl_generator_traits::value_to_yaml(msg.trajectory_sent, out);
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

  // member: steps
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.steps.size() == 0) {
      out << "steps: []\n";
    } else {
      out << "steps:\n";
      for (auto item : msg.steps) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: alarms
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.alarms.size() == 0) {
      out << "alarms: []\n";
    } else {
      out << "alarms:\n";
      for (auto item : msg.alarms) {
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

inline std::string to_yaml(const ArmReady_Response & msg, bool use_flow_style = false)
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
  const guohua_msgs::srv::ArmReady_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  guohua_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use guohua_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const guohua_msgs::srv::ArmReady_Response & msg)
{
  return guohua_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<guohua_msgs::srv::ArmReady_Response>()
{
  return "guohua_msgs::srv::ArmReady_Response";
}

template<>
inline const char * name<guohua_msgs::srv::ArmReady_Response>()
{
  return "guohua_msgs/srv/ArmReady_Response";
}

template<>
struct has_fixed_size<guohua_msgs::srv::ArmReady_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<guohua_msgs::srv::ArmReady_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<guohua_msgs::srv::ArmReady_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<guohua_msgs::srv::ArmReady>()
{
  return "guohua_msgs::srv::ArmReady";
}

template<>
inline const char * name<guohua_msgs::srv::ArmReady>()
{
  return "guohua_msgs/srv/ArmReady";
}

template<>
struct has_fixed_size<guohua_msgs::srv::ArmReady>
  : std::integral_constant<
    bool,
    has_fixed_size<guohua_msgs::srv::ArmReady_Request>::value &&
    has_fixed_size<guohua_msgs::srv::ArmReady_Response>::value
  >
{
};

template<>
struct has_bounded_size<guohua_msgs::srv::ArmReady>
  : std::integral_constant<
    bool,
    has_bounded_size<guohua_msgs::srv::ArmReady_Request>::value &&
    has_bounded_size<guohua_msgs::srv::ArmReady_Response>::value
  >
{
};

template<>
struct is_service<guohua_msgs::srv::ArmReady>
  : std::true_type
{
};

template<>
struct is_service_request<guohua_msgs::srv::ArmReady_Request>
  : std::true_type
{
};

template<>
struct is_service_response<guohua_msgs::srv::ArmReady_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // GUOHUA_MSGS__SRV__DETAIL__ARM_READY__TRAITS_HPP_
