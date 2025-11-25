// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from greenhouse_common:msg/DeviceStatus.idl
// generated code does not contain a copyright notice

#ifndef GREENHOUSE_COMMON__MSG__DETAIL__DEVICE_STATUS__TRAITS_HPP_
#define GREENHOUSE_COMMON__MSG__DETAIL__DEVICE_STATUS__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "greenhouse_common/msg/detail/device_status__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace greenhouse_common
{

namespace msg
{

inline void to_flow_style_yaml(
  const DeviceStatus & msg,
  std::ostream & out)
{
  out << "{";
  // member: device_id
  {
    out << "device_id: ";
    rosidl_generator_traits::value_to_yaml(msg.device_id, out);
    out << ", ";
  }

  // member: fan_status
  {
    out << "fan_status: ";
    rosidl_generator_traits::value_to_yaml(msg.fan_status, out);
    out << ", ";
  }

  // member: pump_status
  {
    out << "pump_status: ";
    rosidl_generator_traits::value_to_yaml(msg.pump_status, out);
    out << ", ";
  }

  // member: light_status
  {
    out << "light_status: ";
    rosidl_generator_traits::value_to_yaml(msg.light_status, out);
    out << ", ";
  }

  // member: window_status
  {
    out << "window_status: ";
    rosidl_generator_traits::value_to_yaml(msg.window_status, out);
    out << ", ";
  }

  // member: battery_level
  {
    out << "battery_level: ";
    rosidl_generator_traits::value_to_yaml(msg.battery_level, out);
    out << ", ";
  }

  // member: status_message
  {
    out << "status_message: ";
    rosidl_generator_traits::value_to_yaml(msg.status_message, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const DeviceStatus & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: device_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "device_id: ";
    rosidl_generator_traits::value_to_yaml(msg.device_id, out);
    out << "\n";
  }

  // member: fan_status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "fan_status: ";
    rosidl_generator_traits::value_to_yaml(msg.fan_status, out);
    out << "\n";
  }

  // member: pump_status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "pump_status: ";
    rosidl_generator_traits::value_to_yaml(msg.pump_status, out);
    out << "\n";
  }

  // member: light_status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "light_status: ";
    rosidl_generator_traits::value_to_yaml(msg.light_status, out);
    out << "\n";
  }

  // member: window_status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "window_status: ";
    rosidl_generator_traits::value_to_yaml(msg.window_status, out);
    out << "\n";
  }

  // member: battery_level
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "battery_level: ";
    rosidl_generator_traits::value_to_yaml(msg.battery_level, out);
    out << "\n";
  }

  // member: status_message
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "status_message: ";
    rosidl_generator_traits::value_to_yaml(msg.status_message, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const DeviceStatus & msg, bool use_flow_style = false)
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
  const greenhouse_common::msg::DeviceStatus & msg,
  std::ostream & out, size_t indentation = 0)
{
  greenhouse_common::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use greenhouse_common::msg::to_yaml() instead")]]
inline std::string to_yaml(const greenhouse_common::msg::DeviceStatus & msg)
{
  return greenhouse_common::msg::to_yaml(msg);
}

template<>
inline const char * data_type<greenhouse_common::msg::DeviceStatus>()
{
  return "greenhouse_common::msg::DeviceStatus";
}

template<>
inline const char * name<greenhouse_common::msg::DeviceStatus>()
{
  return "greenhouse_common/msg/DeviceStatus";
}

template<>
struct has_fixed_size<greenhouse_common::msg::DeviceStatus>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<greenhouse_common::msg::DeviceStatus>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<greenhouse_common::msg::DeviceStatus>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // GREENHOUSE_COMMON__MSG__DETAIL__DEVICE_STATUS__TRAITS_HPP_
