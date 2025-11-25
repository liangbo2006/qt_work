// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from greenhouse_common:msg/DeviceStatus.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "greenhouse_common/msg/detail/device_status__rosidl_typesupport_introspection_c.h"
#include "greenhouse_common/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "greenhouse_common/msg/detail/device_status__functions.h"
#include "greenhouse_common/msg/detail/device_status__struct.h"


// Include directives for member types
// Member `device_id`
// Member `status_message`
#include "rosidl_runtime_c/string_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void greenhouse_common__msg__DeviceStatus__rosidl_typesupport_introspection_c__DeviceStatus_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  greenhouse_common__msg__DeviceStatus__init(message_memory);
}

void greenhouse_common__msg__DeviceStatus__rosidl_typesupport_introspection_c__DeviceStatus_fini_function(void * message_memory)
{
  greenhouse_common__msg__DeviceStatus__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember greenhouse_common__msg__DeviceStatus__rosidl_typesupport_introspection_c__DeviceStatus_message_member_array[7] = {
  {
    "device_id",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(greenhouse_common__msg__DeviceStatus, device_id),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "fan_status",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(greenhouse_common__msg__DeviceStatus, fan_status),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "pump_status",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(greenhouse_common__msg__DeviceStatus, pump_status),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "light_status",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(greenhouse_common__msg__DeviceStatus, light_status),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "window_status",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(greenhouse_common__msg__DeviceStatus, window_status),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "battery_level",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(greenhouse_common__msg__DeviceStatus, battery_level),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "status_message",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(greenhouse_common__msg__DeviceStatus, status_message),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers greenhouse_common__msg__DeviceStatus__rosidl_typesupport_introspection_c__DeviceStatus_message_members = {
  "greenhouse_common__msg",  // message namespace
  "DeviceStatus",  // message name
  7,  // number of fields
  sizeof(greenhouse_common__msg__DeviceStatus),
  greenhouse_common__msg__DeviceStatus__rosidl_typesupport_introspection_c__DeviceStatus_message_member_array,  // message members
  greenhouse_common__msg__DeviceStatus__rosidl_typesupport_introspection_c__DeviceStatus_init_function,  // function to initialize message memory (memory has to be allocated)
  greenhouse_common__msg__DeviceStatus__rosidl_typesupport_introspection_c__DeviceStatus_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t greenhouse_common__msg__DeviceStatus__rosidl_typesupport_introspection_c__DeviceStatus_message_type_support_handle = {
  0,
  &greenhouse_common__msg__DeviceStatus__rosidl_typesupport_introspection_c__DeviceStatus_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_greenhouse_common
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, greenhouse_common, msg, DeviceStatus)() {
  if (!greenhouse_common__msg__DeviceStatus__rosidl_typesupport_introspection_c__DeviceStatus_message_type_support_handle.typesupport_identifier) {
    greenhouse_common__msg__DeviceStatus__rosidl_typesupport_introspection_c__DeviceStatus_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &greenhouse_common__msg__DeviceStatus__rosidl_typesupport_introspection_c__DeviceStatus_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
