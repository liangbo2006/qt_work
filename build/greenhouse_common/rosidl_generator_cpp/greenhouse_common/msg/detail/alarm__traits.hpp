// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from greenhouse_common:msg/Alarm.idl
// generated code does not contain a copyright notice

#ifndef GREENHOUSE_COMMON__MSG__DETAIL__ALARM__TRAITS_HPP_
#define GREENHOUSE_COMMON__MSG__DETAIL__ALARM__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "greenhouse_common/msg/detail/alarm__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'timestamp'
#include "builtin_interfaces/msg/detail/time__traits.hpp"

namespace greenhouse_common
{

namespace msg
{

inline void to_flow_style_yaml(
  const Alarm & msg,
  std::ostream & out)
{
  out << "{";
  // member: alarm_id
  {
    out << "alarm_id: ";
    rosidl_generator_traits::value_to_yaml(msg.alarm_id, out);
    out << ", ";
  }

  // member: device_id
  {
    out << "device_id: ";
    rosidl_generator_traits::value_to_yaml(msg.device_id, out);
    out << ", ";
  }

  // member: alarm_type
  {
    out << "alarm_type: ";
    rosidl_generator_traits::value_to_yaml(msg.alarm_type, out);
    out << ", ";
  }

  // member: severity
  {
    out << "severity: ";
    rosidl_generator_traits::value_to_yaml(msg.severity, out);
    out << ", ";
  }

  // member: message
  {
    out << "message: ";
    rosidl_generator_traits::value_to_yaml(msg.message, out);
    out << ", ";
  }

  // member: timestamp
  {
    out << "timestamp: ";
    to_flow_style_yaml(msg.timestamp, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const Alarm & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: alarm_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "alarm_id: ";
    rosidl_generator_traits::value_to_yaml(msg.alarm_id, out);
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

  // member: alarm_type
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "alarm_type: ";
    rosidl_generator_traits::value_to_yaml(msg.alarm_type, out);
    out << "\n";
  }

  // member: severity
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "severity: ";
    rosidl_generator_traits::value_to_yaml(msg.severity, out);
    out << "\n";
  }

  // member: message
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "message: ";
    rosidl_generator_traits::value_to_yaml(msg.message, out);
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
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const Alarm & msg, bool use_flow_style = false)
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
  const greenhouse_common::msg::Alarm & msg,
  std::ostream & out, size_t indentation = 0)
{
  greenhouse_common::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use greenhouse_common::msg::to_yaml() instead")]]
inline std::string to_yaml(const greenhouse_common::msg::Alarm & msg)
{
  return greenhouse_common::msg::to_yaml(msg);
}

template<>
inline const char * data_type<greenhouse_common::msg::Alarm>()
{
  return "greenhouse_common::msg::Alarm";
}

template<>
inline const char * name<greenhouse_common::msg::Alarm>()
{
  return "greenhouse_common/msg/Alarm";
}

template<>
struct has_fixed_size<greenhouse_common::msg::Alarm>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<greenhouse_common::msg::Alarm>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<greenhouse_common::msg::Alarm>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // GREENHOUSE_COMMON__MSG__DETAIL__ALARM__TRAITS_HPP_
