// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from greenhouse_common:srv/SetParameters.idl
// generated code does not contain a copyright notice

#ifndef GREENHOUSE_COMMON__SRV__DETAIL__SET_PARAMETERS__STRUCT_H_
#define GREENHOUSE_COMMON__SRV__DETAIL__SET_PARAMETERS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'device_id'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/SetParameters in the package greenhouse_common.
typedef struct greenhouse_common__srv__SetParameters_Request
{
  rosidl_runtime_c__String device_id;
  double temp_setpoint;
  double humidity_setpoint;
  double soil_moisture_setpoint;
} greenhouse_common__srv__SetParameters_Request;

// Struct for a sequence of greenhouse_common__srv__SetParameters_Request.
typedef struct greenhouse_common__srv__SetParameters_Request__Sequence
{
  greenhouse_common__srv__SetParameters_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} greenhouse_common__srv__SetParameters_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'message'
// already included above
// #include "rosidl_runtime_c/string.h"

/// Struct defined in srv/SetParameters in the package greenhouse_common.
typedef struct greenhouse_common__srv__SetParameters_Response
{
  bool success;
  rosidl_runtime_c__String message;
} greenhouse_common__srv__SetParameters_Response;

// Struct for a sequence of greenhouse_common__srv__SetParameters_Response.
typedef struct greenhouse_common__srv__SetParameters_Response__Sequence
{
  greenhouse_common__srv__SetParameters_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} greenhouse_common__srv__SetParameters_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // GREENHOUSE_COMMON__SRV__DETAIL__SET_PARAMETERS__STRUCT_H_
