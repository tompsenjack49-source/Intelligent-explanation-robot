// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from guohua_msgs:srv/HandStop.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__SRV__DETAIL__HAND_STOP__BUILDER_HPP_
#define GUOHUA_MSGS__SRV__DETAIL__HAND_STOP__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "guohua_msgs/srv/detail/hand_stop__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace guohua_msgs
{

namespace srv
{

namespace builder
{

class Init_HandStop_Request_side
{
public:
  Init_HandStop_Request_side()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::guohua_msgs::srv::HandStop_Request side(::guohua_msgs::srv::HandStop_Request::_side_type arg)
  {
    msg_.side = std::move(arg);
    return std::move(msg_);
  }

private:
  ::guohua_msgs::srv::HandStop_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::guohua_msgs::srv::HandStop_Request>()
{
  return guohua_msgs::srv::builder::Init_HandStop_Request_side();
}

}  // namespace guohua_msgs


namespace guohua_msgs
{

namespace srv
{

namespace builder
{

class Init_HandStop_Response_message
{
public:
  explicit Init_HandStop_Response_message(::guohua_msgs::srv::HandStop_Response & msg)
  : msg_(msg)
  {}
  ::guohua_msgs::srv::HandStop_Response message(::guohua_msgs::srv::HandStop_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return std::move(msg_);
  }

private:
  ::guohua_msgs::srv::HandStop_Response msg_;
};

class Init_HandStop_Response_stop_confirmed
{
public:
  explicit Init_HandStop_Response_stop_confirmed(::guohua_msgs::srv::HandStop_Response & msg)
  : msg_(msg)
  {}
  Init_HandStop_Response_message stop_confirmed(::guohua_msgs::srv::HandStop_Response::_stop_confirmed_type arg)
  {
    msg_.stop_confirmed = std::move(arg);
    return Init_HandStop_Response_message(msg_);
  }

private:
  ::guohua_msgs::srv::HandStop_Response msg_;
};

class Init_HandStop_Response_success
{
public:
  Init_HandStop_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_HandStop_Response_stop_confirmed success(::guohua_msgs::srv::HandStop_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_HandStop_Response_stop_confirmed(msg_);
  }

private:
  ::guohua_msgs::srv::HandStop_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::guohua_msgs::srv::HandStop_Response>()
{
  return guohua_msgs::srv::builder::Init_HandStop_Response_success();
}

}  // namespace guohua_msgs

#endif  // GUOHUA_MSGS__SRV__DETAIL__HAND_STOP__BUILDER_HPP_
