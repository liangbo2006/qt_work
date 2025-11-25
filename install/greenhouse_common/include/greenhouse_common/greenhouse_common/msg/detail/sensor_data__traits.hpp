// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from greenhouse_common:msg/SensorData.idl
// generated code does not contain a copyright notice

#ifndef GREENHOUSE_COMMON__MSG__DETAIL__SENSOR_DATA__TRAITS_HPP_
#define GREENHOUSE_COMMON__MSG__DETAIL__SENSOR_DATA__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "greenhouse_common/msg/detail/sensor_data__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'timestamp'
#include "builtin_interfaces/msg/detail/time__traits.hpp"

namespace greenhouse_common
{

namespace msg
{

inline void to_flow_style_yaml(
  const SensorData & msg,
  std::ostream & out)
{
  out << "{";
  // member: temperature
  {
    out << "temperature: ";
    rosidl_generator_traits::value_to_yaml(msg.temperature, out);
    out << ", ";
  }

  // member: humidity
  {
    out << "humidity: ";
    rosidl_generator_traits::value_to_yaml(msg.humidity, out);
    out << ", ";
  }

  // member: soil_moisture
  {
    out << "soil_moisture: ";
    rosidl_generator_traits::value_to_yaml(msg.soil_moisture, out);
    out << ", ";
  }

  // member: light_intensity
  {
    out << "light_intensity: ";
    rosidl_generator_traits::value_to_yaml(msg.light_intensity, out);
    out << ", ";
  }

  // member: co2_level
  {
    out << "co2_level: ";
    rosidl_generator_traits::value_to_yaml(msg.co2_level, out);
    out << ", ";
  }

  // member: timestamp
  {
    out << "timestamp: ";
    to_flow_style_yaml(msg.timestamp, out);
    out << ", ";
  }

  // member: device_id
  {
    out << "device_id: ";
    rosidl_generator_traits::value_to_yaml(msg.device_id, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SensorData & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: temperature
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "temperature: ";
    rosidl_generator_traits::value_to_yaml(msg.temperature, out);
    out << "\n";
  }

  // member: humidity
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "humidity: ";
    rosidl_generator_traits::value_to_yaml(msg.humidity, out);
    out << "\n";
  }

  // member: soil_moisture
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "soil_moisture: ";
    rosidl_generator_traits::value_to_yaml(msg.soil_moisture, out);
    out << "\n";
  }

  // member: light_intensity
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "light_intensity: ";
    rosidl_generator_traits::value_to_yaml(msg.light_intensity, out);
    out << "\n";
  }

  // member: co2_level
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "co2_level: ";
    rosidl_generator_traits::value_to_yaml(msg.co2_level, out);
    out << "\n";
  }

  // member: timestamp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "timestamp:\n";
    to_block_style_yaml(msg.timestamp, out, indentation + 2);
  }

  // member: device_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "device_id: ";
    rosidl_generator_traits::value_to_yaml(msg.device_id, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SensorData & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace greenhouse_common

namespace rosidl_generator_traits
{

[[deprecated("use greenhouse_common::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const greenhouse_common::msg::SensorData & msg,
  std::ostream & out, size_t indentation = 0)
{
  greenhouse_common::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use greenhouse_common::msg::to_yaml() instead")]]
inline std::string to_yaml(const greenhouse_common::msg::SensorData & msg)
{
  return greenhouse_common::msg::to_yaml(msg);
}

template<>
inline const char * data_type<greenhouse_common::msg::SensorData>()
{
  return "greenhouse_common::msg::SensorData";
}

template<>
inline const char * name<greenhouse_common::msg::SensorData>()
{
  return "greenhouse_common/msg/SensorData";
}

template<>
struct has_fixed_size<greenhouse_common::msg::SensorData>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<greenhouse_common::msg::SensorData>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<greenhouse_common::msg::SensorData>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // GREENHOUSE_COMMON__MSG__DETAIL__SENSOR_DATA__TRAITS_HPP_
