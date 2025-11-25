// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from greenhouse_common:msg/DeviceStatus.idl
// generated code does not contain a copyright notice

#ifndef GREENHOUSE_COMMON__MSG__DETAIL__DEVICE_STATUS__BUILDER_HPP_
#define GREENHOUSE_COMMON__MSG__DETAIL__DEVICE_STATUS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "greenhouse_common/msg/detail/device_status__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace greenhouse_common
{

namespace msg
{

namespace builder
{

class Init_DeviceStatus_status_message
{
public:
  explicit Init_DeviceStatus_status_message(::greenhouse_common::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  ::greenhouse_common::msg::DeviceStatus status_message(::greenhouse_common::msg::DeviceStatus::_status_message_type arg)
  {
    msg_.status_message = std::move(arg);
    return std::move(msg_);
  }

private:
  ::greenhouse_common::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_battery_level
{
public:
  explicit Init_DeviceStatus_battery_level(::greenhouse_common::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_status_message battery_level(::greenhouse_common::msg::DeviceStatus::_battery_level_type arg)
  {
    msg_.battery_level = std::move(arg);
    return Init_DeviceStatus_status_message(msg_);
  }

private:
  ::greenhouse_common::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_window_status
{
public:
  explicit Init_DeviceStatus_window_status(::greenhouse_common::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_battery_level window_status(::greenhouse_common::msg::DeviceStatus::_window_status_type arg)
  {
    msg_.window_status = std::move(arg);
    return Init_DeviceStatus_battery_level(msg_);
  }

private:
  ::greenhouse_common::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_light_status
{
public:
  explicit Init_DeviceStatus_light_status(::greenhouse_common::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_window_status light_status(::greenhouse_common::msg::DeviceStatus::_light_status_type arg)
  {
    msg_.light_status = std::move(arg);
    return Init_DeviceStatus_window_status(msg_);
  }

private:
  ::greenhouse_common::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_pump_status
{
public:
  explicit Init_DeviceStatus_pump_status(::greenhouse_common::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_light_status pump_status(::greenhouse_common::msg::DeviceStatus::_pump_status_type arg)
  {
    msg_.pump_status = std::move(arg);
    return Init_DeviceStatus_light_status(msg_);
  }

private:
  ::greenhouse_common::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_fan_status
{
public:
  explicit Init_DeviceStatus_fan_status(::greenhouse_common::msg::DeviceStatus & msg)
  : msg_(msg)
  {}
  Init_DeviceStatus_pump_status fan_status(::greenhouse_common::msg::DeviceStatus::_fan_status_type arg)
  {
    msg_.fan_status = std::move(arg);
    return Init_DeviceStatus_pump_status(msg_);
  }

private:
  ::greenhouse_common::msg::DeviceStatus msg_;
};

class Init_DeviceStatus_device_id
{
public:
  Init_DeviceStatus_device_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_DeviceStatus_fan_status device_id(::greenhouse_common::msg::DeviceStatus::_device_id_type arg)
  {
    msg_.device_id = std::move(arg);
    return Init_DeviceStatus_fan_status(msg_);
  }

private:
  ::greenhouse_common::msg::DeviceStatus msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::greenhouse_common::msg::DeviceStatus>()
{
  return greenhouse_common::msg::builder::Init_DeviceStatus_device_id();
}

}  // namespace greenhouse_common

#endif  // GREENHOUSE_COMMON__MSG__DETAIL__DEVICE_STATUS__BUILDER_HPP_
