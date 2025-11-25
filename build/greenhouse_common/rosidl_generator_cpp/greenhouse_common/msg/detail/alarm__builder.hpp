// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from greenhouse_common:msg/Alarm.idl
// generated code does not contain a copyright notice

#ifndef GREENHOUSE_COMMON__MSG__DETAIL__ALARM__BUILDER_HPP_
#define GREENHOUSE_COMMON__MSG__DETAIL__ALARM__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "greenhouse_common/msg/detail/alarm__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace greenhouse_common
{

namespace msg
{

namespace builder
{

class Init_Alarm_timestamp
{
public:
  explicit Init_Alarm_timestamp(::greenhouse_common::msg::Alarm & msg)
  : msg_(msg)
  {}
  ::greenhouse_common::msg::Alarm timestamp(::greenhouse_common::msg::Alarm::_timestamp_type arg)
  {
    msg_.timestamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::greenhouse_common::msg::Alarm msg_;
};

class Init_Alarm_message
{
public:
  explicit Init_Alarm_message(::greenhouse_common::msg::Alarm & msg)
  : msg_(msg)
  {}
  Init_Alarm_timestamp message(::greenhouse_common::msg::Alarm::_message_type arg)
  {
    msg_.message = std::move(arg);
    return Init_Alarm_timestamp(msg_);
  }

private:
  ::greenhouse_common::msg::Alarm msg_;
};

class Init_Alarm_severity
{
public:
  explicit Init_Alarm_severity(::greenhouse_common::msg::Alarm & msg)
  : msg_(msg)
  {}
  Init_Alarm_message severity(::greenhouse_common::msg::Alarm::_severity_type arg)
  {
    msg_.severity = std::move(arg);
    return Init_Alarm_message(msg_);
  }

private:
  ::greenhouse_common::msg::Alarm msg_;
};

class Init_Alarm_alarm_type
{
public:
  explicit Init_Alarm_alarm_type(::greenhouse_common::msg::Alarm & msg)
  : msg_(msg)
  {}
  Init_Alarm_severity alarm_type(::greenhouse_common::msg::Alarm::_alarm_type_type arg)
  {
    msg_.alarm_type = std::move(arg);
    return Init_Alarm_severity(msg_);
  }

private:
  ::greenhouse_common::msg::Alarm msg_;
};

class Init_Alarm_device_id
{
public:
  explicit Init_Alarm_device_id(::greenhouse_common::msg::Alarm & msg)
  : msg_(msg)
  {}
  Init_Alarm_alarm_type device_id(::greenhouse_common::msg::Alarm::_device_id_type arg)
  {
    msg_.device_id = std::move(arg);
    return Init_Alarm_alarm_type(msg_);
  }

private:
  ::greenhouse_common::msg::Alarm msg_;
};

class Init_Alarm_alarm_id
{
public:
  Init_Alarm_alarm_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Alarm_device_id alarm_id(::greenhouse_common::msg::Alarm::_alarm_id_type arg)
  {
    msg_.alarm_id = std::move(arg);
    return Init_Alarm_device_id(msg_);
  }

private:
  ::greenhouse_common::msg::Alarm msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::greenhouse_common::msg::Alarm>()
{
  return greenhouse_common::msg::builder::Init_Alarm_alarm_id();
}

}  // namespace greenhouse_common

#endif  // GREENHOUSE_COMMON__MSG__DETAIL__ALARM__BUILDER_HPP_
