// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from guohua_msgs:msg/ArmStatus.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__MSG__DETAIL__ARM_STATUS__TRAITS_HPP_
#define GUOHUA_MSGS__MSG__DETAIL__ARM_STATUS__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "guohua_msgs/msg/detail/arm_status__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"

namespace guohua_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const ArmStatus & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: linked
  {
    out << "linked: ";
    rosidl_generator_traits::value_to_yaml(msg.linked, out);
    out << ", ";
  }

  // member: servo_op
  {
    out << "servo_op: ";
    rosidl_generator_traits::value_to_yaml(msg.servo_op, out);
    out << ", ";
  }

  // member: soft_estop_normal
  {
    out << "soft_estop_normal: ";
    rosidl_generator_traits::value_to_yaml(msg.soft_estop_normal, out);
    out << ", ";
  }

  // member: servo_enabled
  {
    out << "servo_enabled: ";
    rosidl_generator_traits::value_to_yaml(msg.servo_enabled, out);
    out << ", ";
  }

  // member: servo_enabled_reported
  {
    out << "servo_enabled_reported: ";
    rosidl_generator_traits::value_to_yaml(msg.servo_enabled_reported, out);
    out << ", ";
  }

  // member: speed_percent
  {
    out << "speed_percent: ";
    rosidl_generator_traits::value_to_yaml(msg.speed_percent, out);
    out << ", ";
  }

  // member: motion_state
  {
    out << "motion_state: ";
    rosidl_generator_traits::value_to_yaml(msg.motion_state, out);
    out << ", ";
  }

  // member: ready
  {
    out << "ready: ";
    rosidl_generator_traits::value_to_yaml(msg.ready, out);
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
    out << ", ";
  }

  // member: config_sha256
  {
    out << "config_sha256: ";
    rosidl_generator_traits::value_to_yaml(msg.config_sha256, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ArmStatus & msg,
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

  // member: linked
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "linked: ";
    rosidl_generator_traits::value_to_yaml(msg.linked, out);
    out << "\n";
  }

  // member: servo_op
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "servo_op: ";
    rosidl_generator_traits::value_to_yaml(msg.servo_op, out);
    out << "\n";
  }

  // member: soft_estop_normal
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "soft_estop_normal: ";
    rosidl_generator_traits::value_to_yaml(msg.soft_estop_normal, out);
    out << "\n";
  }

  // member: servo_enabled
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "servo_enabled: ";
    rosidl_generator_traits::value_to_yaml(msg.servo_enabled, out);
    out << "\n";
  }

  // member: servo_enabled_reported
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "servo_enabled_reported: ";
    rosidl_generator_traits::value_to_yaml(msg.servo_enabled_reported, out);
    out << "\n";
  }

  // member: speed_percent
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "speed_percent: ";
    rosidl_generator_traits::value_to_yaml(msg.speed_percent, out);
    out << "\n";
  }

  // member: motion_state
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "motion_state: ";
    rosidl_generator_traits::value_to_yaml(msg.motion_state, out);
    out << "\n";
  }

  // member: ready
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "ready: ";
    rosidl_generator_traits::value_to_yaml(msg.ready, out);
    out << "\n";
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

  // member: config_sha256
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "config_sha256: ";
    rosidl_generator_traits::value_to_yaml(msg.config_sha256, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ArmStatus & msg, bool use_flow_style = false)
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
  const guohua_msgs::msg::ArmStatus & msg,
  std::ostream & out, size_t indentation = 0)
{
  guohua_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use guohua_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const guohua_msgs::msg::ArmStatus & msg)
{
  return guohua_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<guohua_msgs::msg::ArmStatus>()
{
  return "guohua_msgs::msg::ArmStatus";
}

template<>
inline const char * name<guohua_msgs::msg::ArmStatus>()
{
  return "guohua_msgs/msg/ArmStatus";
}

template<>
struct has_fixed_size<guohua_msgs::msg::ArmStatus>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<guohua_msgs::msg::ArmStatus>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<guohua_msgs::msg::ArmStatus>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // GUOHUA_MSGS__MSG__DETAIL__ARM_STATUS__TRAITS_HPP_
