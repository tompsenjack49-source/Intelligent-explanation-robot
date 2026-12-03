// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from guohua_msgs:srv/BaseStop.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__SRV__DETAIL__BASE_STOP__BUILDER_HPP_
#define GUOHUA_MSGS__SRV__DETAIL__BASE_STOP__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "guohua_msgs/srv/detail/base_stop__struct.hpp"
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
auto build<::guohua_msgs::srv::BaseStop_Request>()
{
  return ::guohua_msgs::srv::BaseStop_Request(rosidl_runtime_cpp::MessageInitialization::ZERO);
}

}  // namespace guohua_msgs


namespace guohua_msgs
{

namespace srv
{

namespace builder
{

class Init_BaseStop_Response_message
{
public:
  explicit Init_BaseStop_Response_message(::guohua_msgs::srv::BaseStop_Response & msg)
  : msg_(msg)
  {}
  ::guohua_msgs::srv::BaseStop_Response message(::guohua_msgs::srv::BaseStop_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return std::move(msg_);
  }

private:
  ::guohua_msgs::srv::BaseStop_Response msg_;
};

class Init_BaseStop_Response_stop_frames_sent
{
public:
  Init_BaseStop_Response_stop_frames_sent()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_BaseStop_Response_message stop_frames_sent(::guohua_msgs::srv::BaseStop_Response::_stop_frames_sent_type arg)
  {
    msg_.stop_frames_sent = std::move(arg);
    return Init_BaseStop_Response_message(msg_);
  }

private:
  ::guohua_msgs::srv::BaseStop_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::guohua_msgs::srv::BaseStop_Response>()
{
  return guohua_msgs::srv::builder::Init_BaseStop_Response_stop_frames_sent();
}

}  // namespace guohua_msgs

#endif  // GUOHUA_MSGS__SRV__DETAIL__BASE_STOP__BUILDER_HPP_
