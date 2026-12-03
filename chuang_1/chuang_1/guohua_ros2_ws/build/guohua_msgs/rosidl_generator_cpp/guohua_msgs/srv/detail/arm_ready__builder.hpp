// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from guohua_msgs:srv/ArmReady.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__SRV__DETAIL__ARM_READY__BUILDER_HPP_
#define GUOHUA_MSGS__SRV__DETAIL__ARM_READY__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "guohua_msgs/srv/detail/arm_ready__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace guohua_msgs
{

namespace srv
{


}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::guohua_msgs::srv::ArmReady_Request>()
{
  return ::guohua_msgs::srv::ArmReady_Request(rosidl_runtime_cpp::MessageInitialization::ZERO);
}

}  // namespace guohua_msgs


namespace guohua_msgs
{

namespace srv
{

namespace builder
{

class Init_ArmReady_Response_alarms
{
public:
  explicit Init_ArmReady_Response_alarms(::guohua_msgs::srv::ArmReady_Response & msg)
  : msg_(msg)
  {}
  ::guohua_msgs::srv::ArmReady_Response alarms(::guohua_msgs::srv::ArmReady_Response::_alarms_type arg)
  {
    msg_.alarms = std::move(arg);
    return std::move(msg_);
  }

private:
  ::guohua_msgs::srv::ArmReady_Response msg_;
};

class Init_ArmReady_Response_steps
{
public:
  explicit Init_ArmReady_Response_steps(::guohua_msgs::srv::ArmReady_Response & msg)
  : msg_(msg)
  {}
  Init_ArmReady_Response_alarms steps(::guohua_msgs::srv::ArmReady_Response::_steps_type arg)
  {
    msg_.steps = std::move(arg);
    return Init_ArmReady_Response_alarms(msg_);
  }

private:
  ::guohua_msgs::srv::ArmReady_Response msg_;
};

class Init_ArmReady_Response_message
{
public:
  explicit Init_ArmReady_Response_message(::guohua_msgs::srv::ArmReady_Response & msg)
  : msg_(msg)
  {}
  Init_ArmReady_Response_steps message(::guohua_msgs::srv::ArmReady_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return Init_ArmReady_Response_steps(msg_);
  }

private:
  ::guohua_msgs::srv::ArmReady_Response msg_;
};

class Init_ArmReady_Response_trajectory_sent
{
public:
  explicit Init_ArmReady_Response_trajectory_sent(::guohua_msgs::srv::ArmReady_Response & msg)
  : msg_(msg)
  {}
  Init_ArmReady_Response_message trajectory_sent(::guohua_msgs::srv::ArmReady_Response::_trajectory_sent_type arg)
  {
    msg_.trajectory_sent = std::move(arg);
    return Init_ArmReady_Response_message(msg_);
  }

private:
  ::guohua_msgs::srv::ArmReady_Response msg_;
};

class Init_ArmReady_Response_success
{
public:
  Init_ArmReady_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ArmReady_Response_trajectory_sent success(::guohua_msgs::srv::ArmReady_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_ArmReady_Response_trajectory_sent(msg_);
  }

private:
  ::guohua_msgs::srv::ArmReady_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::guohua_msgs::srv::ArmReady_Response>()
{
  return guohua_msgs::srv::builder::Init_ArmReady_Response_success();
}

}  // namespace guohua_msgs

#endif  // GUOHUA_MSGS__SRV__DETAIL__ARM_READY__BUILDER_HPP_
