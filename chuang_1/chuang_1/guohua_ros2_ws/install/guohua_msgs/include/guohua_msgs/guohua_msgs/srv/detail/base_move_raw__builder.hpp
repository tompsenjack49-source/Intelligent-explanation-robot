// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from guohua_msgs:srv/BaseMoveRaw.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__SRV__DETAIL__BASE_MOVE_RAW__BUILDER_HPP_
#define GUOHUA_MSGS__SRV__DETAIL__BASE_MOVE_RAW__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "guohua_msgs/srv/detail/base_move_raw__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace guohua_msgs
{

namespace srv
{

namespace builder
{

class Init_BaseMoveRaw_Request_duration_ms
{
public:
  explicit Init_BaseMoveRaw_Request_duration_ms(::guohua_msgs::srv::BaseMoveRaw_Request & msg)
  : msg_(msg)
  {}
  ::guohua_msgs::srv::BaseMoveRaw_Request duration_ms(::guohua_msgs::srv::BaseMoveRaw_Request::_duration_ms_type arg)
  {
    msg_.duration_ms = std::move(arg);
    return std::move(msg_);
  }

private:
  ::guohua_msgs::srv::BaseMoveRaw_Request msg_;
};

class Init_BaseMoveRaw_Request_angular_raw
{
public:
  explicit Init_BaseMoveRaw_Request_angular_raw(::guohua_msgs::srv::BaseMoveRaw_Request & msg)
  : msg_(msg)
  {}
  Init_BaseMoveRaw_Request_duration_ms angular_raw(::guohua_msgs::srv::BaseMoveRaw_Request::_angular_raw_type arg)
  {
    msg_.angular_raw = std::move(arg);
    return Init_BaseMoveRaw_Request_duration_ms(msg_);
  }

private:
  ::guohua_msgs::srv::BaseMoveRaw_Request msg_;
};

class Init_BaseMoveRaw_Request_linear_raw
{
public:
  Init_BaseMoveRaw_Request_linear_raw()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_BaseMoveRaw_Request_angular_raw linear_raw(::guohua_msgs::srv::BaseMoveRaw_Request::_linear_raw_type arg)
  {
    msg_.linear_raw = std::move(arg);
    return Init_BaseMoveRaw_Request_angular_raw(msg_);
  }

private:
  ::guohua_msgs::srv::BaseMoveRaw_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::guohua_msgs::srv::BaseMoveRaw_Request>()
{
  return guohua_msgs::srv::builder::Init_BaseMoveRaw_Request_linear_raw();
}

}  // namespace guohua_msgs


namespace guohua_msgs
{

namespace srv
{

namespace builder
{

class Init_BaseMoveRaw_Response_message
{
public:
  explicit Init_BaseMoveRaw_Response_message(::guohua_msgs::srv::BaseMoveRaw_Response & msg)
  : msg_(msg)
  {}
  ::guohua_msgs::srv::BaseMoveRaw_Response message(::guohua_msgs::srv::BaseMoveRaw_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return std::move(msg_);
  }

private:
  ::guohua_msgs::srv::BaseMoveRaw_Response msg_;
};

class Init_BaseMoveRaw_Response_stop_frames_sent
{
public:
  explicit Init_BaseMoveRaw_Response_stop_frames_sent(::guohua_msgs::srv::BaseMoveRaw_Response & msg)
  : msg_(msg)
  {}
  Init_BaseMoveRaw_Response_message stop_frames_sent(::guohua_msgs::srv::BaseMoveRaw_Response::_stop_frames_sent_type arg)
  {
    msg_.stop_frames_sent = std::move(arg);
    return Init_BaseMoveRaw_Response_message(msg_);
  }

private:
  ::guohua_msgs::srv::BaseMoveRaw_Response msg_;
};

class Init_BaseMoveRaw_Response_accepted
{
public:
  Init_BaseMoveRaw_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_BaseMoveRaw_Response_stop_frames_sent accepted(::guohua_msgs::srv::BaseMoveRaw_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_BaseMoveRaw_Response_stop_frames_sent(msg_);
  }

private:
  ::guohua_msgs::srv::BaseMoveRaw_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::guohua_msgs::srv::BaseMoveRaw_Response>()
{
  return guohua_msgs::srv::builder::Init_BaseMoveRaw_Response_accepted();
}

}  // namespace guohua_msgs

#endif  // GUOHUA_MSGS__SRV__DETAIL__BASE_MOVE_RAW__BUILDER_HPP_
