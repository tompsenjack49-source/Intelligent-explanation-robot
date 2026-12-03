// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from guohua_msgs:srv/ComputeArmFK.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__SRV__DETAIL__COMPUTE_ARM_FK__BUILDER_HPP_
#define GUOHUA_MSGS__SRV__DETAIL__COMPUTE_ARM_FK__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "guohua_msgs/srv/detail/compute_arm_fk__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace guohua_msgs
{

namespace srv
{

namespace builder
{

class Init_ComputeArmFK_Request_joint_source
{
public:
  explicit Init_ComputeArmFK_Request_joint_source(::guohua_msgs::srv::ComputeArmFK_Request & msg)
  : msg_(msg)
  {}
  ::guohua_msgs::srv::ComputeArmFK_Request joint_source(::guohua_msgs::srv::ComputeArmFK_Request::_joint_source_type arg)
  {
    msg_.joint_source = std::move(arg);
    return std::move(msg_);
  }

private:
  ::guohua_msgs::srv::ComputeArmFK_Request msg_;
};

class Init_ComputeArmFK_Request_joint_positions_rad
{
public:
  explicit Init_ComputeArmFK_Request_joint_positions_rad(::guohua_msgs::srv::ComputeArmFK_Request & msg)
  : msg_(msg)
  {}
  Init_ComputeArmFK_Request_joint_source joint_positions_rad(::guohua_msgs::srv::ComputeArmFK_Request::_joint_positions_rad_type arg)
  {
    msg_.joint_positions_rad = std::move(arg);
    return Init_ComputeArmFK_Request_joint_source(msg_);
  }

private:
  ::guohua_msgs::srv::ComputeArmFK_Request msg_;
};

class Init_ComputeArmFK_Request_arm
{
public:
  Init_ComputeArmFK_Request_arm()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ComputeArmFK_Request_joint_positions_rad arm(::guohua_msgs::srv::ComputeArmFK_Request::_arm_type arg)
  {
    msg_.arm = std::move(arg);
    return Init_ComputeArmFK_Request_joint_positions_rad(msg_);
  }

private:
  ::guohua_msgs::srv::ComputeArmFK_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::guohua_msgs::srv::ComputeArmFK_Request>()
{
  return guohua_msgs::srv::builder::Init_ComputeArmFK_Request_arm();
}

}  // namespace guohua_msgs


namespace guohua_msgs
{

namespace srv
{

namespace builder
{

class Init_ComputeArmFK_Response_pose
{
public:
  explicit Init_ComputeArmFK_Response_pose(::guohua_msgs::srv::ComputeArmFK_Response & msg)
  : msg_(msg)
  {}
  ::guohua_msgs::srv::ComputeArmFK_Response pose(::guohua_msgs::srv::ComputeArmFK_Response::_pose_type arg)
  {
    msg_.pose = std::move(arg);
    return std::move(msg_);
  }

private:
  ::guohua_msgs::srv::ComputeArmFK_Response msg_;
};

class Init_ComputeArmFK_Response_message
{
public:
  explicit Init_ComputeArmFK_Response_message(::guohua_msgs::srv::ComputeArmFK_Response & msg)
  : msg_(msg)
  {}
  Init_ComputeArmFK_Response_pose message(::guohua_msgs::srv::ComputeArmFK_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return Init_ComputeArmFK_Response_pose(msg_);
  }

private:
  ::guohua_msgs::srv::ComputeArmFK_Response msg_;
};

class Init_ComputeArmFK_Response_success
{
public:
  Init_ComputeArmFK_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ComputeArmFK_Response_message success(::guohua_msgs::srv::ComputeArmFK_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_ComputeArmFK_Response_message(msg_);
  }

private:
  ::guohua_msgs::srv::ComputeArmFK_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::guohua_msgs::srv::ComputeArmFK_Response>()
{
  return guohua_msgs::srv::builder::Init_ComputeArmFK_Response_success();
}

}  // namespace guohua_msgs

#endif  // GUOHUA_MSGS__SRV__DETAIL__COMPUTE_ARM_FK__BUILDER_HPP_
