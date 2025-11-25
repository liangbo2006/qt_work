// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from greenhouse_common:msg/ControlCommand.idl
// generated code does not contain a copyright notice

#ifndef GREENHOUSE_COMMON__MSG__DETAIL__CONTROL_COMMAND__TRAITS_HPP_
#define GREENHOUSE_COMMON__MSG__DETAIL__CONTROL_COMMAND__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "greenhouse_common/msg/detail/control_command__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace greenhouse_common
{

namespace msg
{

inline void to_flow_style_yaml(
  const ControlCommand & msg,
  std::ostream & out)
{
  out << "{";
  // member: fan_control
  {
    out << "fan_control: ";
    rosidl_generator_traits::value_to_yaml(msg.fan_control, out);
    out << ", ";
  }

  // member: water_pump_control
  {
    out << "water_pump_control: ";
    rosidl_generator_traits::value_to_yaml(msg.water_pump_control, out);
    out << ", ";
  }

  // member: light_control
  {
    out << "light_control: ";
    rosidl_generator_traits::value_to_yaml(msg.light_control, out);
    out << ", ";
  }

  // member: window_control
  {
    out << "window_control: ";
    rosidl_generator_traits::value_to_yaml(msg.window_control, out);
    out << ", ";
  }

  // member: temp_setpoint
  {
    out << "temp_setpoint: ";
    rosidl_generator_traits::value_to_yaml(msg.temp_setpoint, out);
    out << ", ";
  }

  // member: humidity_setpoint
  {
    out << "humidity_setpoint: ";
    rosidl_generator_traits::value_to_yaml(msg.humidity_setpoint, out);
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
  const ControlCommand & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: fan_control
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "fan_control: ";
    rosidl_generator_traits::value_to_yaml(msg.fan_control, out);
    out << "\n";
  }

  // member: water_pump_control
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "water_pump_control: ";
    rosidl_generator_traits::value_to_yaml(msg.water_pump_control, out);
    out << "\n";
  }

  // member: light_control
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "light_control: ";
    rosidl_generator_traits::value_to_yaml(msg.light_control, out);
    out << "\n";
  }

  // member: window_control
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "window_control: ";
    rosidl_generator_traits::value_to_yaml(msg.window_control, out);
    out << "\n";
  }

  // member: temp_setpoint
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "temp_setpoint: ";
    rosidl_generator_traits::value_to_yaml(msg.temp_setpoint, out);
    out << "\n";
  }

  // member: humidity_setpoint
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "humidity_setpoint: ";
    rosidl_generator_traits::value_to_yaml(msg.humidity_setpoint, out);
    out << "\n";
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

inline std::string to_yaml(const ControlCommand & msg, bool use_flow_style = false)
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
  const greenhouse_common::msg::ControlCommand & msg,
  std::ostream & out, size_t indentation = 0)
{
  greenhouse_common::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use greenhouse_common::msg::to_yaml() instead")]]
inline std::string to_yaml(const greenhouse_common::msg::ControlCommand & msg)
{
  return greenhouse_common::msg::to_yaml(msg);
}

template<>
inline const char * data_type<greenhouse_common::msg::ControlCommand>()
{
  return "greenhouse_common::msg::ControlCommand";
}

template<>
inline const char * name<greenhouse_common::msg::ControlCommand>()
{
  return "greenhouse_common/msg/ControlCommand";
}

template<>
struct has_fixed_size<greenhouse_common::msg::ControlCommand>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<greenhouse_common::msg::ControlCommand>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<greenhouse_common::msg::ControlCommand>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // GREENHOUSE_COMMON__MSG__DETAIL__CONTROL_COMMAND__TRAITS_HPP_
