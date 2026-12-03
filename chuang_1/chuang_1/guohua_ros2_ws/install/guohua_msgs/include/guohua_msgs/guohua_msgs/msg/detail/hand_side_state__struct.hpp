// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from guohua_msgs:msg/HandSideState.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__MSG__DETAIL__HAND_SIDE_STATE__STRUCT_HPP_
#define GUOHUA_MSGS__MSG__DETAIL__HAND_SIDE_STATE__STRUCT_HPP_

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
# define DEPRECATED__guohua_msgs__msg__HandSideState __attribute__((deprecated))
#else
# define DEPRECATED__guohua_msgs__msg__HandSideState __declspec(deprecated)
#endif

namespace guohua_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct HandSideState_
{
  using Type = HandSideState_<ContainerAllocator>;

  explicit HandSideState_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->device = "";
      this->online = false;
      this->last_error = "";
      this->voltage = 0.0;
    }
  }

  explicit HandSideState_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    device(_alloc),
    last_error(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->device = "";
      this->online = false;
      this->last_error = "";
      this->voltage = 0.0;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _device_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _device_type device;
  using _online_type =
    bool;
  _online_type online;
  using _last_error_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _last_error_type last_error;
  using _positions_type =
    std::vector<int32_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int32_t>>;
  _positions_type positions;
  using _joint_angles_deg_type =
    std::vector<double, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<double>>;
  _joint_angles_deg_type joint_angles_deg;
  using _speeds_rpm_type =
    std::vector<int32_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int32_t>>;
  _speeds_rpm_type speeds_rpm;
  using _currents_ma_type =
    std::vector<int32_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int32_t>>;
  _currents_ma_type currents_ma;
  using _voltage_type =
    double;
  _voltage_type voltage;
  using _stall_type =
    std::vector<int32_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int32_t>>;
  _stall_type stall;
  using _hall_fault_type =
    std::vector<int32_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int32_t>>;
  _hall_fault_type hall_fault;
  using _phase_fault_type =
    std::vector<int32_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int32_t>>;
  _phase_fault_type phase_fault;
  using _current_sample_fault_type =
    std::vector<int32_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int32_t>>;
  _current_sample_fault_type current_sample_fault;
  using _position_limit_type =
    std::vector<int32_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int32_t>>;
  _position_limit_type position_limit;
  using _joint_angle_limit_type =
    std::vector<double, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<double>>;
  _joint_angle_limit_type joint_angle_limit;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__device(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->device = _arg;
    return *this;
  }
  Type & set__online(
    const bool & _arg)
  {
    this->online = _arg;
    return *this;
  }
  Type & set__last_error(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->last_error = _arg;
    return *this;
  }
  Type & set__positions(
    const std::vector<int32_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int32_t>> & _arg)
  {
    this->positions = _arg;
    return *this;
  }
  Type & set__joint_angles_deg(
    const std::vector<double, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<double>> & _arg)
  {
    this->joint_angles_deg = _arg;
    return *this;
  }
  Type & set__speeds_rpm(
    const std::vector<int32_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int32_t>> & _arg)
  {
    this->speeds_rpm = _arg;
    return *this;
  }
  Type & set__currents_ma(
    const std::vector<int32_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int32_t>> & _arg)
  {
    this->currents_ma = _arg;
    return *this;
  }
  Type & set__voltage(
    const double & _arg)
  {
    this->voltage = _arg;
    return *this;
  }
  Type & set__stall(
    const std::vector<int32_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int32_t>> & _arg)
  {
    this->stall = _arg;
    return *this;
  }
  Type & set__hall_fault(
    const std::vector<int32_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int32_t>> & _arg)
  {
    this->hall_fault = _arg;
    return *this;
  }
  Type & set__phase_fault(
    const std::vector<int32_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int32_t>> & _arg)
  {
    this->phase_fault = _arg;
    return *this;
  }
  Type & set__current_sample_fault(
    const std::vector<int32_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int32_t>> & _arg)
  {
    this->current_sample_fault = _arg;
    return *this;
  }
  Type & set__position_limit(
    const std::vector<int32_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int32_t>> & _arg)
  {
    this->position_limit = _arg;
    return *this;
  }
  Type & set__joint_angle_limit(
    const std::vector<double, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<double>> & _arg)
  {
    this->joint_angle_limit = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    guohua_msgs::msg::HandSideState_<ContainerAllocator> *;
  using ConstRawPtr =
    const guohua_msgs::msg::HandSideState_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<guohua_msgs::msg::HandSideState_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<guohua_msgs::msg::HandSideState_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      guohua_msgs::msg::HandSideState_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<guohua_msgs::msg::HandSideState_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      guohua_msgs::msg::HandSideState_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<guohua_msgs::msg::HandSideState_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<guohua_msgs::msg::HandSideState_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<guohua_msgs::msg::HandSideState_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__guohua_msgs__msg__HandSideState
    std::shared_ptr<guohua_msgs::msg::HandSideState_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__guohua_msgs__msg__HandSideState
    std::shared_ptr<guohua_msgs::msg::HandSideState_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const HandSideState_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->device != other.device) {
      return false;
    }
    if (this->online != other.online) {
      return false;
    }
    if (this->last_error != other.last_error) {
      return false;
    }
    if (this->positions != other.positions) {
      return false;
    }
    if (this->joint_angles_deg != other.joint_angles_deg) {
      return false;
    }
    if (this->speeds_rpm != other.speeds_rpm) {
      return false;
    }
    if (this->currents_ma != other.currents_ma) {
      return false;
    }
    if (this->voltage != other.voltage) {
      return false;
    }
    if (this->stall != other.stall) {
      return false;
    }
    if (this->hall_fault != other.hall_fault) {
      return false;
    }
    if (this->phase_fault != other.phase_fault) {
      return false;
    }
    if (this->current_sample_fault != other.current_sample_fault) {
      return false;
    }
    if (this->position_limit != other.position_limit) {
      return false;
    }
    if (this->joint_angle_limit != other.joint_angle_limit) {
      return false;
    }
    return true;
  }
  bool operator!=(const HandSideState_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct HandSideState_

// alias to use template instance with default allocator
using HandSideState =
  guohua_msgs::msg::HandSideState_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace guohua_msgs

#endif  // GUOHUA_MSGS__MSG__DETAIL__HAND_SIDE_STATE__STRUCT_HPP_
