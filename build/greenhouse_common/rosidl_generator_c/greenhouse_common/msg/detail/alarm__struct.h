// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from greenhouse_common:msg/Alarm.idl
// generated code does not contain a copyright notice

#ifndef GREENHOUSE_COMMON__MSG__DETAIL__ALARM__STRUCT_H_
#define GREENHOUSE_COMMON__MSG__DETAIL__ALARM__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'alarm_id'
// Member 'device_id'
// Member 'alarm_type'
// Member 'severity'
// Member 'message'
#include "rosidl_runtime_c/string.h"
// Member 'timestamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in msg/Alarm in the package greenhouse_common.
/**
  * 报警消息
 */
typedef struct greenhouse_common__msg__Alarm
{
  rosidl_runtime_c__String alarm_id;
  rosidl_runtime_c__String device_id;
  /// "TEMPERATURE", "HUMIDITY", "CO2", etc.
  rosidl_runtime_c__String alarm_type;
  /// "LOW", "MEDIUM", "HIGH"
  rosidl_runtime_c__String severity;
  rosidl_runtime_c__String message;
  builtin_interfaces__msg__Time timestamp;
} greenhouse_common__msg__Alarm;

// Struct for a sequence of greenhouse_common__msg__Alarm.
typedef struct greenhouse_common__msg__Alarm__Sequence
{
  greenhouse_common__msg__Alarm * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} greenhouse_common__msg__Alarm__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // GREENHOUSE_COMMON__MSG__DETAIL__ALARM__STRUCT_H_
