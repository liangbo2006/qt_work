// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from greenhouse_common:msg/ControlCommand.idl
// generated code does not contain a copyright notice

#ifndef GREENHOUSE_COMMON__MSG__DETAIL__CONTROL_COMMAND__STRUCT_HPP_
#define GREENHOUSE_COMMON__MSG__DETAIL__CONTROL_COMMAND__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__greenhouse_common__msg__ControlCommand __attribute__((deprecated))
#else
# define DEPRECATED__greenhouse_common__msg__ControlCommand __declspec(deprecated)
#endif

namespace greenhouse_common
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct ControlCommand_
{
  using Type = ControlCommand_<ContainerAllocator>;

  explicit ControlCommand_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->fan_control = false;
      this->water_pump_control = false;
      this->light_control = false;
      this->window_control = false;
      this->temp_setpoint = 0.0;
      this->humidity_setpoint = 0.0;
      this->device_id = "";
    }
  }

  explicit ControlCommand_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : device_id(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->fan_control = false;
      this->water_pump_control = false;
      this->light_control = false;
      this->window_control = false;
      this->temp_setpoint = 0.0;
      this->humidity_setpoint = 0.0;
      this->device_id = "";
    }
  }

  // field types and members
  using _fan_control_type =
    bool;
  _fan_control_type fan_control;
  using _water_pump_control_type =
    bool;
  _water_pump_control_type water_pump_control;
  using _light_control_type =
    bool;
  _light_control_type light_control;
  using _window_control_type =
    bool;
  _window_control_type window_control;
  using _temp_setpoint_type =
    double;
  _temp_setpoint_type temp_setpoint;
  using _humidity_setpoint_type =
    double;
  _humidity_setpoint_type humidity_setpoint;
  using _device_id_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _device_id_type device_id;

  // setters for named parameter idiom
  Type & set__fan_control(
    const bool & _arg)
  {
    this->fan_control = _arg;
    return *this;
  }
  Type & set__water_pump_control(
    const bool & _arg)
  {
    this->water_pump_control = _arg;
    return *this;
  }
  Type & set__light_control(
    const bool & _arg)
  {
    this->light_control = _arg;
    return *this;
  }
  Type & set__window_control(
    const bool & _arg)
  {
    this->window_control = _arg;
    return *this;
  }
  Type & set__temp_setpoint(
    const double & _arg)
  {
    this->temp_setpoint = _arg;
    return *this;
  }
  Type & set__humidity_setpoint(
    const double & _arg)
  {
    this->humidity_setpoint = _arg;
    return *this;
  }
  Type & set__device_id(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->device_id = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    greenhouse_common::msg::ControlCommand_<ContainerAllocator> *;
  using ConstRawPtr =
    const greenhouse_common::msg::ControlCommand_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<greenhouse_common::msg::ControlCommand_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<greenhouse_common::msg::ControlCommand_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      greenhouse_common::msg::ControlCommand_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<greenhouse_common::msg::ControlCommand_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      greenhouse_common::msg::ControlCommand_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<greenhouse_common::msg::ControlCommand_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<greenhouse_common::msg::ControlCommand_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<greenhouse_common::msg::ControlCommand_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__greenhouse_common__msg__ControlCommand
    std::shared_ptr<greenhouse_common::msg::ControlCommand_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__greenhouse_common__msg__ControlCommand
    std::shared_ptr<greenhouse_common::msg::ControlCommand_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ControlCommand_ & other) const
  {
    if (this->fan_control != other.fan_control) {
      return false;
    }
    if (this->water_pump_control != other.water_pump_control) {
      return false;
    }
    if (this->light_control != other.light_control) {
      return false;
    }
    if (this->window_control != other.window_control) {
      return false;
    }
    if (this->temp_setpoint != other.temp_setpoint) {
      return false;
    }
    if (this->humidity_setpoint != other.humidity_setpoint) {
      return false;
    }
    if (this->device_id != other.device_id) {
      return false;
    }
    return true;
  }
  bool operator!=(const ControlCommand_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ControlCommand_

// alias to use template instance with default allocator
using ControlCommand =
  greenhouse_common::msg::ControlCommand_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace greenhouse_common

#endif  // GREENHOUSE_COMMON__MSG__DETAIL__CONTROL_COMMAND__STRUCT_HPP_
