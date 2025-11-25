// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from greenhouse_common:msg/SensorData.idl
// generated code does not contain a copyright notice

#ifndef GREENHOUSE_COMMON__MSG__DETAIL__SENSOR_DATA__STRUCT_HPP_
#define GREENHOUSE_COMMON__MSG__DETAIL__SENSOR_DATA__STRUCT_HPP_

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
# define DEPRECATED__greenhouse_common__msg__SensorData __attribute__((deprecated))
#else
# define DEPRECATED__greenhouse_common__msg__SensorData __declspec(deprecated)
#endif

namespace greenhouse_common
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct SensorData_
{
  using Type = SensorData_<ContainerAllocator>;

  explicit SensorData_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : timestamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->temperature = 0.0;
      this->humidity = 0.0;
      this->soil_moisture = 0.0;
      this->light_intensity = 0.0;
      this->co2_level = 0.0;
      this->device_id = "";
    }
  }

  explicit SensorData_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : timestamp(_alloc, _init),
    device_id(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->temperature = 0.0;
      this->humidity = 0.0;
      this->soil_moisture = 0.0;
      this->light_intensity = 0.0;
      this->co2_level = 0.0;
      this->device_id = "";
    }
  }

  // field types and members
  using _temperature_type =
    double;
  _temperature_type temperature;
  using _humidity_type =
    double;
  _humidity_type humidity;
  using _soil_moisture_type =
    double;
  _soil_moisture_type soil_moisture;
  using _light_intensity_type =
    double;
  _light_intensity_type light_intensity;
  using _co2_level_type =
    double;
  _co2_level_type co2_level;
  using _timestamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _timestamp_type timestamp;
  using _device_id_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _device_id_type device_id;

  // setters for named parameter idiom
  Type & set__temperature(
    const double & _arg)
  {
    this->temperature = _arg;
    return *this;
  }
  Type & set__humidity(
    const double & _arg)
  {
    this->humidity = _arg;
    return *this;
  }
  Type & set__soil_moisture(
    const double & _arg)
  {
    this->soil_moisture = _arg;
    return *this;
  }
  Type & set__light_intensity(
    const double & _arg)
  {
    this->light_intensity = _arg;
    return *this;
  }
  Type & set__co2_level(
    const double & _arg)
  {
    this->co2_level = _arg;
    return *this;
  }
  Type & set__timestamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->timestamp = _arg;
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
    greenhouse_common::msg::SensorData_<ContainerAllocator> *;
  using ConstRawPtr =
    const greenhouse_common::msg::SensorData_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<greenhouse_common::msg::SensorData_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<greenhouse_common::msg::SensorData_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      greenhouse_common::msg::SensorData_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<greenhouse_common::msg::SensorData_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      greenhouse_common::msg::SensorData_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<greenhouse_common::msg::SensorData_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<greenhouse_common::msg::SensorData_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<greenhouse_common::msg::SensorData_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__greenhouse_common__msg__SensorData
    std::shared_ptr<greenhouse_common::msg::SensorData_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__greenhouse_common__msg__SensorData
    std::shared_ptr<greenhouse_common::msg::SensorData_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SensorData_ & other) const
  {
    if (this->temperature != other.temperature) {
      return false;
    }
    if (this->humidity != other.humidity) {
      return false;
    }
    if (this->soil_moisture != other.soil_moisture) {
      return false;
    }
    if (this->light_intensity != other.light_intensity) {
      return false;
    }
    if (this->co2_level != other.co2_level) {
      return false;
    }
    if (this->timestamp != other.timestamp) {
      return false;
    }
    if (this->device_id != other.device_id) {
      return false;
    }
    return true;
  }
  bool operator!=(const SensorData_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SensorData_

// alias to use template instance with default allocator
using SensorData =
  greenhouse_common::msg::SensorData_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace greenhouse_common

#endif  // GREENHOUSE_COMMON__MSG__DETAIL__SENSOR_DATA__STRUCT_HPP_
