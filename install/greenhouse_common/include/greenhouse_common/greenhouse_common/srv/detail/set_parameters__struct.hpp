// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from greenhouse_common:srv/SetParameters.idl
// generated code does not contain a copyright notice

#ifndef GREENHOUSE_COMMON__SRV__DETAIL__SET_PARAMETERS__STRUCT_HPP_
#define GREENHOUSE_COMMON__SRV__DETAIL__SET_PARAMETERS__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__greenhouse_common__srv__SetParameters_Request __attribute__((deprecated))
#else
# define DEPRECATED__greenhouse_common__srv__SetParameters_Request __declspec(deprecated)
#endif

namespace greenhouse_common
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct SetParameters_Request_
{
  using Type = SetParameters_Request_<ContainerAllocator>;

  explicit SetParameters_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->device_id = "";
      this->temp_setpoint = 0.0;
      this->humidity_setpoint = 0.0;
      this->soil_moisture_setpoint = 0.0;
    }
  }

  explicit SetParameters_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : device_id(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->device_id = "";
      this->temp_setpoint = 0.0;
      this->humidity_setpoint = 0.0;
      this->soil_moisture_setpoint = 0.0;
    }
  }

  // field types and members
  using _device_id_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _device_id_type device_id;
  using _temp_setpoint_type =
    double;
  _temp_setpoint_type temp_setpoint;
  using _humidity_setpoint_type =
    double;
  _humidity_setpoint_type humidity_setpoint;
  using _soil_moisture_setpoint_type =
    double;
  _soil_moisture_setpoint_type soil_moisture_setpoint;

  // setters for named parameter idiom
  Type & set__device_id(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->device_id = _arg;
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
  Type & set__soil_moisture_setpoint(
    const double & _arg)
  {
    this->soil_moisture_setpoint = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    greenhouse_common::srv::SetParameters_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const greenhouse_common::srv::SetParameters_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<greenhouse_common::srv::SetParameters_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<greenhouse_common::srv::SetParameters_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      greenhouse_common::srv::SetParameters_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<greenhouse_common::srv::SetParameters_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      greenhouse_common::srv::SetParameters_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<greenhouse_common::srv::SetParameters_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<greenhouse_common::srv::SetParameters_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<greenhouse_common::srv::SetParameters_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__greenhouse_common__srv__SetParameters_Request
    std::shared_ptr<greenhouse_common::srv::SetParameters_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__greenhouse_common__srv__SetParameters_Request
    std::shared_ptr<greenhouse_common::srv::SetParameters_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SetParameters_Request_ & other) const
  {
    if (this->device_id != other.device_id) {
      return false;
    }
    if (this->temp_setpoint != other.temp_setpoint) {
      return false;
    }
    if (this->humidity_setpoint != other.humidity_setpoint) {
      return false;
    }
    if (this->soil_moisture_setpoint != other.soil_moisture_setpoint) {
      return false;
    }
    return true;
  }
  bool operator!=(const SetParameters_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SetParameters_Request_

// alias to use template instance with default allocator
using SetParameters_Request =
  greenhouse_common::srv::SetParameters_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace greenhouse_common


#ifndef _WIN32
# define DEPRECATED__greenhouse_common__srv__SetParameters_Response __attribute__((deprecated))
#else
# define DEPRECATED__greenhouse_common__srv__SetParameters_Response __declspec(deprecated)
#endif

namespace greenhouse_common
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct SetParameters_Response_
{
  using Type = SetParameters_Response_<ContainerAllocator>;

  explicit SetParameters_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
      this->message = "";
    }
  }

  explicit SetParameters_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : message(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
      this->message = "";
    }
  }

  // field types and members
  using _success_type =
    bool;
  _success_type success;
  using _message_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _message_type message;

  // setters for named parameter idiom
  Type & set__success(
    const bool & _arg)
  {
    this->success = _arg;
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
    greenhouse_common::srv::SetParameters_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const greenhouse_common::srv::SetParameters_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<greenhouse_common::srv::SetParameters_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<greenhouse_common::srv::SetParameters_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      greenhouse_common::srv::SetParameters_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<greenhouse_common::srv::SetParameters_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      greenhouse_common::srv::SetParameters_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<greenhouse_common::srv::SetParameters_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<greenhouse_common::srv::SetParameters_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<greenhouse_common::srv::SetParameters_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__greenhouse_common__srv__SetParameters_Response
    std::shared_ptr<greenhouse_common::srv::SetParameters_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__greenhouse_common__srv__SetParameters_Response
    std::shared_ptr<greenhouse_common::srv::SetParameters_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SetParameters_Response_ & other) const
  {
    if (this->success != other.success) {
      return false;
    }
    if (this->message != other.message) {
      return false;
    }
    return true;
  }
  bool operator!=(const SetParameters_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SetParameters_Response_

// alias to use template instance with default allocator
using SetParameters_Response =
  greenhouse_common::srv::SetParameters_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace greenhouse_common

namespace greenhouse_common
{

namespace srv
{

struct SetParameters
{
  using Request = greenhouse_common::srv::SetParameters_Request;
  using Response = greenhouse_common::srv::SetParameters_Response;
};

}  // namespace srv

}  // namespace greenhouse_common

#endif  // GREENHOUSE_COMMON__SRV__DETAIL__SET_PARAMETERS__STRUCT_HPP_
