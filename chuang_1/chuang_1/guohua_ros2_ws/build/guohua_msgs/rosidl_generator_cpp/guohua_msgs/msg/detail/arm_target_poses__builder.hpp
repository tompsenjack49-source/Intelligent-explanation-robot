// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from guohua_msgs:msg/ArmTargetPoses.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__MSG__DETAIL__ARM_TARGET_POSES__BUILDER_HPP_
#define GUOHUA_MSGS__MSG__DETAIL__ARM_TARGET_POSES__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "guohua_msgs/msg/detail/arm_target_poses__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace guohua_msgs
{

namespace msg
{

namespace builder
{

class Init_ArmTargetPoses_tolerance_deg
{
public:
  explicit Init_ArmTargetPoses_tolerance_deg(::guohua_msgs::msg::ArmTargetPoses & msg)
  : msg_(msg)
  {}
  ::guohua_msgs::msg::ArmTargetPoses tolerance_deg(::guohua_msgs::msg::ArmTargetPoses::_tolerance_deg_type arg)
  {
    msg_.tolerance_deg = std::move(arg);
    return std::move(msg_);
  }

private:
  ::guohua_msgs::msg::ArmTargetPoses msg_;
};

class Init_ArmTargetPoses_joint_names
{
public:
  explicit Init_ArmTargetPoses_joint_names(::guohua_msgs::msg::ArmTargetPoses & msg)
  : msg_(msg)
  {}
  Init_ArmTargetPoses_tolerance_deg joint_names(::guohua_msgs::msg::ArmTargetPoses::_joint_names_type arg)
  {
    msg_.joint_names = std::move(arg);
    return Init_ArmTargetPoses_tolerance_deg(msg_);
  }

private:
  ::guohua_msgs::msg::ArmTargetPoses msg_;
};

class Init_ArmTargetPoses_values
{
public:
  explicit Init_ArmTargetPoses_values(::guohua_msgs::msg::ArmTargetPoses & msg)
  : msg_(msg)
  {}
  Init_ArmTargetPoses_joint_names values(::guohua_msgs::msg::ArmTargetPoses::_values_type arg)
  {
    msg_.values = std::move(arg);
    return Init_ArmTargetPoses_joint_names(msg_);
  }

private:
  ::guohua_msgs::msg::ArmTargetPoses msg_;
};

class Init_ArmTargetPoses_times
{
public:
  explicit Init_ArmTargetPoses_times(::guohua_msgs::msg::ArmTargetPoses & msg)
  : msg_(msg)
  {}
  Init_ArmTargetPoses_values times(::guohua_msgs::msg::ArmTargetPoses::_times_type arg)
  {
    msg_.times = std::move(arg);
    return Init_ArmTargetPoses_values(msg_);
  }

private:
  ::guohua_msgs::msg::ArmTargetPoses msg_;
};

class Init_ArmTargetPoses_header
{
public:
  Init_ArmTargetPoses_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ArmTargetPoses_times header(::guohua_msgs::msg::ArmTargetPoses::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_ArmTargetPoses_times(msg_);
  }

private:
  ::guohua_msgs::msg::ArmTargetPoses msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::guohua_msgs::msg::ArmTargetPoses>()
{
  return guohua_msgs::msg::builder::Init_ArmTargetPoses_header();
}

}  // namespace guohua_msgs

#endif  // GUOHUA_MSGS__MSG__DETAIL__ARM_TARGET_POSES__BUILDER_HPP_
