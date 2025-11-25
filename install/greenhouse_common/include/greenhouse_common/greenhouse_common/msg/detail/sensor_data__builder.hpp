// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from greenhouse_common:msg/SensorData.idl
// generated code does not contain a copyright notice

#ifndef GREENHOUSE_COMMON__MSG__DETAIL__SENSOR_DATA__BUILDER_HPP_
#define GREENHOUSE_COMMON__MSG__DETAIL__SENSOR_DATA__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "greenhouse_common/msg/detail/sensor_data__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace greenhouse_common
{

namespace msg
{

namespace builder
{

class Init_SensorData_device_id
{
public:
  explicit Init_SensorData_device_id(::greenhouse_common::msg::SensorData & msg)
  : msg_(msg)
  {}
  ::greenhouse_common::msg::SensorData device_id(::greenhouse_common::msg::SensorData::_device_id_type arg)
  {
    msg_.device_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::greenhouse_common::msg::SensorData msg_;
};

class Init_SensorData_timestamp
{
public:
  explicit Init_SensorData_timestamp(::greenhouse_common::msg::SensorData & msg)
  : msg_(msg)
  {}
  Init_SensorData_device_id timestamp(::greenhouse_common::msg::SensorData::_timestamp_type arg)
  {
    msg_.timestamp = std::move(arg);
    return Init_SensorData_device_id(msg_);
  }

private:
  ::greenhouse_common::msg::SensorData msg_;
};

class Init_SensorData_co2_level
{
public:
  explicit Init_SensorData_co2_level(::greenhouse_common::msg::SensorData & msg)
  : msg_(msg)
  {}
  Init_SensorData_timestamp co2_level(::greenhouse_common::msg::SensorData::_co2_level_type arg)
  {
    msg_.co2_level = std::move(arg);
    return Init_SensorData_timestamp(msg_);
  }

private:
  ::greenhouse_common::msg::SensorData msg_;
};

class Init_SensorData_light_intensity
{
public:
  explicit Init_SensorData_light_intensity(::greenhouse_common::msg::SensorData & msg)
  : msg_(msg)
  {}
  Init_SensorData_co2_level light_intensity(::greenhouse_common::msg::SensorData::_light_intensity_type arg)
  {
    msg_.light_intensity = std::move(arg);
    return Init_SensorData_co2_level(msg_);
  }

private:
  ::greenhouse_common::msg::SensorData msg_;
};

class Init_SensorData_soil_moisture
{
public:
  explicit Init_SensorData_soil_moisture(::greenhouse_common::msg::SensorData & msg)
  : msg_(msg)
  {}
  Init_SensorData_light_intensity soil_moisture(::greenhouse_common::msg::SensorData::_soil_moisture_type arg)
  {
    msg_.soil_moisture = std::move(arg);
    return Init_SensorData_light_intensity(msg_);
  }

private:
  ::greenhouse_common::msg::SensorData msg_;
};

class Init_SensorData_humidity
{
public:
  explicit Init_SensorData_humidity(::greenhouse_common::msg::SensorData & msg)
  : msg_(msg)
  {}
  Init_SensorData_soil_moisture humidity(::greenhouse_common::msg::SensorData::_humidity_type arg)
  {
    msg_.humidity = std::move(arg);
    return Init_SensorData_soil_moisture(msg_);
  }

private:
  ::greenhouse_common::msg::SensorData msg_;
};

class Init_SensorData_temperature
{
public:
  Init_SensorData_temperature()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SensorData_humidity temperature(::greenhouse_common::msg::SensorData::_temperature_type arg)
  {
    msg_.temperature = std::move(arg);
    return Init_SensorData_humidity(msg_);
  }

private:
  ::greenhouse_common::msg::SensorData msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::greenhouse_common::msg::SensorData>()
{
  return greenhouse_common::msg::builder::Init_SensorData_temperature();
}

}  // namespace greenhouse_common

#endif  // GREENHOUSE_COMMON__MSG__DETAIL__SENSOR_DATA__BUILDER_HPP_
