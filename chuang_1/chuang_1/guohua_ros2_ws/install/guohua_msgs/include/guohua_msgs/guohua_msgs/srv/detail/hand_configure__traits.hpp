// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from guohua_msgs:srv/HandConfigure.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__SRV__DETAIL__HAND_CONFIGURE__TRAITS_HPP_
#define GUOHUA_MSGS__SRV__DETAIL__HAND_CONFIGURE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "guohua_msgs/srv/detail/hand_configure__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace guohua_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const HandConfigure_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: side
  {
    out << "side: ";
    rosidl_generator_traits::value_to_yaml(msg.side, out);
    out << ", ";
  }

  // member: current_limits
  {
    if (msg.current_limits.size() == 0) {
      out << "current_limits: []";
    } else {
      out << "current_limits: [";
      size_t pending_items = msg.current_limits.size();
      for (auto item : msg.current_limits) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: speed_limits
  {
    if (msg.speed_limits.size() == 0) {
      out << "speed_limits: []";
    } else {
      out << "speed_limits: [";
      size_t pending_items = msg.speed_limits.size();
      for (auto item : msg.speed_limits) {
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
  const HandConfigure_Request & msg,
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

  // member: current_limits
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.current_limits.size() == 0) {
      out << "current_limits: []\n";
    } else {
      out << "current_limits:\n";
      for (auto item : msg.current_limits) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: speed_limits
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.speed_limits.size() == 0) {
      out << "speed_limits: []\n";
    } else {
      out << "speed_limits:\n";
      for (auto item : msg.speed_limits) {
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

inline std::string to_yaml(const HandConfigure_Request & msg, bool use_flow_style = false)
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
  const guohua_msgs::srv::HandConfigure_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  guohua_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use guohua_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const guohua_msgs::srv::HandConfigure_Request & msg)
{
  return guohua_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<guohua_msgs::srv::HandConfigure_Request>()
{
  return "guohua_msgs::srv::HandConfigure_Request";
}

template<>
inline const char * name<guohua_msgs::srv::HandConfigure_Request>()
{
  return "guohua_msgs/srv/HandConfigure_Request";
}

template<>
struct has_fixed_size<guohua_msgs::srv::HandConfigure_Request>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<guohua_msgs::srv::HandConfigure_Request>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<guohua_msgs::srv::HandConfigure_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace guohua_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const HandConfigure_Response & msg,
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

  // member: current_limits
  {
    if (msg.current_limits.size() == 0) {
      out << "current_limits: []";
    } else {
      out << "current_limits: [";
      size_t pending_items = msg.current_limits.size();
      for (auto item : msg.current_limits) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: speed_limits
  {
    if (msg.speed_limits.size() == 0) {
      out << "speed_limits: []";
    } else {
      out << "speed_limits: [";
      size_t pending_items = msg.speed_limits.size();
      for (auto item : msg.speed_limits) {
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
  const HandConfigure_Response & msg,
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

  // member: current_limits
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.current_limits.size() == 0) {
      out << "current_limits: []\n";
    } else {
      out << "current_limits:\n";
      for (auto item : msg.current_limits) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: speed_limits
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.speed_limits.size() == 0) {
      out << "speed_limits: []\n";
    } else {
      out << "speed_limits:\n";
      for (auto item : msg.speed_limits) {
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

inline std::string to_yaml(const HandConfigure_Response & msg, bool use_flow_style = false)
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
  const guohua_msgs::srv::HandConfigure_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  guohua_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use guohua_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const guohua_msgs::srv::HandConfigure_Response & msg)
{
  return guohua_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<guohua_msgs::srv::HandConfigure_Response>()
{
  return "guohua_msgs::srv::HandConfigure_Response";
}

template<>
inline const char * name<guohua_msgs::srv::HandConfigure_Response>()
{
  return "guohua_msgs/srv/HandConfigure_Response";
}

template<>
struct has_fixed_size<guohua_msgs::srv::HandConfigure_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<guohua_msgs::srv::HandConfigure_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<guohua_msgs::srv::HandConfigure_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<guohua_msgs::srv::HandConfigure>()
{
  return "guohua_msgs::srv::HandConfigure";
}

template<>
inline const char * name<guohua_msgs::srv::HandConfigure>()
{
  return "guohua_msgs/srv/HandConfigure";
}

template<>
struct has_fixed_size<guohua_msgs::srv::HandConfigure>
  : std::integral_constant<
    bool,
    has_fixed_size<guohua_msgs::srv::HandConfigure_Request>::value &&
    has_fixed_size<guohua_msgs::srv::HandConfigure_Response>::value
  >
{
};

template<>
struct has_bounded_size<guohua_msgs::srv::HandConfigure>
  : std::integral_constant<
    bool,
    has_bounded_size<guohua_msgs::srv::HandConfigure_Request>::value &&
    has_bounded_size<guohua_msgs::srv::HandConfigure_Response>::value
  >
{
};

template<>
struct is_service<guohua_msgs::srv::HandConfigure>
  : std::true_type
{
};

template<>
struct is_service_request<guohua_msgs::srv::HandConfigure_Request>
  : std::true_type
{
};

template<>
struct is_service_response<guohua_msgs::srv::HandConfigure_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // GUOHUA_MSGS__SRV__DETAIL__HAND_CONFIGURE__TRAITS_HPP_
