// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from greenhouse_common:msg/DeviceStatus.idl
// generated code does not contain a copyright notice

#ifndef GREENHOUSE_COMMON__MSG__DETAIL__DEVICE_STATUS__STRUCT_H_
#define GREENHOUSE_COMMON__MSG__DETAIL__DEVICE_STATUS__STRUCT_H_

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
// Member 'status_message'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/DeviceStatus in the package greenhouse_common.
/**
  * 设备状态消息
 */
typedef struct greenhouse_common__msg__DeviceStatus
{
  rosidl_runtime_c__String device_id;
  bool fan_status;
  bool pump_status;
  bool light_status;
  bool window_status;
  double battery_level;
  rosidl_runtime_c__String status_message;
} greenhouse_common__msg__DeviceStatus;

// Struct for a sequence of greenhouse_common__msg__DeviceStatus.
typedef struct greenhouse_common__msg__DeviceStatus__Sequence
{
  greenhouse_common__msg__DeviceStatus * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} greenhouse_common__msg__DeviceStatus__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // GREENHOUSE_COMMON__MSG__DETAIL__DEVICE_STATUS__STRUCT_H_
