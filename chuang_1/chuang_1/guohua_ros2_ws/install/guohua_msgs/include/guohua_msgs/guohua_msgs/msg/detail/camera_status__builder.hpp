// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from guohua_msgs:msg/CameraStatus.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__MSG__DETAIL__CAMERA_STATUS__BUILDER_HPP_
#define GUOHUA_MSGS__MSG__DETAIL__CAMERA_STATUS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "guohua_msgs/msg/detail/camera_status__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace guohua_msgs
{

namespace msg
{

namespace builder
{

class Init_CameraStatus_valid_depth_fraction
{
public:
  explicit Init_CameraStatus_valid_depth_fraction(::guohua_msgs::msg::CameraStatus & msg)
  : msg_(msg)
  {}
  ::guohua_msgs::msg::CameraStatus valid_depth_fraction(::guohua_msgs::msg::CameraStatus::_valid_depth_fraction_type arg)
  {
    msg_.valid_depth_fraction = std::move(arg);
    return std::move(msg_);
  }

private:
  ::guohua_msgs::msg::CameraStatus msg_;
};

class Init_CameraStatus_rgb_depth_aligned
{
public:
  explicit Init_CameraStatus_rgb_depth_aligned(::guohua_msgs::msg::CameraStatus & msg)
  : msg_(msg)
  {}
  Init_CameraStatus_valid_depth_fraction rgb_depth_aligned(::guohua_msgs::msg::CameraStatus::_rgb_depth_aligned_type arg)
  {
    msg_.rgb_depth_aligned = std::move(arg);
    return Init_CameraStatus_valid_depth_fraction(msg_);
  }

private:
  ::guohua_msgs::msg::CameraStatus msg_;
};

class Init_CameraStatus_suitable_for_control
{
public:
  explicit Init_CameraStatus_suitable_for_control(::guohua_msgs::msg::CameraStatus & msg)
  : msg_(msg)
  {}
  Init_CameraStatus_rgb_depth_aligned suitable_for_control(::guohua_msgs::msg::CameraStatus::_suitable_for_control_type arg)
  {
    msg_.suitable_for_control = std::move(arg);
    return Init_CameraStatus_rgb_depth_aligned(msg_);
  }

private:
  ::guohua_msgs::msg::CameraStatus msg_;
};

class Init_CameraStatus_age_ms
{
public:
  explicit Init_CameraStatus_age_ms(::guohua_msgs::msg::CameraStatus & msg)
  : msg_(msg)
  {}
  Init_CameraStatus_suitable_for_control age_ms(::guohua_msgs::msg::CameraStatus::_age_ms_type arg)
  {
    msg_.age_ms = std::move(arg);
    return Init_CameraStatus_suitable_for_control(msg_);
  }

private:
  ::guohua_msgs::msg::CameraStatus msg_;
};

class Init_CameraStatus_sequence
{
public:
  explicit Init_CameraStatus_sequence(::guohua_msgs::msg::CameraStatus & msg)
  : msg_(msg)
  {}
  Init_CameraStatus_age_ms sequence(::guohua_msgs::msg::CameraStatus::_sequence_type arg)
  {
    msg_.sequence = std::move(arg);
    return Init_CameraStatus_age_ms(msg_);
  }

private:
  ::guohua_msgs::msg::CameraStatus msg_;
};

class Init_CameraStatus_height
{
public:
  explicit Init_CameraStatus_height(::guohua_msgs::msg::CameraStatus & msg)
  : msg_(msg)
  {}
  Init_CameraStatus_sequence height(::guohua_msgs::msg::CameraStatus::_height_type arg)
  {
    msg_.height = std::move(arg);
    return Init_CameraStatus_sequence(msg_);
  }

private:
  ::guohua_msgs::msg::CameraStatus msg_;
};

class Init_CameraStatus_width
{
public:
  explicit Init_CameraStatus_width(::guohua_msgs::msg::CameraStatus & msg)
  : msg_(msg)
  {}
  Init_CameraStatus_height width(::guohua_msgs::msg::CameraStatus::_width_type arg)
  {
    msg_.width = std::move(arg);
    return Init_CameraStatus_height(msg_);
  }

private:
  ::guohua_msgs::msg::CameraStatus msg_;
};

class Init_CameraStatus_last_error
{
public:
  explicit Init_CameraStatus_last_error(::guohua_msgs::msg::CameraStatus & msg)
  : msg_(msg)
  {}
  Init_CameraStatus_width last_error(::guohua_msgs::msg::CameraStatus::_last_error_type arg)
  {
    msg_.last_error = std::move(arg);
    return Init_CameraStatus_width(msg_);
  }

private:
  ::guohua_msgs::msg::CameraStatus msg_;
};

class Init_CameraStatus_online
{
public:
  explicit Init_CameraStatus_online(::guohua_msgs::msg::CameraStatus & msg)
  : msg_(msg)
  {}
  Init_CameraStatus_last_error online(::guohua_msgs::msg::CameraStatus::_online_type arg)
  {
    msg_.online = std::move(arg);
    return Init_CameraStatus_last_error(msg_);
  }

private:
  ::guohua_msgs::msg::CameraStatus msg_;
};

class Init_CameraStatus_stream
{
public:
  explicit Init_CameraStatus_stream(::guohua_msgs::msg::CameraStatus & msg)
  : msg_(msg)
  {}
  Init_CameraStatus_online stream(::guohua_msgs::msg::CameraStatus::_stream_type arg)
  {
    msg_.stream = std::move(arg);
    return Init_CameraStatus_online(msg_);
  }

private:
  ::guohua_msgs::msg::CameraStatus msg_;
};

class Init_CameraStatus_header
{
public:
  Init_CameraStatus_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_CameraStatus_stream header(::guohua_msgs::msg::CameraStatus::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_CameraStatus_stream(msg_);
  }

private:
  ::guohua_msgs::msg::CameraStatus msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::guohua_msgs::msg::CameraStatus>()
{
  return guohua_msgs::msg::builder::Init_CameraStatus_header();
}

}  // namespace guohua_msgs

#endif  // GUOHUA_MSGS__MSG__DETAIL__CAMERA_STATUS__BUILDER_HPP_
