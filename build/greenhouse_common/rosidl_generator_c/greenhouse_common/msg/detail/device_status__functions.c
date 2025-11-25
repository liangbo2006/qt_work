// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from greenhouse_common:msg/DeviceStatus.idl
// generated code does not contain a copyright notice
#include "greenhouse_common/msg/detail/device_status__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `device_id`
// Member `status_message`
#include "rosidl_runtime_c/string_functions.h"

bool
greenhouse_common__msg__DeviceStatus__init(greenhouse_common__msg__DeviceStatus * msg)
{
  if (!msg) {
    return false;
  }
  // device_id
  if (!rosidl_runtime_c__String__init(&msg->device_id)) {
    greenhouse_common__msg__DeviceStatus__fini(msg);
    return false;
  }
  // fan_status
  // pump_status
  // light_status
  // window_status
  // battery_level
  // status_message
  if (!rosidl_runtime_c__String__init(&msg->status_message)) {
    greenhouse_common__msg__DeviceStatus__fini(msg);
    return false;
  }
  return true;
}

void
greenhouse_common__msg__DeviceStatus__fini(greenhouse_common__msg__DeviceStatus * msg)
{
  if (!msg) {
    return;
  }
  // device_id
  rosidl_runtime_c__String__fini(&msg->device_id);
  // fan_status
  // pump_status
  // light_status
  // window_status
  // battery_level
  // status_message
  rosidl_runtime_c__String__fini(&msg->status_message);
}

bool
greenhouse_common__msg__DeviceStatus__are_equal(const greenhouse_common__msg__DeviceStatus * lhs, const greenhouse_common__msg__DeviceStatus * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // device_id
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->device_id), &(rhs->device_id)))
  {
    return false;
  }
  // fan_status
  if (lhs->fan_status != rhs->fan_status) {
    return false;
  }
  // pump_status
  if (lhs->pump_status != rhs->pump_status) {
    return false;
  }
  // light_status
  if (lhs->light_status != rhs->light_status) {
    return false;
  }
  // window_status
  if (lhs->window_status != rhs->window_status) {
    return false;
  }
  // battery_level
  if (lhs->battery_level != rhs->battery_level) {
    return false;
  }
  // status_message
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->status_message), &(rhs->status_message)))
  {
    return false;
  }
  return true;
}

bool
greenhouse_common__msg__DeviceStatus__copy(
  const greenhouse_common__msg__DeviceStatus * input,
  greenhouse_common__msg__DeviceStatus * output)
{
  if (!input || !output) {
    return false;
  }
  // device_id
  if (!rosidl_runtime_c__String__copy(
      &(input->device_id), &(output->device_id)))
  {
    return false;
  }
  // fan_status
  output->fan_status = input->fan_status;
  // pump_status
  output->pump_status = input->pump_status;
  // light_status
  output->light_status = input->light_status;
  // window_status
  output->window_status = input->window_status;
  // battery_level
  output->battery_level = input->battery_level;
  // status_message
  if (!rosidl_runtime_c__String__copy(
      &(input->status_message), &(output->status_message)))
  {
    return false;
  }
  return true;
}

greenhouse_common__msg__DeviceStatus *
greenhouse_common__msg__DeviceStatus__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  greenhouse_common__msg__DeviceStatus * msg = (greenhouse_common__msg__DeviceStatus *)allocator.allocate(sizeof(greenhouse_common__msg__DeviceStatus), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(greenhouse_common__msg__DeviceStatus));
  bool success = greenhouse_common__msg__DeviceStatus__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
greenhouse_common__msg__DeviceStatus__destroy(greenhouse_common__msg__DeviceStatus * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    greenhouse_common__msg__DeviceStatus__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
greenhouse_common__msg__DeviceStatus__Sequence__init(greenhouse_common__msg__DeviceStatus__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  greenhouse_common__msg__DeviceStatus * data = NULL;

  if (size) {
    data = (greenhouse_common__msg__DeviceStatus *)allocator.zero_allocate(size, sizeof(greenhouse_common__msg__DeviceStatus), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = greenhouse_common__msg__DeviceStatus__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        greenhouse_common__msg__DeviceStatus__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
greenhouse_common__msg__DeviceStatus__Sequence__fini(greenhouse_common__msg__DeviceStatus__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      greenhouse_common__msg__DeviceStatus__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

greenhouse_common__msg__DeviceStatus__Sequence *
greenhouse_common__msg__DeviceStatus__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  greenhouse_common__msg__DeviceStatus__Sequence * array = (greenhouse_common__msg__DeviceStatus__Sequence *)allocator.allocate(sizeof(greenhouse_common__msg__DeviceStatus__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = greenhouse_common__msg__DeviceStatus__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
greenhouse_common__msg__DeviceStatus__Sequence__destroy(greenhouse_common__msg__DeviceStatus__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    greenhouse_common__msg__DeviceStatus__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
greenhouse_common__msg__DeviceStatus__Sequence__are_equal(const greenhouse_common__msg__DeviceStatus__Sequence * lhs, const greenhouse_common__msg__DeviceStatus__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!greenhouse_common__msg__DeviceStatus__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
greenhouse_common__msg__DeviceStatus__Sequence__copy(
  const greenhouse_common__msg__DeviceStatus__Sequence * input,
  greenhouse_common__msg__DeviceStatus__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(greenhouse_common__msg__DeviceStatus);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    greenhouse_common__msg__DeviceStatus * data =
      (greenhouse_common__msg__DeviceStatus *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!greenhouse_common__msg__DeviceStatus__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          greenhouse_common__msg__DeviceStatus__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!greenhouse_common__msg__DeviceStatus__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
