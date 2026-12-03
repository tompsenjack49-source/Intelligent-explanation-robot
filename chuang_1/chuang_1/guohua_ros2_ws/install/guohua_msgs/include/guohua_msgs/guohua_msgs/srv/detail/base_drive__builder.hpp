// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from guohua_msgs:srv/BaseDrive.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__SRV__DETAIL__BASE_DRIVE__BUILDER_HPP_
#define GUOHUA_MSGS__SRV__DETAIL__BASE_DRIVE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "guohua_msgs/srv/detail/base_drive__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace guohua_msgs
{

namespace srv
{

namespace builder
{

class Init_BaseDrive_Request_duration_ms
{
public:
  explicit Init_BaseDrive_Request_duration_ms(::guohua_msgs::srv::BaseDrive_Request & msg)
  : msg_(msg)
  {}
  ::guohua_msgs::srv::BaseDrive_Request duration_ms(::guohua_msgs::srv::BaseDrive_Request::_duration_ms_type arg)
  {
    msg_.duration_ms = std::move(arg);
    return std::move(msg_);
  }

private:
  ::guohua_msgs::srv::BaseDrive_Request msg_;
};

class Init_BaseDrive_Request_light_bits
{
public:
  explicit Init_BaseDrive_Request_light_bits(::guohua_msgs::srv::BaseDrive_Request & msg)
  : msg_(msg)
  {}
  Init_BaseDrive_Request_duration_ms light_bits(::guohua_msgs::srv::BaseDrive_Request::_light_bits_type arg)
  {
    msg_.light_bits = std::move(arg);
    return Init_BaseDrive_Request_duration_ms(msg_);
  }

private:
  ::guohua_msgs::srv::BaseDrive_Request msg_;
};

class Init_BaseDrive_Request_angular_raw
{
public:
  explicit Init_BaseDrive_Request_angular_raw(::guohua_msgs::srv::BaseDrive_Request & msg)
  : msg_(msg)
  {}
  Init_BaseDrive_Request_light_bits angular_raw(::guohua_msgs::srv::BaseDrive_Request::_angular_raw_type arg)
  {
    msg_.angular_raw = std::move(arg);
    return Init_BaseDrive_Request_light_bits(msg_);
  }

private:
  ::guohua_msgs::srv::BaseDrive_Request msg_;
};

class Init_BaseDrive_Request_angular_direction
{
public:
  explicit Init_BaseDrive_Request_angular_direction(::guohua_msgs::srv::BaseDrive_Request & msg)
  : msg_(msg)
  {}
  Init_BaseDrive_Request_angular_raw angular_direction(::guohua_msgs::srv::BaseDrive_Request::_angular_direction_type arg)
  {
    msg_.angular_direction = std::move(arg);
    return Init_BaseDrive_Request_angular_raw(msg_);
  }

private:
  ::guohua_msgs::srv::BaseDrive_Request msg_;
};

class Init_BaseDrive_Request_linear_raw
{
public:
  explicit Init_BaseDrive_Request_linear_raw(::guohua_msgs::srv::BaseDrive_Request & msg)
  : msg_(msg)
  {}
  Init_BaseDrive_Request_angular_direction linear_raw(::guohua_msgs::srv::BaseDrive_Request::_linear_raw_type arg)
  {
    msg_.linear_raw = std::move(arg);
    return Init_BaseDrive_Request_angular_direction(msg_);
  }

private:
  ::guohua_msgs::srv::BaseDrive_Request msg_;
};

class Init_BaseDrive_Request_linear_direction
{
public:
  Init_BaseDrive_Request_linear_direction()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_BaseDrive_Request_linear_raw linear_direction(::guohua_msgs::srv::BaseDrive_Request::_linear_direction_type arg)
  {
    msg_.linear_direction = std::move(arg);
    return Init_BaseDrive_Request_linear_raw(msg_);
  }

private:
  ::guohua_msgs::srv::BaseDrive_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::guohua_msgs::srv::BaseDrive_Request>()
{
  return guohua_msgs::srv::builder::Init_BaseDrive_Request_linear_direction();
}

}  // namespace guohua_msgs


namespace guohua_msgs
{

namespace srv
{

namespace builder
{

class Init_BaseDrive_Response_message
{
public:
  explicit Init_BaseDrive_Response_message(::guohua_msgs::srv::BaseDrive_Response & msg)
  : msg_(msg)
  {}
  ::guohua_msgs::srv::BaseDrive_Response message(::guohua_msgs::srv::BaseDrive_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return std::move(msg_);
  }

private:
  ::guohua_msgs::srv::BaseDrive_Response msg_;
};

class Init_BaseDrive_Response_frame_hex
{
public:
  explicit Init_BaseDrive_Response_frame_hex(::guohua_msgs::srv::BaseDrive_Response & msg)
  : msg_(msg)
  {}
  Init_BaseDrive_Response_message frame_hex(::guohua_msgs::srv::BaseDrive_Response::_frame_hex_type arg)
  {
    msg_.frame_hex = std::move(arg);
    return Init_BaseDrive_Response_message(msg_);
  }

private:
  ::guohua_msgs::srv::BaseDrive_Response msg_;
};

class Init_BaseDrive_Response_stop_frames_sent
{
public:
  explicit Init_BaseDrive_Response_stop_frames_sent(::guohua_msgs::srv::BaseDrive_Response & msg)
  : msg_(msg)
  {}
  Init_BaseDrive_Response_frame_hex stop_frames_sent(::guohua_msgs::srv::BaseDrive_Response::_stop_frames_sent_type arg)
  {
    msg_.stop_frames_sent = std::move(arg);
    return Init_BaseDrive_Response_frame_hex(msg_);
  }

private:
  ::guohua_msgs::srv::BaseDrive_Response msg_;
};

class Init_BaseDrive_Response_accepted
{
public:
  Init_BaseDrive_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_BaseDrive_Response_stop_frames_sent accepted(::guohua_msgs::srv::BaseDrive_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_BaseDrive_Response_stop_frames_sent(msg_);
  }

private:
  ::guohua_msgs::srv::BaseDrive_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::guohua_msgs::srv::BaseDrive_Response>()
{
  return guohua_msgs::srv::builder::Init_BaseDrive_Response_accepted();
}

}  // namespace guohua_msgs

#endif  // GUOHUA_MSGS__SRV__DETAIL__BASE_DRIVE__BUILDER_HPP_
