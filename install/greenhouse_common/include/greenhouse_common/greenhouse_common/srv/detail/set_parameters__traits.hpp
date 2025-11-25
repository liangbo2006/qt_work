// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from greenhouse_common:srv/SetParameters.idl
// generated code does not contain a copyright notice

#ifndef GREENHOUSE_COMMON__SRV__DETAIL__SET_PARAMETERS__TRAITS_HPP_
#define GREENHOUSE_COMMON__SRV__DETAIL__SET_PARAMETERS__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "greenhouse_common/srv/detail/set_parameters__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace greenhouse_common
{

namespace srv
{

inline void to_flow_style_yaml(
  const SetParameters_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: device_id
  {
    out << "device_id: ";
    rosidl_generator_traits::value_to_yaml(msg.device_id, out);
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

  // member: soil_moisture_setpoint
  {
    out << "soil_moisture_setpoint: ";
    rosidl_generator_traits::value_to_yaml(msg.soil_moisture_setpoint, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SetParameters_Request & msg,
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

  // member: soil_moisture_setpoint
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "soil_moisture_setpoint: ";
    rosidl_generator_traits::value_to_yaml(msg.soil_moisture_setpoint, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SetParameters_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace greenhouse_common

namespace rosidl_generator_traits
{

[[deprecated("use greenhouse_common::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const greenhouse_common::srv::SetParameters_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  greenhouse_common::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use greenhouse_common::srv::to_yaml() instead")]]
inline std::string to_yaml(const greenhouse_common::srv::SetParameters_Request & msg)
{
  return greenhouse_common::srv::to_yaml(msg);
}

template<>
inline const char * data_type<greenhouse_common::srv::SetParameters_Request>()
{
  return "greenhouse_common::srv::SetParameters_Request";
}

template<>
inline const char * name<greenhouse_common::srv::SetParameters_Request>()
{
  return "greenhouse_common/srv/SetParameters_Request";
}

template<>
struct has_fixed_size<greenhouse_common::srv::SetParameters_Request>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<greenhouse_common::srv::SetParameters_Request>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<greenhouse_common::srv::SetParameters_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace greenhouse_common
{

namespace srv
{

inline void to_flow_style_yaml(
  const SetParameters_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: success
  {
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
    out << ", ";
  }

  // member: message
  {
    out << "message: ";
    rosidl_generator_traits::value_to_yaml(msg.message, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SetParameters_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: success
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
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
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SetParameters_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace greenhouse_common

namespace rosidl_generator_traits
{

[[deprecated("use greenhouse_common::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const greenhouse_common::srv::SetParameters_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  greenhouse_common::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use greenhouse_common::srv::to_yaml() instead")]]
inline std::string to_yaml(const greenhouse_common::srv::SetParameters_Response & msg)
{
  return greenhouse_common::srv::to_yaml(msg);
}

template<>
inline const char * data_type<greenhouse_common::srv::SetParameters_Response>()
{
  return "greenhouse_common::srv::SetParameters_Response";
}

template<>
inline const char * name<greenhouse_common::srv::SetParameters_Response>()
{
  return "greenhouse_common/srv/SetParameters_Response";
}

template<>
struct has_fixed_size<greenhouse_common::srv::SetParameters_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<greenhouse_common::srv::SetParameters_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<greenhouse_common::srv::SetParameters_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<greenhouse_common::srv::SetParameters>()
{
  return "greenhouse_common::srv::SetParameters";
}

template<>
inline const char * name<greenhouse_common::srv::SetParameters>()
{
  return "greenhouse_common/srv/SetParameters";
}

template<>
struct has_fixed_size<greenhouse_common::srv::SetParameters>
  : std::integral_constant<
    bool,
    has_fixed_size<greenhouse_common::srv::SetParameters_Request>::value &&
    has_fixed_size<greenhouse_common::srv::SetParameters_Response>::value
  >
{
};

template<>
struct has_bounded_size<greenhouse_common::srv::SetParameters>
  : std::integral_constant<
    bool,
    has_bounded_size<greenhouse_common::srv::SetParameters_Request>::value &&
    has_bounded_size<greenhouse_common::srv::SetParameters_Response>::value
  >
{
};

template<>
struct is_service<greenhouse_common::srv::SetParameters>
  : std::true_type
{
};

template<>
struct is_service_request<greenhouse_common::srv::SetParameters_Request>
  : std::true_type
{
};

template<>
struct is_service_response<greenhouse_common::srv::SetParameters_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // GREENHOUSE_COMMON__SRV__DETAIL__SET_PARAMETERS__TRAITS_HPP_
