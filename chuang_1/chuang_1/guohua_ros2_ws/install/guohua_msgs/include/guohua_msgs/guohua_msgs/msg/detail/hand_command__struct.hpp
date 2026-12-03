// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from guohua_msgs:msg/HandCommand.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__MSG__DETAIL__HAND_COMMAND__STRUCT_HPP_
#define GUOHUA_MSGS__MSG__DETAIL__HAND_COMMAND__STRUCT_HPP_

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

#ifndef _WIN32
# define DEPRECATED__guohua_msgs__msg__HandCommand __attribute__((deprecated))
#else
# define DEPRECATED__guohua_msgs__msg__HandCommand __declspec(deprecated)
#endif

namespace guohua_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct HandCommand_
{
  using Type = HandCommand_<ContainerAllocator>;

  explicit HandCommand_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->control_mode = 0;
      this->max_delta = 0;
      this->query_only = false;
    }
  }

  explicit HandCommand_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->control_mode = 0;
      this->max_delta = 0;
      this->query_only = false;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _control_mode_type =
    int8_t;
  _control_mode_type control_mode;
  using _data_type =
    std::vector<int16_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int16_t>>;
  _data_type data;
  using _max_delta_type =
    int16_t;
  _max_delta_type max_delta;
  using _query_only_type =
    bool;
  _query_only_type query_only;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__control_mode(
    const int8_t & _arg)
  {
    this->control_mode = _arg;
    return *this;
  }
  Type & set__data(
    const std::vector<int16_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int16_t>> & _arg)
  {
    this->data = _arg;
    return *this;
  }
  Type & set__max_delta(
    const int16_t & _arg)
  {
    this->max_delta = _arg;
    return *this;
  }
  Type & set__query_only(
    const bool & _arg)
  {
    this->query_only = _arg;
    return *this;
  }

  // constant declarations
  static constexpr int8_t POSITION_CONTROL =
    0;
  static constexpr int8_t RELATIVE_CONTROL =
    1;
  static constexpr int8_t STOP =
    2;

  // pointer types
  using RawPtr =
    guohua_msgs::msg::HandCommand_<ContainerAllocator> *;
  using ConstRawPtr =
    const guohua_msgs::msg::HandCommand_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<guohua_msgs::msg::HandCommand_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<guohua_msgs::msg::HandCommand_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      guohua_msgs::msg::HandCommand_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<guohua_msgs::msg::HandCommand_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      guohua_msgs::msg::HandCommand_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<guohua_msgs::msg::HandCommand_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<guohua_msgs::msg::HandCommand_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<guohua_msgs::msg::HandCommand_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__guohua_msgs__msg__HandCommand
    std::shared_ptr<guohua_msgs::msg::HandCommand_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__guohua_msgs__msg__HandCommand
    std::shared_ptr<guohua_msgs::msg::HandCommand_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const HandCommand_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->control_mode != other.control_mode) {
      return false;
    }
    if (this->data != other.data) {
      return false;
    }
    if (this->max_delta != other.max_delta) {
      return false;
    }
    if (this->query_only != other.query_only) {
      return false;
    }
    return true;
  }
  bool operator!=(const HandCommand_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct HandCommand_

// alias to use template instance with default allocator
using HandCommand =
  guohua_msgs::msg::HandCommand_<std::allocator<void>>;

// constant definitions
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr int8_t HandCommand_<ContainerAllocator>::POSITION_CONTROL;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr int8_t HandCommand_<ContainerAllocator>::RELATIVE_CONTROL;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr int8_t HandCommand_<ContainerAllocator>::STOP;
#endif  // __cplusplus < 201703L

}  // namespace msg

}  // namespace guohua_msgs

#endif  // GUOHUA_MSGS__MSG__DETAIL__HAND_COMMAND__STRUCT_HPP_
