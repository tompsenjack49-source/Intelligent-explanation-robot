// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from guohua_msgs:srv/ComputeArmFK.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__SRV__DETAIL__COMPUTE_ARM_FK__TRAITS_HPP_
#define GUOHUA_MSGS__SRV__DETAIL__COMPUTE_ARM_FK__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "guohua_msgs/srv/detail/compute_arm_fk__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace guohua_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const ComputeArmFK_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: arm
  {
    out << "arm: ";
    rosidl_generator_traits::value_to_yaml(msg.arm, out);
    out << ", ";
  }

  // member: joint_positions_rad
  {
    if (msg.joint_positions_rad.size() == 0) {
      out << "joint_positions_rad: []";
    } else {
      out << "joint_positions_rad: [";
      size_t pending_items = msg.joint_positions_rad.size();
      for (auto item : msg.joint_positions_rad) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: joint_source
  {
    out << "joint_source: ";
    rosidl_generator_traits::value_to_yaml(msg.joint_source, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ComputeArmFK_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: arm
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "arm: ";
    rosidl_generator_traits::value_to_yaml(msg.arm, out);
    out << "\n";
  }

  // member: joint_positions_rad
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.joint_positions_rad.size() == 0) {
      out << "joint_positions_rad: []\n";
    } else {
      out << "joint_positions_rad:\n";
      for (auto item : msg.joint_positions_rad) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: joint_source
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "joint_source: ";
    rosidl_generator_traits::value_to_yaml(msg.joint_source, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ComputeArmFK_Request & msg, bool use_flow_style = false)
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
  const guohua_msgs::srv::ComputeArmFK_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  guohua_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use guohua_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const guohua_msgs::srv::ComputeArmFK_Request & msg)
{
  return guohua_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<guohua_msgs::srv::ComputeArmFK_Request>()
{
  return "guohua_msgs::srv::ComputeArmFK_Request";
}

template<>
inline const char * name<guohua_msgs::srv::ComputeArmFK_Request>()
{
  return "guohua_msgs/srv/ComputeArmFK_Request";
}

template<>
struct has_fixed_size<guohua_msgs::srv::ComputeArmFK_Request>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<guohua_msgs::srv::ComputeArmFK_Request>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<guohua_msgs::srv::ComputeArmFK_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'pose'
#include "geometry_msgs/msg/detail/pose_stamped__traits.hpp"

namespace guohua_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const ComputeArmFK_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: success
  {
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
    out << ", ";
  }

  // member: message
  {
    out << "message: ";
    rosidl_generator_traits::value_to_yaml(msg.message, out);
    out << ", ";
  }

  // member: pose
  {
    out << "pose: ";
    to_flow_style_yaml(msg.pose, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ComputeArmFK_Response & msg,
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

  // member: message
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "message: ";
    rosidl_generator_traits::value_to_yaml(msg.message, out);
    out << "\n";
  }

  // member: pose
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "pose:\n";
    to_block_style_yaml(msg.pose, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ComputeArmFK_Response & msg, bool use_flow_style = false)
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
  const guohua_msgs::srv::ComputeArmFK_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  guohua_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use guohua_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const guohua_msgs::srv::ComputeArmFK_Response & msg)
{
  return guohua_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<guohua_msgs::srv::ComputeArmFK_Response>()
{
  return "guohua_msgs::srv::ComputeArmFK_Response";
}

template<>
inline const char * name<guohua_msgs::srv::ComputeArmFK_Response>()
{
  return "guohua_msgs/srv/ComputeArmFK_Response";
}

template<>
struct has_fixed_size<guohua_msgs::srv::ComputeArmFK_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<guohua_msgs::srv::ComputeArmFK_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<guohua_msgs::srv::ComputeArmFK_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<guohua_msgs::srv::ComputeArmFK>()
{
  return "guohua_msgs::srv::ComputeArmFK";
}

template<>
inline const char * name<guohua_msgs::srv::ComputeArmFK>()
{
  return "guohua_msgs/srv/ComputeArmFK";
}

template<>
struct has_fixed_size<guohua_msgs::srv::ComputeArmFK>
  : std::integral_constant<
    bool,
    has_fixed_size<guohua_msgs::srv::ComputeArmFK_Request>::value &&
    has_fixed_size<guohua_msgs::srv::ComputeArmFK_Response>::value
  >
{
};

template<>
struct has_bounded_size<guohua_msgs::srv::ComputeArmFK>
  : std::integral_constant<
    bool,
    has_bounded_size<guohua_msgs::srv::ComputeArmFK_Request>::value &&
    has_bounded_size<guohua_msgs::srv::ComputeArmFK_Response>::value
  >
{
};

template<>
struct is_service<guohua_msgs::srv::ComputeArmFK>
  : std::true_type
{
};

template<>
struct is_service_request<guohua_msgs::srv::ComputeArmFK_Request>
  : std::true_type
{
};

template<>
struct is_service_response<guohua_msgs::srv::ComputeArmFK_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // GUOHUA_MSGS__SRV__DETAIL__COMPUTE_ARM_FK__TRAITS_HPP_
