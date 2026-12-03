// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from guohua_msgs:msg/ArmTargetPoses.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__MSG__DETAIL__ARM_TARGET_POSES__TRAITS_HPP_
#define GUOHUA_MSGS__MSG__DETAIL__ARM_TARGET_POSES__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "guohua_msgs/msg/detail/arm_target_poses__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"

namespace guohua_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const ArmTargetPoses & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: times
  {
    if (msg.times.size() == 0) {
      out << "times: []";
    } else {
      out << "times: [";
      size_t pending_items = msg.times.size();
      for (auto item : msg.times) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: values
  {
    if (msg.values.size() == 0) {
      out << "values: []";
    } else {
      out << "values: [";
      size_t pending_items = msg.values.size();
      for (auto item : msg.values) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: joint_names
  {
    if (msg.joint_names.size() == 0) {
      out << "joint_names: []";
    } else {
      out << "joint_names: [";
      size_t pending_items = msg.joint_names.size();
      for (auto item : msg.joint_names) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: tolerance_deg
  {
    out << "tolerance_deg: ";
    rosidl_generator_traits::value_to_yaml(msg.tolerance_deg, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ArmTargetPoses & msg,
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

  // member: times
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.times.size() == 0) {
      out << "times: []\n";
    } else {
      out << "times:\n";
      for (auto item : msg.times) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: values
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.values.size() == 0) {
      out << "values: []\n";
    } else {
      out << "values:\n";
      for (auto item : msg.values) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: joint_names
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.joint_names.size() == 0) {
      out << "joint_names: []\n";
    } else {
      out << "joint_names:\n";
      for (auto item : msg.joint_names) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: tolerance_deg
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "tolerance_deg: ";
    rosidl_generator_traits::value_to_yaml(msg.tolerance_deg, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ArmTargetPoses & msg, bool use_flow_style = false)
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
  const guohua_msgs::msg::ArmTargetPoses & msg,
  std::ostream & out, size_t indentation = 0)
{
  guohua_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use guohua_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const guohua_msgs::msg::ArmTargetPoses & msg)
{
  return guohua_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<guohua_msgs::msg::ArmTargetPoses>()
{
  return "guohua_msgs::msg::ArmTargetPoses";
}

template<>
inline const char * name<guohua_msgs::msg::ArmTargetPoses>()
{
  return "guohua_msgs/msg/ArmTargetPoses";
}

template<>
struct has_fixed_size<guohua_msgs::msg::ArmTargetPoses>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<guohua_msgs::msg::ArmTargetPoses>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<guohua_msgs::msg::ArmTargetPoses>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // GUOHUA_MSGS__MSG__DETAIL__ARM_TARGET_POSES__TRAITS_HPP_
