// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from guohua_msgs:srv/ChangeArmCtrlMode.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__SRV__DETAIL__CHANGE_ARM_CTRL_MODE__BUILDER_HPP_
#define GUOHUA_MSGS__SRV__DETAIL__CHANGE_ARM_CTRL_MODE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "guohua_msgs/srv/detail/change_arm_ctrl_mode__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace guohua_msgs
{

namespace srv
{

namespace builder
{

class Init_ChangeArmCtrlMode_Request_control_mode
{
public:
  Init_ChangeArmCtrlMode_Request_control_mode()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::guohua_msgs::srv::ChangeArmCtrlMode_Request control_mode(::guohua_msgs::srv::ChangeArmCtrlMode_Request::_control_mode_type arg)
  {
    msg_.control_mode = std::move(arg);
    return std::move(msg_);
  }

private:
  ::guohua_msgs::srv::ChangeArmCtrlMode_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::guohua_msgs::srv::ChangeArmCtrlMode_Request>()
{
  return guohua_msgs::srv::builder::Init_ChangeArmCtrlMode_Request_control_mode();
}

}  // namespace guohua_msgs


namespace guohua_msgs
{

namespace srv
{

namespace builder
{

class Init_ChangeArmCtrlMode_Response_message
{
public:
  explicit Init_ChangeArmCtrlMode_Response_message(::guohua_msgs::srv::ChangeArmCtrlMode_Response & msg)
  : msg_(msg)
  {}
  ::guohua_msgs::srv::ChangeArmCtrlMode_Response message(::guohua_msgs::srv::ChangeArmCtrlMode_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return std::move(msg_);
  }

private:
  ::guohua_msgs::srv::ChangeArmCtrlMode_Response msg_;
};

class Init_ChangeArmCtrlMode_Response_result
{
public:
  Init_ChangeArmCtrlMode_Response_result()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ChangeArmCtrlMode_Response_message result(::guohua_msgs::srv::ChangeArmCtrlMode_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return Init_ChangeArmCtrlMode_Response_message(msg_);
  }

private:
  ::guohua_msgs::srv::ChangeArmCtrlMode_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::guohua_msgs::srv::ChangeArmCtrlMode_Response>()
{
  return guohua_msgs::srv::builder::Init_ChangeArmCtrlMode_Response_result();
}

}  // namespace guohua_msgs

#endif  // GUOHUA_MSGS__SRV__DETAIL__CHANGE_ARM_CTRL_MODE__BUILDER_HPP_
