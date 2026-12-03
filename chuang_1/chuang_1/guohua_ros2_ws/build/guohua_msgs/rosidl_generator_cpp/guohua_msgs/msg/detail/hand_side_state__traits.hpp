// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from guohua_msgs:msg/HandSideState.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__MSG__DETAIL__HAND_SIDE_STATE__TRAITS_HPP_
#define GUOHUA_MSGS__MSG__DETAIL__HAND_SIDE_STATE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "guohua_msgs/msg/detail/hand_side_state__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"

namespace guohua_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const HandSideState & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: device
  {
    out << "device: ";
    rosidl_generator_traits::value_to_yaml(msg.device, out);
    out << ", ";
  }

  // member: online
  {
    out << "online: ";
    rosidl_generator_traits::value_to_yaml(msg.online, out);
    out << ", ";
  }

  // member: last_error
  {
    out << "last_error: ";
    rosidl_generator_traits::value_to_yaml(msg.last_error, out);
    out << ", ";
  }

  // member: positions
  {
    if (msg.positions.size() == 0) {
      out << "positions: []";
    } else {
      out << "positions: [";
      size_t pending_items = msg.positions.size();
      for (auto item : msg.positions) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: joint_angles_deg
  {
    if (msg.joint_angles_deg.size() == 0) {
      out << "joint_angles_deg: []";
    } else {
      out << "joint_angles_deg: [";
      size_t pending_items = msg.joint_angles_deg.size();
      for (auto item : msg.joint_angles_deg) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: speeds_rpm
  {
    if (msg.speeds_rpm.size() == 0) {
      out << "speeds_rpm: []";
    } else {
      out << "speeds_rpm: [";
      size_t pending_items = msg.speeds_rpm.size();
      for (auto item : msg.speeds_rpm) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: currents_ma
  {
    if (msg.currents_ma.size() == 0) {
      out << "currents_ma: []";
    } else {
      out << "currents_ma: [";
      size_t pending_items = msg.currents_ma.size();
      for (auto item : msg.currents_ma) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: voltage
  {
    out << "voltage: ";
    rosidl_generator_traits::value_to_yaml(msg.voltage, out);
    out << ", ";
  }

  // member: stall
  {
    if (msg.stall.size() == 0) {
      out << "stall: []";
    } else {
      out << "stall: [";
      size_t pending_items = msg.stall.size();
      for (auto item : msg.stall) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: hall_fault
  {
    if (msg.hall_fault.size() == 0) {
      out << "hall_fault: []";
    } else {
      out << "hall_fault: [";
      size_t pending_items = msg.hall_fault.size();
      for (auto item : msg.hall_fault) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: phase_fault
  {
    if (msg.phase_fault.size() == 0) {
      out << "phase_fault: []";
    } else {
      out << "phase_fault: [";
      size_t pending_items = msg.phase_fault.size();
      for (auto item : msg.phase_fault) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: current_sample_fault
  {
    if (msg.current_sample_fault.size() == 0) {
      out << "current_sample_fault: []";
    } else {
      out << "current_sample_fault: [";
      size_t pending_items = msg.current_sample_fault.size();
      for (auto item : msg.current_sample_fault) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: position_limit
  {
    if (msg.position_limit.size() == 0) {
      out << "position_limit: []";
    } else {
      out << "position_limit: [";
      size_t pending_items = msg.position_limit.size();
      for (auto item : msg.position_limit) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: joint_angle_limit
  {
    if (msg.joint_angle_limit.size() == 0) {
      out << "joint_angle_limit: []";
    } else {
      out << "joint_angle_limit: [";
      size_t pending_items = msg.joint_angle_limit.size();
      for (auto item : msg.joint_angle_limit) {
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
  const HandSideState & msg,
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

  // member: device
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "device: ";
    rosidl_generator_traits::value_to_yaml(msg.device, out);
    out << "\n";
  }

  // member: online
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "online: ";
    rosidl_generator_traits::value_to_yaml(msg.online, out);
    out << "\n";
  }

  // member: last_error
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "last_error: ";
    rosidl_generator_traits::value_to_yaml(msg.last_error, out);
    out << "\n";
  }

  // member: positions
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.positions.size() == 0) {
      out << "positions: []\n";
    } else {
      out << "positions:\n";
      for (auto item : msg.positions) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: joint_angles_deg
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.joint_angles_deg.size() == 0) {
      out << "joint_angles_deg: []\n";
    } else {
      out << "joint_angles_deg:\n";
      for (auto item : msg.joint_angles_deg) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: speeds_rpm
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.speeds_rpm.size() == 0) {
      out << "speeds_rpm: []\n";
    } else {
      out << "speeds_rpm:\n";
      for (auto item : msg.speeds_rpm) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: currents_ma
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.currents_ma.size() == 0) {
      out << "currents_ma: []\n";
    } else {
      out << "currents_ma:\n";
      for (auto item : msg.currents_ma) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: voltage
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "voltage: ";
    rosidl_generator_traits::value_to_yaml(msg.voltage, out);
    out << "\n";
  }

  // member: stall
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.stall.size() == 0) {
      out << "stall: []\n";
    } else {
      out << "stall:\n";
      for (auto item : msg.stall) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: hall_fault
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.hall_fault.size() == 0) {
      out << "hall_fault: []\n";
    } else {
      out << "hall_fault:\n";
      for (auto item : msg.hall_fault) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: phase_fault
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.phase_fault.size() == 0) {
      out << "phase_fault: []\n";
    } else {
      out << "phase_fault:\n";
      for (auto item : msg.phase_fault) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: current_sample_fault
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.current_sample_fault.size() == 0) {
      out << "current_sample_fault: []\n";
    } else {
      out << "current_sample_fault:\n";
      for (auto item : msg.current_sample_fault) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: position_limit
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.position_limit.size() == 0) {
      out << "position_limit: []\n";
    } else {
      out << "position_limit:\n";
      for (auto item : msg.position_limit) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: joint_angle_limit
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.joint_angle_limit.size() == 0) {
      out << "joint_angle_limit: []\n";
    } else {
      out << "joint_angle_limit:\n";
      for (auto item : msg.joint_angle_limit) {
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

inline std::string to_yaml(const HandSideState & msg, bool use_flow_style = false)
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
  const guohua_msgs::msg::HandSideState & msg,
  std::ostream & out, size_t indentation = 0)
{
  guohua_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use guohua_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const guohua_msgs::msg::HandSideState & msg)
{
  return guohua_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<guohua_msgs::msg::HandSideState>()
{
  return "guohua_msgs::msg::HandSideState";
}

template<>
inline const char * name<guohua_msgs::msg::HandSideState>()
{
  return "guohua_msgs/msg/HandSideState";
}

template<>
struct has_fixed_size<guohua_msgs::msg::HandSideState>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<guohua_msgs::msg::HandSideState>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<guohua_msgs::msg::HandSideState>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // GUOHUA_MSGS__MSG__DETAIL__HAND_SIDE_STATE__TRAITS_HPP_
