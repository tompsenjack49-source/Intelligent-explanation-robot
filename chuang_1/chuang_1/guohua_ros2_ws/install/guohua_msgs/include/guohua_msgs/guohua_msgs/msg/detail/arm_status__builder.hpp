// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from guohua_msgs:msg/ArmStatus.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__MSG__DETAIL__ARM_STATUS__BUILDER_HPP_
#define GUOHUA_MSGS__MSG__DETAIL__ARM_STATUS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "guohua_msgs/msg/detail/arm_status__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace guohua_msgs
{

namespace msg
{

namespace builder
{

class Init_ArmStatus_config_sha256
{
public:
  explicit Init_ArmStatus_config_sha256(::guohua_msgs::msg::ArmStatus & msg)
  : msg_(msg)
  {}
  ::guohua_msgs::msg::ArmStatus config_sha256(::guohua_msgs::msg::ArmStatus::_config_sha256_type arg)
  {
    msg_.config_sha256 = std::move(arg);
    return std::move(msg_);
  }

private:
  ::guohua_msgs::msg::ArmStatus msg_;
};

class Init_ArmStatus_alarms
{
public:
  explicit Init_ArmStatus_alarms(::guohua_msgs::msg::ArmStatus & msg)
  : msg_(msg)
  {}
  Init_ArmStatus_config_sha256 alarms(::guohua_msgs::msg::ArmStatus::_alarms_type arg)
  {
    msg_.alarms = std::move(arg);
    return Init_ArmStatus_config_sha256(msg_);
  }

private:
  ::guohua_msgs::msg::ArmStatus msg_;
};

class Init_ArmStatus_ready
{
public:
  explicit Init_ArmStatus_ready(::guohua_msgs::msg::ArmStatus & msg)
  : msg_(msg)
  {}
  Init_ArmStatus_alarms ready(::guohua_msgs::msg::ArmStatus::_ready_type arg)
  {
    msg_.ready = std::move(arg);
    return Init_ArmStatus_alarms(msg_);
  }

private:
  ::guohua_msgs::msg::ArmStatus msg_;
};

class Init_ArmStatus_motion_state
{
public:
  explicit Init_ArmStatus_motion_state(::guohua_msgs::msg::ArmStatus & msg)
  : msg_(msg)
  {}
  Init_ArmStatus_ready motion_state(::guohua_msgs::msg::ArmStatus::_motion_state_type arg)
  {
    msg_.motion_state = std::move(arg);
    return Init_ArmStatus_ready(msg_);
  }

private:
  ::guohua_msgs::msg::ArmStatus msg_;
};

class Init_ArmStatus_speed_percent
{
public:
  explicit Init_ArmStatus_speed_percent(::guohua_msgs::msg::ArmStatus & msg)
  : msg_(msg)
  {}
  Init_ArmStatus_motion_state speed_percent(::guohua_msgs::msg::ArmStatus::_speed_percent_type arg)
  {
    msg_.speed_percent = std::move(arg);
    return Init_ArmStatus_motion_state(msg_);
  }

private:
  ::guohua_msgs::msg::ArmStatus msg_;
};

class Init_ArmStatus_servo_enabled_reported
{
public:
  explicit Init_ArmStatus_servo_enabled_reported(::guohua_msgs::msg::ArmStatus & msg)
  : msg_(msg)
  {}
  Init_ArmStatus_speed_percent servo_enabled_reported(::guohua_msgs::msg::ArmStatus::_servo_enabled_reported_type arg)
  {
    msg_.servo_enabled_reported = std::move(arg);
    return Init_ArmStatus_speed_percent(msg_);
  }

private:
  ::guohua_msgs::msg::ArmStatus msg_;
};

class Init_ArmStatus_servo_enabled
{
public:
  explicit Init_ArmStatus_servo_enabled(::guohua_msgs::msg::ArmStatus & msg)
  : msg_(msg)
  {}
  Init_ArmStatus_servo_enabled_reported servo_enabled(::guohua_msgs::msg::ArmStatus::_servo_enabled_type arg)
  {
    msg_.servo_enabled = std::move(arg);
    return Init_ArmStatus_servo_enabled_reported(msg_);
  }

private:
  ::guohua_msgs::msg::ArmStatus msg_;
};

class Init_ArmStatus_soft_estop_normal
{
public:
  explicit Init_ArmStatus_soft_estop_normal(::guohua_msgs::msg::ArmStatus & msg)
  : msg_(msg)
  {}
  Init_ArmStatus_servo_enabled soft_estop_normal(::guohua_msgs::msg::ArmStatus::_soft_estop_normal_type arg)
  {
    msg_.soft_estop_normal = std::move(arg);
    return Init_ArmStatus_servo_enabled(msg_);
  }

private:
  ::guohua_msgs::msg::ArmStatus msg_;
};

class Init_ArmStatus_servo_op
{
public:
  explicit Init_ArmStatus_servo_op(::guohua_msgs::msg::ArmStatus & msg)
  : msg_(msg)
  {}
  Init_ArmStatus_soft_estop_normal servo_op(::guohua_msgs::msg::ArmStatus::_servo_op_type arg)
  {
    msg_.servo_op = std::move(arg);
    return Init_ArmStatus_soft_estop_normal(msg_);
  }

private:
  ::guohua_msgs::msg::ArmStatus msg_;
};

class Init_ArmStatus_linked
{
public:
  explicit Init_ArmStatus_linked(::guohua_msgs::msg::ArmStatus & msg)
  : msg_(msg)
  {}
  Init_ArmStatus_servo_op linked(::guohua_msgs::msg::ArmStatus::_linked_type arg)
  {
    msg_.linked = std::move(arg);
    return Init_ArmStatus_servo_op(msg_);
  }

private:
  ::guohua_msgs::msg::ArmStatus msg_;
};

class Init_ArmStatus_header
{
public:
  Init_ArmStatus_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ArmStatus_linked header(::guohua_msgs::msg::ArmStatus::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_ArmStatus_linked(msg_);
  }

private:
  ::guohua_msgs::msg::ArmStatus msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::guohua_msgs::msg::ArmStatus>()
{
  return guohua_msgs::msg::builder::Init_ArmStatus_header();
}

}  // namespace guohua_msgs

#endif  // GUOHUA_MSGS__MSG__DETAIL__ARM_STATUS__BUILDER_HPP_
