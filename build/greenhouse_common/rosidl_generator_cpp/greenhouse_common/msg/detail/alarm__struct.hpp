// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from greenhouse_common:msg/Alarm.idl
// generated code does not contain a copyright notice

#ifndef GREENHOUSE_COMMON__MSG__DETAIL__ALARM__STRUCT_HPP_
#define GREENHOUSE_COMMON__MSG__DETAIL__ALARM__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'timestamp'
#include "builtin_interfaces/msg/detail/time__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__greenhouse_common__msg__Alarm __attribute__((deprecated))
#else
# define DEPRECATED__greenhouse_common__msg__Alarm __declspec(deprecated)
#endif

namespace greenhouse_common
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct Alarm_
{
  using Type = Alarm_<ContainerAllocator>;

  explicit Alarm_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : timestamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->alarm_id = "";
      this->device_id = "";
      this->alarm_type = "";
      this->severity = "";
      this->message = "";
    }
  }

  explicit Alarm_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : alarm_id(_alloc),
    device_id(_alloc),
    alarm_type(_alloc),
    severity(_alloc),
    message(_alloc),
    timestamp(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->alarm_id = "";
      this->device_id = "";
      this->alarm_type = "";
      this->severity = "";
      this->message = "";
    }
  }

  // field types and members
  using _alarm_id_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _alarm_id_type alarm_id;
  using _device_id_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _device_id_type device_id;
  using _alarm_type_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _alarm_type_type alarm_type;
  using _severity_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _severity_type severity;
  using _message_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _message_type message;
  using _timestamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _timestamp_type timestamp;

  // setters for named parameter idiom
  Type & set__alarm_id(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->alarm_id = _arg;
    return *this;
  }
  Type & set__device_id(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->device_id = _arg;
    return *this;
  }
  Type & set__alarm_type(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->alarm_type = _arg;
    return *this;
  }
  Type & set__severity(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->severity = _arg;
    return *this;
  }
  Type & set__message(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->message = _arg;
    return *this;
  }
  Type & set__timestamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->timestamp = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    greenhouse_common::msg::Alarm_<ContainerAllocator> *;
  using ConstRawPtr =
    const greenhouse_common::msg::Alarm_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<greenhouse_common::msg::Alarm_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<greenhouse_common::msg::Alarm_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      greenhouse_common::msg::Alarm_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<greenhouse_common::msg::Alarm_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      greenhouse_common::msg::Alarm_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<greenhouse_common::msg::Alarm_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<greenhouse_common::msg::Alarm_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<greenhouse_common::msg::Alarm_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__greenhouse_common__msg__Alarm
    std::shared_ptr<greenhouse_common::msg::Alarm_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__greenhouse_common__msg__Alarm
    std::shared_ptr<greenhouse_common::msg::Alarm_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Alarm_ & other) const
  {
    if (this->alarm_id != other.alarm_id) {
      return false;
    }
    if (this->device_id != other.device_id) {
      return false;
    }
    if (this->alarm_type != other.alarm_type) {
      return false;
    }
    if (this->severity != other.severity) {
      return false;
    }
    if (this->message != other.message) {
      return false;
    }
    if (this->timestamp != other.timestamp) {
      return false;
    }
    return true;
  }
  bool operator!=(const Alarm_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Alarm_

// alias to use template instance with default allocator
using Alarm =
  greenhouse_common::msg::Alarm_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace greenhouse_common

#endif  // GREENHOUSE_COMMON__MSG__DETAIL__ALARM__STRUCT_HPP_
