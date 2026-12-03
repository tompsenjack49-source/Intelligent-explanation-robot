// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from guohua_msgs:srv/ComputeArmIK.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__SRV__DETAIL__COMPUTE_ARM_IK__BUILDER_HPP_
#define GUOHUA_MSGS__SRV__DETAIL__COMPUTE_ARM_IK__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "guohua_msgs/srv/detail/compute_arm_ik__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace guohua_msgs
{

namespace srv
{

namespace builder
{

class Init_ComputeArmIK_Request_seed_positions_rad
{
public:
  explicit Init_ComputeArmIK_Request_seed_positions_rad(::guohua_msgs::srv::ComputeArmIK_Request & msg)
  : msg_(msg)
  {}
  ::guohua_msgs::srv::ComputeArmIK_Request seed_positions_rad(::guohua_msgs::srv::ComputeArmIK_Request::_seed_positions_rad_type arg)
  {
    msg_.seed_positions_rad = std::move(arg);
    return std::move(msg_);
  }

private:
  ::guohua_msgs::srv::ComputeArmIK_Request msg_;
};

class Init_ComputeArmIK_Request_target
{
public:
  explicit Init_ComputeArmIK_Request_target(::guohua_msgs::srv::ComputeArmIK_Request & msg)
  : msg_(msg)
  {}
  Init_ComputeArmIK_Request_seed_positions_rad target(::guohua_msgs::srv::ComputeArmIK_Request::_target_type arg)
  {
    msg_.target = std::move(arg);
    return Init_ComputeArmIK_Request_seed_positions_rad(msg_);
  }

private:
  ::guohua_msgs::srv::ComputeArmIK_Request msg_;
};

class Init_ComputeArmIK_Request_arm
{
public:
  Init_ComputeArmIK_Request_arm()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ComputeArmIK_Request_target arm(::guohua_msgs::srv::ComputeArmIK_Request::_arm_type arg)
  {
    msg_.arm = std::move(arg);
    return Init_ComputeArmIK_Request_target(msg_);
  }

private:
  ::guohua_msgs::srv::ComputeArmIK_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::guohua_msgs::srv::ComputeArmIK_Request>()
{
  return guohua_msgs::srv::builder::Init_ComputeArmIK_Request_arm();
}

}  // namespace guohua_msgs


namespace guohua_msgs
{

namespace srv
{

namespace builder
{

class Init_ComputeArmIK_Response_orientation_error_rad
{
public:
  explicit Init_ComputeArmIK_Response_orientation_error_rad(::guohua_msgs::srv::ComputeArmIK_Response & msg)
  : msg_(msg)
  {}
  ::guohua_msgs::srv::ComputeArmIK_Response orientation_error_rad(::guohua_msgs::srv::ComputeArmIK_Response::_orientation_error_rad_type arg)
  {
    msg_.orientation_error_rad = std::move(arg);
    return std::move(msg_);
  }

private:
  ::guohua_msgs::srv::ComputeArmIK_Response msg_;
};

class Init_ComputeArmIK_Response_position_error_m
{
public:
  explicit Init_ComputeArmIK_Response_position_error_m(::guohua_msgs::srv::ComputeArmIK_Response & msg)
  : msg_(msg)
  {}
  Init_ComputeArmIK_Response_orientation_error_rad position_error_m(::guohua_msgs::srv::ComputeArmIK_Response::_position_error_m_type arg)
  {
    msg_.position_error_m = std::move(arg);
    return Init_ComputeArmIK_Response_orientation_error_rad(msg_);
  }

private:
  ::guohua_msgs::srv::ComputeArmIK_Response msg_;
};

class Init_ComputeArmIK_Response_joint_positions_rad
{
public:
  explicit Init_ComputeArmIK_Response_joint_positions_rad(::guohua_msgs::srv::ComputeArmIK_Response & msg)
  : msg_(msg)
  {}
  Init_ComputeArmIK_Response_position_error_m joint_positions_rad(::guohua_msgs::srv::ComputeArmIK_Response::_joint_positions_rad_type arg)
  {
    msg_.joint_positions_rad = std::move(arg);
    return Init_ComputeArmIK_Response_position_error_m(msg_);
  }

private:
  ::guohua_msgs::srv::ComputeArmIK_Response msg_;
};

class Init_ComputeArmIK_Response_joint_names
{
public:
  explicit Init_ComputeArmIK_Response_joint_names(::guohua_msgs::srv::ComputeArmIK_Response & msg)
  : msg_(msg)
  {}
  Init_ComputeArmIK_Response_joint_positions_rad joint_names(::guohua_msgs::srv::ComputeArmIK_Response::_joint_names_type arg)
  {
    msg_.joint_names = std::move(arg);
    return Init_ComputeArmIK_Response_joint_positions_rad(msg_);
  }

private:
  ::guohua_msgs::srv::ComputeArmIK_Response msg_;
};

class Init_ComputeArmIK_Response_message
{
public:
  explicit Init_ComputeArmIK_Response_message(::guohua_msgs::srv::ComputeArmIK_Response & msg)
  : msg_(msg)
  {}
  Init_ComputeArmIK_Response_joint_names message(::guohua_msgs::srv::ComputeArmIK_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return Init_ComputeArmIK_Response_joint_names(msg_);
  }

private:
  ::guohua_msgs::srv::ComputeArmIK_Response msg_;
};

class Init_ComputeArmIK_Response_success
{
public:
  Init_ComputeArmIK_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ComputeArmIK_Response_message success(::guohua_msgs::srv::ComputeArmIK_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_ComputeArmIK_Response_message(msg_);
  }

private:
  ::guohua_msgs::srv::ComputeArmIK_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::guohua_msgs::srv::ComputeArmIK_Response>()
{
  return guohua_msgs::srv::builder::Init_ComputeArmIK_Response_success();
}

}  // namespace guohua_msgs

#endif  // GUOHUA_MSGS__SRV__DETAIL__COMPUTE_ARM_IK__BUILDER_HPP_
