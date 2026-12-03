// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from guohua_msgs:srv/BaseDrive.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__SRV__DETAIL__BASE_DRIVE__STRUCT_HPP_
#define GUOHUA_MSGS__SRV__DETAIL__BASE_DRIVE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__guohua_msgs__srv__BaseDrive_Request __attribute__((deprecated))
#else
# define DEPRECATED__guohua_msgs__srv__BaseDrive_Request __declspec(deprecated)
#endif

namespace guohua_msgs
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct BaseDrive_Request_
{
  using Type = BaseDrive_Request_<ContainerAllocator>;

  explicit BaseDrive_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->linear_direction = "";
      this->linear_raw = 0;
      this->angular_direction = "";
      this->angular_raw = 0;
      this->light_bits = 0;
      this->duration_ms = 0;
    }
  }

  explicit BaseDrive_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : linear_direction(_alloc),
    angular_direction(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->linear_direction = "";
      this->linear_raw = 0;
      this->angular_direction = "";
      this->angular_raw = 0;
      this->light_bits = 0;
      this->duration_ms = 0;
    }
  }

  // field types and members
  using _linear_direction_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _linear_direction_type linear_direction;
  using _linear_raw_type =
    uint16_t;
  _linear_raw_type linear_raw;
  using _angular_direction_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _angular_direction_type angular_direction;
  using _angular_raw_type =
    uint16_t;
  _angular_raw_type angular_raw;
  using _light_bits_type =
    uint8_t;
  _light_bits_type light_bits;
  using _duration_ms_type =
    uint16_t;
  _duration_ms_type duration_ms;

  // setters for named parameter idiom
  Type & set__linear_direction(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->linear_direction = _arg;
    return *this;
  }
  Type & set__linear_raw(
    const uint16_t & _arg)
  {
    this->linear_raw = _arg;
    return *this;
  }
  Type & set__angular_direction(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->angular_direction = _arg;
    return *this;
  }
  Type & set__angular_raw(
    const uint16_t & _arg)
  {
    this->angular_raw = _arg;
    return *this;
  }
  Type & set__light_bits(
    const uint8_t & _arg)
  {
    this->light_bits = _arg;
    return *this;
  }
  Type & set__duration_ms(
    const uint16_t & _arg)
  {
    this->duration_ms = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    guohua_msgs::srv::BaseDrive_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const guohua_msgs::srv::BaseDrive_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<guohua_msgs::srv::BaseDrive_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<guohua_msgs::srv::BaseDrive_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      guohua_msgs::srv::BaseDrive_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<guohua_msgs::srv::BaseDrive_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      guohua_msgs::srv::BaseDrive_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<guohua_msgs::srv::BaseDrive_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<guohua_msgs::srv::BaseDrive_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<guohua_msgs::srv::BaseDrive_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__guohua_msgs__srv__BaseDrive_Request
    std::shared_ptr<guohua_msgs::srv::BaseDrive_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__guohua_msgs__srv__BaseDrive_Request
    std::shared_ptr<guohua_msgs::srv::BaseDrive_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const BaseDrive_Request_ & other) const
  {
    if (this->linear_direction != other.linear_direction) {
      return false;
    }
    if (this->linear_raw != other.linear_raw) {
      return false;
    }
    if (this->angular_direction != other.angular_direction) {
      return false;
    }
    if (this->angular_raw != other.angular_raw) {
      return false;
    }
    if (this->light_bits != other.light_bits) {
      return false;
    }
    if (this->duration_ms != other.duration_ms) {
      return false;
    }
    return true;
  }
  bool operator!=(const BaseDrive_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct BaseDrive_Request_

// alias to use template instance with default allocator
using BaseDrive_Request =
  guohua_msgs::srv::BaseDrive_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace guohua_msgs


#ifndef _WIN32
# define DEPRECATED__guohua_msgs__srv__BaseDrive_Response __attribute__((deprecated))
#else
# define DEPRECATED__guohua_msgs__srv__BaseDrive_Response __declspec(deprecated)
#endif

namespace guohua_msgs
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct BaseDrive_Response_
{
  using Type = BaseDrive_Response_<ContainerAllocator>;

  explicit BaseDrive_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->accepted = false;
      this->stop_frames_sent = false;
      this->frame_hex = "";
      this->message = "";
    }
  }

  explicit BaseDrive_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : frame_hex(_alloc),
    message(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->accepted = false;
      this->stop_frames_sent = false;
      this->frame_hex = "";
      this->message = "";
    }
  }

  // field types and members
  using _accepted_type =
    bool;
  _accepted_type accepted;
  using _stop_frames_sent_type =
    bool;
  _stop_frames_sent_type stop_frames_sent;
  using _frame_hex_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _frame_hex_type frame_hex;
  using _message_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _message_type message;

  // setters for named parameter idiom
  Type & set__accepted(
    const bool & _arg)
  {
    this->accepted = _arg;
    return *this;
  }
  Type & set__stop_frames_sent(
    const bool & _arg)
  {
    this->stop_frames_sent = _arg;
    return *this;
  }
  Type & set__frame_hex(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->frame_hex = _arg;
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
    guohua_msgs::srv::BaseDrive_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const guohua_msgs::srv::BaseDrive_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<guohua_msgs::srv::BaseDrive_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<guohua_msgs::srv::BaseDrive_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      guohua_msgs::srv::BaseDrive_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<guohua_msgs::srv::BaseDrive_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      guohua_msgs::srv::BaseDrive_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<guohua_msgs::srv::BaseDrive_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<guohua_msgs::srv::BaseDrive_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<guohua_msgs::srv::BaseDrive_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__guohua_msgs__srv__BaseDrive_Response
    std::shared_ptr<guohua_msgs::srv::BaseDrive_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__guohua_msgs__srv__BaseDrive_Response
    std::shared_ptr<guohua_msgs::srv::BaseDrive_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const BaseDrive_Response_ & other) const
  {
    if (this->accepted != other.accepted) {
      return false;
    }
    if (this->stop_frames_sent != other.stop_frames_sent) {
      return false;
    }
    if (this->frame_hex != other.frame_hex) {
      return false;
    }
    if (this->message != other.message) {
      return false;
    }
    return true;
  }
  bool operator!=(const BaseDrive_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct BaseDrive_Response_

// alias to use template instance with default allocator
using BaseDrive_Response =
  guohua_msgs::srv::BaseDrive_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace guohua_msgs

namespace guohua_msgs
{

namespace srv
{

struct BaseDrive
{
  using Request = guohua_msgs::srv::BaseDrive_Request;
  using Response = guohua_msgs::srv::BaseDrive_Response;
};

}  // namespace srv

}  // namespace guohua_msgs

#endif  // GUOHUA_MSGS__SRV__DETAIL__BASE_DRIVE__STRUCT_HPP_
