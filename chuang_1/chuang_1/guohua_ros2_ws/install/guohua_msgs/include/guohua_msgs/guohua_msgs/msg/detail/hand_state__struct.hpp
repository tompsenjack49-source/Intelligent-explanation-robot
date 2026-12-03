// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from guohua_msgs:msg/HandState.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__MSG__DETAIL__HAND_STATE__STRUCT_HPP_
#define GUOHUA_MSGS__MSG__DETAIL__HAND_STATE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.hpp"
// Member 'hands'
#include "guohua_msgs/msg/detail/hand_side_state__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__guohua_msgs__msg__HandState __attribute__((deprecated))
#else
# define DEPRECATED__guohua_msgs__msg__HandState __declspec(deprecated)
#endif

namespace guohua_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct HandState_
{
  using Type = HandState_<ContainerAllocator>;

  explicit HandState_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    (void)_init;
  }

  explicit HandState_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _hands_type =
    std::vector<guohua_msgs::msg::HandSideState_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<guohua_msgs::msg::HandSideState_<ContainerAllocator>>>;
  _hands_type hands;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__hands(
    const std::vector<guohua_msgs::msg::HandSideState_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<guohua_msgs::msg::HandSideState_<ContainerAllocator>>> & _arg)
  {
    this->hands = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    guohua_msgs::msg::HandState_<ContainerAllocator> *;
  using ConstRawPtr =
    const guohua_msgs::msg::HandState_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<guohua_msgs::msg::HandState_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<guohua_msgs::msg::HandState_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      guohua_msgs::msg::HandState_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<guohua_msgs::msg::HandState_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      guohua_msgs::msg::HandState_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<guohua_msgs::msg::HandState_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<guohua_msgs::msg::HandState_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<guohua_msgs::msg::HandState_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__guohua_msgs__msg__HandState
    std::shared_ptr<guohua_msgs::msg::HandState_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__guohua_msgs__msg__HandState
    std::shared_ptr<guohua_msgs::msg::HandState_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const HandState_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->hands != other.hands) {
      return false;
    }
    return true;
  }
  bool operator!=(const HandState_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct HandState_

// alias to use template instance with default allocator
using HandState =
  guohua_msgs::msg::HandState_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace guohua_msgs

#endif  // GUOHUA_MSGS__MSG__DETAIL__HAND_STATE__STRUCT_HPP_
