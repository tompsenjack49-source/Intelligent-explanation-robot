// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from guohua_msgs:msg/HandState.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__MSG__DETAIL__HAND_STATE__BUILDER_HPP_
#define GUOHUA_MSGS__MSG__DETAIL__HAND_STATE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "guohua_msgs/msg/detail/hand_state__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace guohua_msgs
{

namespace msg
{

namespace builder
{

class Init_HandState_hands
{
public:
  explicit Init_HandState_hands(::guohua_msgs::msg::HandState & msg)
  : msg_(msg)
  {}
  ::guohua_msgs::msg::HandState hands(::guohua_msgs::msg::HandState::_hands_type arg)
  {
    msg_.hands = std::move(arg);
    return std::move(msg_);
  }

private:
  ::guohua_msgs::msg::HandState msg_;
};

class Init_HandState_header
{
public:
  Init_HandState_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_HandState_hands header(::guohua_msgs::msg::HandState::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_HandState_hands(msg_);
  }

private:
  ::guohua_msgs::msg::HandState msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::guohua_msgs::msg::HandState>()
{
  return guohua_msgs::msg::builder::Init_HandState_header();
}

}  // namespace guohua_msgs

#endif  // GUOHUA_MSGS__MSG__DETAIL__HAND_STATE__BUILDER_HPP_
