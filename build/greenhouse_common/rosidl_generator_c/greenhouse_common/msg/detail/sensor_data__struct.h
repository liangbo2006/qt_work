// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from greenhouse_common:msg/SensorData.idl
// generated code does not contain a copyright notice

#ifndef GREENHOUSE_COMMON__MSG__DETAIL__SENSOR_DATA__STRUCT_H_
#define GREENHOUSE_COMMON__MSG__DETAIL__SENSOR_DATA__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'timestamp'
#include "builtin_interfaces/msg/detail/time__struct.h"
// Member 'device_id'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/SensorData in the package greenhouse_common.
/**
  * 传感器数据消息
 */
typedef struct greenhouse_common__msg__SensorData
{
  /// 温度 (°C)
  double temperature;
  /// 湿度 (%)
  double humidity;
  /// 土壤湿度 (%)
  double soil_moisture;
  /// 光照强度 (lux)
  double light_intensity;
  /// CO2浓度 (ppm)
  double co2_level;
  /// 时间戳
  builtin_interfaces__msg__Time timestamp;
  /// 设备ID
  rosidl_runtime_c__String device_id;
} greenhouse_common__msg__SensorData;

// Struct for a sequence of greenhouse_common__msg__SensorData.
typedef struct greenhouse_common__msg__SensorData__Sequence
{
  greenhouse_common__msg__SensorData * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} greenhouse_common__msg__SensorData__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // GREENHOUSE_COMMON__MSG__DETAIL__SENSOR_DATA__STRUCT_H_
