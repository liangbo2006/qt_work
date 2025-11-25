// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from greenhouse_common:msg/ControlCommand.idl
// generated code does not contain a copyright notice

#ifndef GREENHOUSE_COMMON__MSG__DETAIL__CONTROL_COMMAND__BUILDER_HPP_
#define GREENHOUSE_COMMON__MSG__DETAIL__CONTROL_COMMAND__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "greenhouse_common/msg/detail/control_command__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace greenhouse_common
{

namespace msg
{

namespace builder
{

class Init_ControlCommand_device_id
{
public:
  explicit Init_ControlCommand_device_id(::greenhouse_common::msg::ControlCommand & msg)
  : msg_(msg)
  {}
  ::greenhouse_common::msg::ControlCommand device_id(::greenhouse_common::msg::ControlCommand::_device_id_type arg)
  {
    msg_.device_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::greenhouse_common::msg::ControlCommand msg_;
};

class Init_ControlCommand_humidity_setpoint
{
public:
  explicit Init_ControlCommand_humidity_setpoint(::greenhouse_common::msg::ControlCommand & msg)
  : msg_(msg)
  {}
  Init_ControlCommand_device_id humidity_setpoint(::greenhouse_common::msg::ControlCommand::_humidity_setpoint_type arg)
  {
    msg_.humidity_setpoint = std::move(arg);
    return Init_ControlCommand_device_id(msg_);
  }

private:
  ::greenhouse_common::msg::ControlCommand msg_;
};

class Init_ControlCommand_temp_setpoint
{
public:
  explicit Init_ControlCommand_temp_setpoint(::greenhouse_common::msg::ControlCommand & msg)
  : msg_(msg)
  {}
  Init_ControlCommand_humidity_setpoint temp_setpoint(::greenhouse_common::msg::ControlCommand::_temp_setpoint_type arg)
  {
    msg_.temp_setpoint = std::move(arg);
    return Init_ControlCommand_humidity_setpoint(msg_);
  }

private:
  ::greenhouse_common::msg::ControlCommand msg_;
};

class Init_ControlCommand_window_control
{
public:
  explicit Init_ControlCommand_window_control(::greenhouse_common::msg::ControlCommand & msg)
  : msg_(msg)
  {}
  Init_ControlCommand_temp_setpoint window_control(::greenhouse_common::msg::ControlCommand::_window_control_type arg)
  {
    msg_.window_control = std::move(arg);
    return Init_ControlCommand_temp_setpoint(msg_);
  }

private:
  ::greenhouse_common::msg::ControlCommand msg_;
};

class Init_ControlCommand_light_control
{
public:
  explicit Init_ControlCommand_light_control(::greenhouse_common::msg::ControlCommand & msg)
  : msg_(msg)
  {}
  Init_ControlCommand_window_control light_control(::greenhouse_common::msg::ControlCommand::_light_control_type arg)
  {
    msg_.light_control = std::move(arg);
    return Init_ControlCommand_window_control(msg_);
  }

private:
  ::greenhouse_common::msg::ControlCommand msg_;
};

class Init_ControlCommand_water_pump_control
{
public:
  explicit Init_ControlCommand_water_pump_control(::greenhouse_common::msg::ControlCommand & msg)
  : msg_(msg)
  {}
  Init_ControlCommand_light_control water_pump_control(::greenhouse_common::msg::ControlCommand::_water_pump_control_type arg)
  {
    msg_.water_pump_control = std::move(arg);
    return Init_ControlCommand_light_control(msg_);
  }

private:
  ::greenhouse_common::msg::ControlCommand msg_;
};

class Init_ControlCommand_fan_control
{
public:
  Init_ControlCommand_fan_control()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ControlCommand_water_pump_control fan_control(::greenhouse_common::msg::ControlCommand::_fan_control_type arg)
  {
    msg_.fan_control = std::move(arg);
    return Init_ControlCommand_water_pump_control(msg_);
  }

private:
  ::greenhouse_common::msg::ControlCommand msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::greenhouse_common::msg::ControlCommand>()
{
  return greenhouse_common::msg::builder::Init_ControlCommand_fan_control();
}

}  // namespace greenhouse_common

#endif  // GREENHOUSE_COMMON__MSG__DETAIL__CONTROL_COMMAND__BUILDER_HPP_
