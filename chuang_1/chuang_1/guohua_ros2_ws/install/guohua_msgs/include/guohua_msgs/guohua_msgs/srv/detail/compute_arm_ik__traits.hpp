// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from guohua_msgs:srv/ComputeArmIK.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__SRV__DETAIL__COMPUTE_ARM_IK__TRAITS_HPP_
#define GUOHUA_MSGS__SRV__DETAIL__COMPUTE_ARM_IK__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "guohua_msgs/srv/detail/compute_arm_ik__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'target'
#include "geometry_msgs/msg/detail/pose_stamped__traits.hpp"

namespace guohua_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const ComputeArmIK_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: arm
  {
    out << "arm: ";
    rosidl_generator_traits::value_to_yaml(msg.arm, out);
    out << ", ";
  }

  // member: target
  {
    out << "target: ";
    to_flow_style_yaml(msg.target, out);
    out << ", ";
  }

  // member: seed_positions_rad
  {
    if (msg.seed_positions_rad.size() == 0) {
      out << "seed_positions_rad: []";
    } else {
      out << "seed_positions_rad: [";
      size_t pending_items = msg.seed_positions_rad.size();
      for (auto item : msg.seed_positions_rad) {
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
  const ComputeArmIK_Request & msg,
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

  // member: target
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "target:\n";
    to_block_style_yaml(msg.target, out, indentation + 2);
  }

  // member: seed_positions_rad
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.seed_positions_rad.size() == 0) {
      out << "seed_positions_rad: []\n";
    } else {
      out << "seed_positions_rad:\n";
      for (auto item : msg.seed_positions_rad) {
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

inline std::string to_yaml(const ComputeArmIK_Request & msg, bool use_flow_style = false)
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
  const guohua_msgs::srv::ComputeArmIK_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  guohua_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use guohua_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const guohua_msgs::srv::ComputeArmIK_Request & msg)
{
  return guohua_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<guohua_msgs::srv::ComputeArmIK_Request>()
{
  return "guohua_msgs::srv::ComputeArmIK_Request";
}

template<>
inline const char * name<guohua_msgs::srv::ComputeArmIK_Request>()
{
  return "guohua_msgs/srv/ComputeArmIK_Request";
}

template<>
struct has_fixed_size<guohua_msgs::srv::ComputeArmIK_Request>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<guohua_msgs::srv::ComputeArmIK_Request>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<guohua_msgs::srv::ComputeArmIK_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace guohua_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const ComputeArmIK_Response & msg,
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

  // member: position_error_m
  {
    out << "position_error_m: ";
    rosidl_generator_traits::value_to_yaml(msg.position_error_m, out);
    out << ", ";
  }

  // member: orientation_error_rad
  {
    out << "orientation_error_rad: ";
    rosidl_generator_traits::value_to_yaml(msg.orientation_error_rad, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ComputeArmIK_Response & msg,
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

  // member: position_error_m
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "position_error_m: ";
    rosidl_generator_traits::value_to_yaml(msg.position_error_m, out);
    out << "\n";
  }

  // member: orientation_error_rad
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "orientation_error_rad: ";
    rosidl_generator_traits::value_to_yaml(msg.orientation_error_rad, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ComputeArmIK_Response & msg, bool use_flow_style = false)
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
  const guohua_msgs::srv::ComputeArmIK_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  guohua_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use guohua_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const guohua_msgs::srv::ComputeArmIK_Response & msg)
{
  return guohua_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<guohua_msgs::srv::ComputeArmIK_Response>()
{
  return "guohua_msgs::srv::ComputeArmIK_Response";
}

template<>
inline const char * name<guohua_msgs::srv::ComputeArmIK_Response>()
{
  return "guohua_msgs/srv/ComputeArmIK_Response";
}

template<>
struct has_fixed_size<guohua_msgs::srv::ComputeArmIK_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<guohua_msgs::srv::ComputeArmIK_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<guohua_msgs::srv::ComputeArmIK_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<guohua_msgs::srv::ComputeArmIK>()
{
  return "guohua_msgs::srv::ComputeArmIK";
}

template<>
inline const char * name<guohua_msgs::srv::ComputeArmIK>()
{
  return "guohua_msgs/srv/ComputeArmIK";
}

template<>
struct has_fixed_size<guohua_msgs::srv::ComputeArmIK>
  : std::integral_constant<
    bool,
    has_fixed_size<guohua_msgs::srv::ComputeArmIK_Request>::value &&
    has_fixed_size<guohua_msgs::srv::ComputeArmIK_Response>::value
  >
{
};

template<>
struct has_bounded_size<guohua_msgs::srv::ComputeArmIK>
  : std::integral_constant<
    bool,
    has_bounded_size<guohua_msgs::srv::ComputeArmIK_Request>::value &&
    has_bounded_size<guohua_msgs::srv::ComputeArmIK_Response>::value
  >
{
};

template<>
struct is_service<guohua_msgs::srv::ComputeArmIK>
  : std::true_type
{
};

template<>
struct is_service_request<guohua_msgs::srv::ComputeArmIK_Request>
  : std::true_type
{
};

template<>
struct is_service_response<guohua_msgs::srv::ComputeArmIK_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // GUOHUA_MSGS__SRV__DETAIL__COMPUTE_ARM_IK__TRAITS_HPP_
