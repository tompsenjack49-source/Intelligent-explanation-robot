// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from guohua_msgs:srv/ChangeArmCtrlMode.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__SRV__DETAIL__CHANGE_ARM_CTRL_MODE__STRUCT_HPP_
#define GUOHUA_MSGS__SRV__DETAIL__CHANGE_ARM_CTRL_MODE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__guohua_msgs__srv__ChangeArmCtrlMode_Request __attribute__((deprecated))
#else
# define DEPRECATED__guohua_msgs__srv__ChangeArmCtrlMode_Request __declspec(deprecated)
#endif

namespace guohua_msgs
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct ChangeArmCtrlMode_Request_
{
  using Type = ChangeArmCtrlMode_Request_<ContainerAllocator>;

  explicit ChangeArmCtrlMode_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->control_mode = 0;
    }
  }

  explicit ChangeArmCtrlMode_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->control_mode = 0;
    }
  }

  // field types and members
  using _control_mode_type =
    int8_t;
  _control_mode_type control_mode;

  // setters for named parameter idiom
  Type & set__control_mode(
    const int8_t & _arg)
  {
    this->control_mode = _arg;
    return *this;
  }

  // constant declarations
  static constexpr int8_t LOCKED =
    0;
  static constexpr int8_t READY =
    1;

  // pointer types
  using RawPtr =
    guohua_msgs::srv::ChangeArmCtrlMode_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const guohua_msgs::srv::ChangeArmCtrlMode_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<guohua_msgs::srv::ChangeArmCtrlMode_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<guohua_msgs::srv::ChangeArmCtrlMode_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      guohua_msgs::srv::ChangeArmCtrlMode_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<guohua_msgs::srv::ChangeArmCtrlMode_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      guohua_msgs::srv::ChangeArmCtrlMode_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<guohua_msgs::srv::ChangeArmCtrlMode_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<guohua_msgs::srv::ChangeArmCtrlMode_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<guohua_msgs::srv::ChangeArmCtrlMode_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__guohua_msgs__srv__ChangeArmCtrlMode_Request
    std::shared_ptr<guohua_msgs::srv::ChangeArmCtrlMode_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__guohua_msgs__srv__ChangeArmCtrlMode_Request
    std::shared_ptr<guohua_msgs::srv::ChangeArmCtrlMode_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ChangeArmCtrlMode_Request_ & other) const
  {
    if (this->control_mode != other.control_mode) {
      return false;
    }
    return true;
  }
  bool operator!=(const ChangeArmCtrlMode_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ChangeArmCtrlMode_Request_

// alias to use template instance with default allocator
using ChangeArmCtrlMode_Request =
  guohua_msgs::srv::ChangeArmCtrlMode_Request_<std::allocator<void>>;

// constant definitions
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr int8_t ChangeArmCtrlMode_Request_<ContainerAllocator>::LOCKED;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr int8_t ChangeArmCtrlMode_Request_<ContainerAllocator>::READY;
#endif  // __cplusplus < 201703L

}  // namespace srv

}  // namespace guohua_msgs


#ifndef _WIN32
# define DEPRECATED__guohua_msgs__srv__ChangeArmCtrlMode_Response __attribute__((deprecated))
#else
# define DEPRECATED__guohua_msgs__srv__ChangeArmCtrlMode_Response __declspec(deprecated)
#endif

namespace guohua_msgs
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct ChangeArmCtrlMode_Response_
{
  using Type = ChangeArmCtrlMode_Response_<ContainerAllocator>;

  explicit ChangeArmCtrlMode_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->result = false;
      this->message = "";
    }
  }

  explicit ChangeArmCtrlMode_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : message(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->result = false;
      this->message = "";
    }
  }

  // field types and members
  using _result_type =
    bool;
  _result_type result;
  using _message_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _message_type message;

  // setters for named parameter idiom
  Type & set__result(
    const bool & _arg)
  {
    this->result = _arg;
    return *this;
  }
  Type & set__message(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->message = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    guohua_msgs::srv::ChangeArmCtrlMode_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const guohua_msgs::srv::ChangeArmCtrlMode_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<guohua_msgs::srv::ChangeArmCtrlMode_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<guohua_msgs::srv::ChangeArmCtrlMode_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      guohua_msgs::srv::ChangeArmCtrlMode_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<guohua_msgs::srv::ChangeArmCtrlMode_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      guohua_msgs::srv::ChangeArmCtrlMode_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<guohua_msgs::srv::ChangeArmCtrlMode_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<guohua_msgs::srv::ChangeArmCtrlMode_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<guohua_msgs::srv::ChangeArmCtrlMode_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__guohua_msgs__srv__ChangeArmCtrlMode_Response
    std::shared_ptr<guohua_msgs::srv::ChangeArmCtrlMode_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__guohua_msgs__srv__ChangeArmCtrlMode_Response
    std::shared_ptr<guohua_msgs::srv::ChangeArmCtrlMode_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ChangeArmCtrlMode_Response_ & other) const
  {
    if (this->result != other.result) {
      return false;
    }
    if (this->message != other.message) {
      return false;
    }
    return true;
  }
  bool operator!=(const ChangeArmCtrlMode_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ChangeArmCtrlMode_Response_

// alias to use template instance with default allocator
using ChangeArmCtrlMode_Response =
  guohua_msgs::srv::ChangeArmCtrlMode_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace guohua_msgs

namespace guohua_msgs
{

namespace srv
{

struct ChangeArmCtrlMode
{
  using Request = guohua_msgs::srv::ChangeArmCtrlMode_Request;
  using Response = guohua_msgs::srv::ChangeArmCtrlMode_Response;
};

}  // namespace srv

}  // namespace guohua_msgs

#endif  // GUOHUA_MSGS__SRV__DETAIL__CHANGE_ARM_CTRL_MODE__STRUCT_HPP_
