// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from greenhouse_common:srv/SetParameters.idl
// generated code does not contain a copyright notice

#ifndef GREENHOUSE_COMMON__SRV__DETAIL__SET_PARAMETERS__BUILDER_HPP_
#define GREENHOUSE_COMMON__SRV__DETAIL__SET_PARAMETERS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "greenhouse_common/srv/detail/set_parameters__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace greenhouse_common
{

namespace srv
{

namespace builder
{

class Init_SetParameters_Request_soil_moisture_setpoint
{
public:
  explicit Init_SetParameters_Request_soil_moisture_setpoint(::greenhouse_common::srv::SetParameters_Request & msg)
  : msg_(msg)
  {}
  ::greenhouse_common::srv::SetParameters_Request soil_moisture_setpoint(::greenhouse_common::srv::SetParameters_Request::_soil_moisture_setpoint_type arg)
  {
    msg_.soil_moisture_setpoint = std::move(arg);
    return std::move(msg_);
  }

private:
  ::greenhouse_common::srv::SetParameters_Request msg_;
};

class Init_SetParameters_Request_humidity_setpoint
{
public:
  explicit Init_SetParameters_Request_humidity_setpoint(::greenhouse_common::srv::SetParameters_Request & msg)
  : msg_(msg)
  {}
  Init_SetParameters_Request_soil_moisture_setpoint humidity_setpoint(::greenhouse_common::srv::SetParameters_Request::_humidity_setpoint_type arg)
  {
    msg_.humidity_setpoint = std::move(arg);
    return Init_SetParameters_Request_soil_moisture_setpoint(msg_);
  }

private:
  ::greenhouse_common::srv::SetParameters_Request msg_;
};

class Init_SetParameters_Request_temp_setpoint
{
public:
  explicit Init_SetParameters_Request_temp_setpoint(::greenhouse_common::srv::SetParameters_Request & msg)
  : msg_(msg)
  {}
  Init_SetParameters_Request_humidity_setpoint temp_setpoint(::greenhouse_common::srv::SetParameters_Request::_temp_setpoint_type arg)
  {
    msg_.temp_setpoint = std::move(arg);
    return Init_SetParameters_Request_humidity_setpoint(msg_);
  }

private:
  ::greenhouse_common::srv::SetParameters_Request msg_;
};

class Init_SetParameters_Request_device_id
{
public:
  Init_SetParameters_Request_device_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SetParameters_Request_temp_setpoint device_id(::greenhouse_common::srv::SetParameters_Request::_device_id_type arg)
  {
    msg_.device_id = std::move(arg);
    return Init_SetParameters_Request_temp_setpoint(msg_);
  }

private:
  ::greenhouse_common::srv::SetParameters_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::greenhouse_common::srv::SetParameters_Request>()
{
  return greenhouse_common::srv::builder::Init_SetParameters_Request_device_id();
}

}  // namespace greenhouse_common


namespace greenhouse_common
{

namespace srv
{

namespace builder
{

class Init_SetParameters_Response_message
{
public:
  explicit Init_SetParameters_Response_message(::greenhouse_common::srv::SetParameters_Response & msg)
  : msg_(msg)
  {}
  ::greenhouse_common::srv::SetParameters_Response message(::greenhouse_common::srv::SetParameters_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return std::move(msg_);
  }

private:
  ::greenhouse_common::srv::SetParameters_Response msg_;
};

class Init_SetParameters_Response_success
{
public:
  Init_SetParameters_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SetParameters_Response_message success(::greenhouse_common::srv::SetParameters_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_SetParameters_Response_message(msg_);
  }

private:
  ::greenhouse_common::srv::SetParameters_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::greenhouse_common::srv::SetParameters_Response>()
{
  return greenhouse_common::srv::builder::Init_SetParameters_Response_success();
}

}  // namespace greenhouse_common

#endif  // GREENHOUSE_COMMON__SRV__DETAIL__SET_PARAMETERS__BUILDER_HPP_
