// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from guohua_msgs:msg/ArmStatus.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__MSG__DETAIL__ARM_STATUS__STRUCT_HPP_
#define GUOHUA_MSGS__MSG__DETAIL__ARM_STATUS__STRUCT_HPP_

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
# define DEPRECATED__guohua_msgs__msg__ArmStatus __attribute__((deprecated))
#else
# define DEPRECATED__guohua_msgs__msg__ArmStatus __declspec(deprecated)
#endif

namespace guohua_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct ArmStatus_
{
  using Type = ArmStatus_<ContainerAllocator>;

  explicit ArmStatus_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->linked = false;
      this->servo_op = false;
      this->soft_estop_normal = false;
      this->servo_enabled = false;
      this->servo_enabled_reported = false;
      this->speed_percent = 0.0;
      this->motion_state = 0l;
      this->ready = false;
      this->config_sha256 = "";
    }
  }

  explicit ArmStatus_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    config_sha256(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->linked = false;
      this->servo_op = false;
      this->soft_estop_normal = false;
      this->servo_enabled = false;
      this->servo_enabled_reported = false;
      this->speed_percent = 0.0;
      this->motion_state = 0l;
      this->ready = false;
      this->config_sha256 = "";
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _linked_type =
    bool;
  _linked_type linked;
  using _servo_op_type =
    bool;
  _servo_op_type servo_op;
  using _soft_estop_normal_type =
    bool;
  _soft_estop_normal_type soft_estop_normal;
  using _servo_enabled_type =
    bool;
  _servo_enabled_type servo_enabled;
  using _servo_enabled_reported_type =
    bool;
  _servo_enabled_reported_type servo_enabled_reported;
  using _speed_percent_type =
    double;
  _speed_percent_type speed_percent;
  using _motion_state_type =
    int32_t;
  _motion_state_type motion_state;
  using _ready_type =
    bool;
  _ready_type ready;
  using _alarms_type =
    std::vector<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>>>;
  _alarms_type alarms;
  using _config_sha256_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _config_sha256_type config_sha256;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__linked(
    const bool & _arg)
  {
    this->linked = _arg;
    return *this;
  }
  Type & set__servo_op(
    const bool & _arg)
  {
    this->servo_op = _arg;
    return *this;
  }
  Type & set__soft_estop_normal(
    const bool & _arg)
  {
    this->soft_estop_normal = _arg;
    return *this;
  }
  Type & set__servo_enabled(
    const bool & _arg)
  {
    this->servo_enabled = _arg;
    return *this;
  }
  Type & set__servo_enabled_reported(
    const bool & _arg)
  {
    this->servo_enabled_reported = _arg;
    return *this;
  }
  Type & set__speed_percent(
    const double & _arg)
  {
    this->speed_percent = _arg;
    return *this;
  }
  Type & set__motion_state(
    const int32_t & _arg)
  {
    this->motion_state = _arg;
    return *this;
  }
  Type & set__ready(
    const bool & _arg)
  {
    this->ready = _arg;
    return *this;
  }
  Type & set__alarms(
    const std::vector<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>>> & _arg)
  {
    this->alarms = _arg;
    return *this;
  }
  Type & set__config_sha256(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->config_sha256 = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    guohua_msgs::msg::ArmStatus_<ContainerAllocator> *;
  using ConstRawPtr =
    const guohua_msgs::msg::ArmStatus_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<guohua_msgs::msg::ArmStatus_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<guohua_msgs::msg::ArmStatus_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      guohua_msgs::msg::ArmStatus_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<guohua_msgs::msg::ArmStatus_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      guohua_msgs::msg::ArmStatus_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<guohua_msgs::msg::ArmStatus_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<guohua_msgs::msg::ArmStatus_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<guohua_msgs::msg::ArmStatus_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__guohua_msgs__msg__ArmStatus
    std::shared_ptr<guohua_msgs::msg::ArmStatus_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__guohua_msgs__msg__ArmStatus
    std::shared_ptr<guohua_msgs::msg::ArmStatus_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ArmStatus_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->linked != other.linked) {
      return false;
    }
    if (this->servo_op != other.servo_op) {
      return false;
    }
    if (this->soft_estop_normal != other.soft_estop_normal) {
      return false;
    }
    if (this->servo_enabled != other.servo_enabled) {
      return false;
    }
    if (this->servo_enabled_reported != other.servo_enabled_reported) {
      return false;
    }
    if (this->speed_percent != other.speed_percent) {
      return false;
    }
    if (this->motion_state != other.motion_state) {
      return false;
    }
    if (this->ready != other.ready) {
      return false;
    }
    if (this->alarms != other.alarms) {
      return false;
    }
    if (this->config_sha256 != other.config_sha256) {
      return false;
    }
    return true;
  }
  bool operator!=(const ArmStatus_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ArmStatus_

// alias to use template instance with default allocator
using ArmStatus =
  guohua_msgs::msg::ArmStatus_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace guohua_msgs

#endif  // GUOHUA_MSGS__MSG__DETAIL__ARM_STATUS__STRUCT_HPP_
