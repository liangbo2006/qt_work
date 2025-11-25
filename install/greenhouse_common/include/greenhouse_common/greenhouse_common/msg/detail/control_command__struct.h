// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from greenhouse_common:msg/ControlCommand.idl
// generated code does not contain a copyright notice

#ifndef GREENHOUSE_COMMON__MSG__DETAIL__CONTROL_COMMAND__STRUCT_H_
#define GREENHOUSE_COMMON__MSG__DETAIL__CONTROL_COMMAND__STRUCT_H_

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

/// Struct defined in msg/ControlCommand in the package greenhouse_common.
/**
  * 控制命令消息
 */
typedef struct greenhouse_common__msg__ControlCommand
{
  /// 风扇控制
  bool fan_control;
  /// 水泵控制
  bool water_pump_control;
  /// 灯光控制
  bool light_control;
  /// 窗户控制
  bool window_control;
  /// 温度设定值
  double temp_setpoint;
  /// 湿度设定值
  double humidity_setpoint;
  /// 目标设备ID
  rosidl_runtime_c__String device_id;
} greenhouse_common__msg__ControlCommand;

// Struct for a sequence of greenhouse_common__msg__ControlCommand.
typedef struct greenhouse_common__msg__ControlCommand__Sequence
{
  greenhouse_common__msg__ControlCommand * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} greenhouse_common__msg__ControlCommand__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // GREENHOUSE_COMMON__MSG__DETAIL__CONTROL_COMMAND__STRUCT_H_
