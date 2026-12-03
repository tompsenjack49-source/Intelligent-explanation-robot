// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from guohua_msgs:msg/HandSideState.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__MSG__DETAIL__HAND_SIDE_STATE__BUILDER_HPP_
#define GUOHUA_MSGS__MSG__DETAIL__HAND_SIDE_STATE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "guohua_msgs/msg/detail/hand_side_state__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace guohua_msgs
{

namespace msg
{

namespace builder
{

class Init_HandSideState_joint_angle_limit
{
public:
  explicit Init_HandSideState_joint_angle_limit(::guohua_msgs::msg::HandSideState & msg)
  : msg_(msg)
  {}
  ::guohua_msgs::msg::HandSideState joint_angle_limit(::guohua_msgs::msg::HandSideState::_joint_angle_limit_type arg)
  {
    msg_.joint_angle_limit = std::move(arg);
    return std::move(msg_);
  }

private:
  ::guohua_msgs::msg::HandSideState msg_;
};

class Init_HandSideState_position_limit
{
public:
  explicit Init_HandSideState_position_limit(::guohua_msgs::msg::HandSideState & msg)
  : msg_(msg)
  {}
  Init_HandSideState_joint_angle_limit position_limit(::guohua_msgs::msg::HandSideState::_position_limit_type arg)
  {
    msg_.position_limit = std::move(arg);
    return Init_HandSideState_joint_angle_limit(msg_);
  }

private:
  ::guohua_msgs::msg::HandSideState msg_;
};

class Init_HandSideState_current_sample_fault
{
public:
  explicit Init_HandSideState_current_sample_fault(::guohua_msgs::msg::HandSideState & msg)
  : msg_(msg)
  {}
  Init_HandSideState_position_limit current_sample_fault(::guohua_msgs::msg::HandSideState::_current_sample_fault_type arg)
  {
    msg_.current_sample_fault = std::move(arg);
    return Init_HandSideState_position_limit(msg_);
  }

private:
  ::guohua_msgs::msg::HandSideState msg_;
};

class Init_HandSideState_phase_fault
{
public:
  explicit Init_HandSideState_phase_fault(::guohua_msgs::msg::HandSideState & msg)
  : msg_(msg)
  {}
  Init_HandSideState_current_sample_fault phase_fault(::guohua_msgs::msg::HandSideState::_phase_fault_type arg)
  {
    msg_.phase_fault = std::move(arg);
    return Init_HandSideState_current_sample_fault(msg_);
  }

private:
  ::guohua_msgs::msg::HandSideState msg_;
};

class Init_HandSideState_hall_fault
{
public:
  explicit Init_HandSideState_hall_fault(::guohua_msgs::msg::HandSideState & msg)
  : msg_(msg)
  {}
  Init_HandSideState_phase_fault hall_fault(::guohua_msgs::msg::HandSideState::_hall_fault_type arg)
  {
    msg_.hall_fault = std::move(arg);
    return Init_HandSideState_phase_fault(msg_);
  }

private:
  ::guohua_msgs::msg::HandSideState msg_;
};

class Init_HandSideState_stall
{
public:
  explicit Init_HandSideState_stall(::guohua_msgs::msg::HandSideState & msg)
  : msg_(msg)
  {}
  Init_HandSideState_hall_fault stall(::guohua_msgs::msg::HandSideState::_stall_type arg)
  {
    msg_.stall = std::move(arg);
    return Init_HandSideState_hall_fault(msg_);
  }

private:
  ::guohua_msgs::msg::HandSideState msg_;
};

class Init_HandSideState_voltage
{
public:
  explicit Init_HandSideState_voltage(::guohua_msgs::msg::HandSideState & msg)
  : msg_(msg)
  {}
  Init_HandSideState_stall voltage(::guohua_msgs::msg::HandSideState::_voltage_type arg)
  {
    msg_.voltage = std::move(arg);
    return Init_HandSideState_stall(msg_);
  }

private:
  ::guohua_msgs::msg::HandSideState msg_;
};

class Init_HandSideState_currents_ma
{
public:
  explicit Init_HandSideState_currents_ma(::guohua_msgs::msg::HandSideState & msg)
  : msg_(msg)
  {}
  Init_HandSideState_voltage currents_ma(::guohua_msgs::msg::HandSideState::_currents_ma_type arg)
  {
    msg_.currents_ma = std::move(arg);
    return Init_HandSideState_voltage(msg_);
  }

private:
  ::guohua_msgs::msg::HandSideState msg_;
};

class Init_HandSideState_speeds_rpm
{
public:
  explicit Init_HandSideState_speeds_rpm(::guohua_msgs::msg::HandSideState & msg)
  : msg_(msg)
  {}
  Init_HandSideState_currents_ma speeds_rpm(::guohua_msgs::msg::HandSideState::_speeds_rpm_type arg)
  {
    msg_.speeds_rpm = std::move(arg);
    return Init_HandSideState_currents_ma(msg_);
  }

private:
  ::guohua_msgs::msg::HandSideState msg_;
};

class Init_HandSideState_joint_angles_deg
{
public:
  explicit Init_HandSideState_joint_angles_deg(::guohua_msgs::msg::HandSideState & msg)
  : msg_(msg)
  {}
  Init_HandSideState_speeds_rpm joint_angles_deg(::guohua_msgs::msg::HandSideState::_joint_angles_deg_type arg)
  {
    msg_.joint_angles_deg = std::move(arg);
    return Init_HandSideState_speeds_rpm(msg_);
  }

private:
  ::guohua_msgs::msg::HandSideState msg_;
};

class Init_HandSideState_positions
{
public:
  explicit Init_HandSideState_positions(::guohua_msgs::msg::HandSideState & msg)
  : msg_(msg)
  {}
  Init_HandSideState_joint_angles_deg positions(::guohua_msgs::msg::HandSideState::_positions_type arg)
  {
    msg_.positions = std::move(arg);
    return Init_HandSideState_joint_angles_deg(msg_);
  }

private:
  ::guohua_msgs::msg::HandSideState msg_;
};

class Init_HandSideState_last_error
{
public:
  explicit Init_HandSideState_last_error(::guohua_msgs::msg::HandSideState & msg)
  : msg_(msg)
  {}
  Init_HandSideState_positions last_error(::guohua_msgs::msg::HandSideState::_last_error_type arg)
  {
    msg_.last_error = std::move(arg);
    return Init_HandSideState_positions(msg_);
  }

private:
  ::guohua_msgs::msg::HandSideState msg_;
};

class Init_HandSideState_online
{
public:
  explicit Init_HandSideState_online(::guohua_msgs::msg::HandSideState & msg)
  : msg_(msg)
  {}
  Init_HandSideState_last_error online(::guohua_msgs::msg::HandSideState::_online_type arg)
  {
    msg_.online = std::move(arg);
    return Init_HandSideState_last_error(msg_);
  }

private:
  ::guohua_msgs::msg::HandSideState msg_;
};

class Init_HandSideState_device
{
public:
  explicit Init_HandSideState_device(::guohua_msgs::msg::HandSideState & msg)
  : msg_(msg)
  {}
  Init_HandSideState_online device(::guohua_msgs::msg::HandSideState::_device_type arg)
  {
    msg_.device = std::move(arg);
    return Init_HandSideState_online(msg_);
  }

private:
  ::guohua_msgs::msg::HandSideState msg_;
};

class Init_HandSideState_header
{
public:
  Init_HandSideState_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_HandSideState_device header(::guohua_msgs::msg::HandSideState::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_HandSideState_device(msg_);
  }

private:
  ::guohua_msgs::msg::HandSideState msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::guohua_msgs::msg::HandSideState>()
{
  return guohua_msgs::msg::builder::Init_HandSideState_header();
}

}  // namespace guohua_msgs

#endif  // GUOHUA_MSGS__MSG__DETAIL__HAND_SIDE_STATE__BUILDER_HPP_
