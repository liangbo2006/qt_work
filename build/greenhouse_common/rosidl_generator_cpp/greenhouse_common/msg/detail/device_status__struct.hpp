// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from greenhouse_common:msg/DeviceStatus.idl
// generated code does not contain a copyright notice

#ifndef GREENHOUSE_COMMON__MSG__DETAIL__DEVICE_STATUS__STRUCT_HPP_
#define GREENHOUSE_COMMON__MSG__DETAIL__DEVICE_STATUS__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__greenhouse_common__msg__DeviceStatus __attribute__((deprecated))
#else
# define DEPRECATED__greenhouse_common__msg__DeviceStatus __declspec(deprecated)
#endif

namespace greenhouse_common
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct DeviceStatus_
{
  using Type = DeviceStatus_<ContainerAllocator>;

  explicit DeviceStatus_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->device_id = "";
      this->fan_status = false;
      this->pump_status = false;
      this->light_status = false;
      this->window_status = false;
      this->battery_level = 0.0;
      this->status_message = "";
    }
  }

  explicit DeviceStatus_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : device_id(_alloc),
    status_message(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->device_id = "";
      this->fan_status = false;
      this->pump_status = false;
      this->light_status = false;
      this->window_status = false;
      this->battery_level = 0.0;
      this->status_message = "";
    }
  }

  // field types and members
  using _device_id_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _device_id_type device_id;
  using _fan_status_type =
    bool;
  _fan_status_type fan_status;
  using _pump_status_type =
    bool;
  _pump_status_type pump_status;
  using _light_status_type =
    bool;
  _light_status_type light_status;
  using _window_status_type =
    bool;
  _window_status_type window_status;
  using _battery_level_type =
    double;
  _battery_level_type battery_level;
  using _status_message_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _status_message_type status_message;

  // setters for named parameter idiom
  Type & set__device_id(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->device_id = _arg;
    return *this;
  }
  Type & set__fan_status(
    const bool & _arg)
  {
    this->fan_status = _arg;
    return *this;
  }
  Type & set__pump_status(
    const bool & _arg)
  {
    this->pump_status = _arg;
    return *this;
  }
  Type & set__light_status(
    const bool & _arg)
  {
    this->light_status = _arg;
    return *this;
  }
  Type & set__window_status(
    const bool & _arg)
  {
    this->window_status = _arg;
    return *this;
  }
  Type & set__battery_level(
    const double & _arg)
  {
    this->battery_level = _arg;
    return *this;
  }
  Type & set__status_message(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->status_message = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    greenhouse_common::msg::DeviceStatus_<ContainerAllocator> *;
  using ConstRawPtr =
    const greenhouse_common::msg::DeviceStatus_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<greenhouse_common::msg::DeviceStatus_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<greenhouse_common::msg::DeviceStatus_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      greenhouse_common::msg::DeviceStatus_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<greenhouse_common::msg::DeviceStatus_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      greenhouse_common::msg::DeviceStatus_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<greenhouse_common::msg::DeviceStatus_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<greenhouse_common::msg::DeviceStatus_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<greenhouse_common::msg::DeviceStatus_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__greenhouse_common__msg__DeviceStatus
    std::shared_ptr<greenhouse_common::msg::DeviceStatus_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__greenhouse_common__msg__DeviceStatus
    std::shared_ptr<greenhouse_common::msg::DeviceStatus_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const DeviceStatus_ & other) const
  {
    if (this->device_id != other.device_id) {
      return false;
    }
    if (this->fan_status != other.fan_status) {
      return false;
    }
    if (this->pump_status != other.pump_status) {
      return false;
    }
    if (this->light_status != other.light_status) {
      return false;
    }
    if (this->window_status != other.window_status) {
      return false;
    }
    if (this->battery_level != other.battery_level) {
      return false;
    }
    if (this->status_message != other.status_message) {
      return false;
    }
    return true;
  }
  bool operator!=(const DeviceStatus_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct DeviceStatus_

// alias to use template instance with default allocator
using DeviceStatus =
  greenhouse_common::msg::DeviceStatus_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace greenhouse_common

#endif  // GREENHOUSE_COMMON__MSG__DETAIL__DEVICE_STATUS__STRUCT_HPP_
