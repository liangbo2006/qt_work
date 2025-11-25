// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from greenhouse_common:msg/Alarm.idl
// generated code does not contain a copyright notice
#include "greenhouse_common/msg/detail/alarm__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `alarm_id`
// Member `device_id`
// Member `alarm_type`
// Member `severity`
// Member `message`
#include "rosidl_runtime_c/string_functions.h"
// Member `timestamp`
#include "builtin_interfaces/msg/detail/time__functions.h"

bool
greenhouse_common__msg__Alarm__init(greenhouse_common__msg__Alarm * msg)
{
  if (!msg) {
    return false;
  }
  // alarm_id
  if (!rosidl_runtime_c__String__init(&msg->alarm_id)) {
    greenhouse_common__msg__Alarm__fini(msg);
    return false;
  }
  // device_id
  if (!rosidl_runtime_c__String__init(&msg->device_id)) {
    greenhouse_common__msg__Alarm__fini(msg);
    return false;
  }
  // alarm_type
  if (!rosidl_runtime_c__String__init(&msg->alarm_type)) {
    greenhouse_common__msg__Alarm__fini(msg);
    return false;
  }
  // severity
  if (!rosidl_runtime_c__String__init(&msg->severity)) {
    greenhouse_common__msg__Alarm__fini(msg);
    return false;
  }
  // message
  if (!rosidl_runtime_c__String__init(&msg->message)) {
    greenhouse_common__msg__Alarm__fini(msg);
    return false;
  }
  // timestamp
  if (!builtin_interfaces__msg__Time__init(&msg->timestamp)) {
    greenhouse_common__msg__Alarm__fini(msg);
    return false;
  }
  return true;
}

void
greenhouse_common__msg__Alarm__fini(greenhouse_common__msg__Alarm * msg)
{
  if (!msg) {
    return;
  }
  // alarm_id
  rosidl_runtime_c__String__fini(&msg->alarm_id);
  // device_id
  rosidl_runtime_c__String__fini(&msg->device_id);
  // alarm_type
  rosidl_runtime_c__String__fini(&msg->alarm_type);
  // severity
  rosidl_runtime_c__String__fini(&msg->severity);
  // message
  rosidl_runtime_c__String__fini(&msg->message);
  // timestamp
  builtin_interfaces__msg__Time__fini(&msg->timestamp);
}

bool
greenhouse_common__msg__Alarm__are_equal(const greenhouse_common__msg__Alarm * lhs, const greenhouse_common__msg__Alarm * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // alarm_id
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->alarm_id), &(rhs->alarm_id)))
  {
    return false;
  }
  // device_id
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->device_id), &(rhs->device_id)))
  {
    return false;
  }
  // alarm_type
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->alarm_type), &(rhs->alarm_type)))
  {
    return false;
  }
  // severity
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->severity), &(rhs->severity)))
  {
    return false;
  }
  // message
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->message), &(rhs->message)))
  {
    return false;
  }
  // timestamp
  if (!builtin_interfaces__msg__Time__are_equal(
      &(lhs->timestamp), &(rhs->timestamp)))
  {
    return false;
  }
  return true;
}

bool
greenhouse_common__msg__Alarm__copy(
  const greenhouse_common__msg__Alarm * input,
  greenhouse_common__msg__Alarm * output)
{
  if (!input || !output) {
    return false;
  }
  // alarm_id
  if (!rosidl_runtime_c__String__copy(
      &(input->alarm_id), &(output->alarm_id)))
  {
    return false;
  }
  // device_id
  if (!rosidl_runtime_c__String__copy(
      &(input->device_id), &(output->device_id)))
  {
    return false;
  }
  // alarm_type
  if (!rosidl_runtime_c__String__copy(
      &(input->alarm_type), &(output->alarm_type)))
  {
    return false;
  }
  // severity
  if (!rosidl_runtime_c__String__copy(
      &(input->severity), &(output->severity)))
  {
    return false;
  }
  // message
  if (!rosidl_runtime_c__String__copy(
      &(input->message), &(output->message)))
  {
    return false;
  }
  // timestamp
  if (!builtin_interfaces__msg__Time__copy(
      &(input->timestamp), &(output->timestamp)))
  {
    return false;
  }
  return true;
}

greenhouse_common__msg__Alarm *
greenhouse_common__msg__Alarm__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  greenhouse_common__msg__Alarm * msg = (greenhouse_common__msg__Alarm *)allocator.allocate(sizeof(greenhouse_common__msg__Alarm), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(greenhouse_common__msg__Alarm));
  bool success = greenhouse_common__msg__Alarm__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
greenhouse_common__msg__Alarm__destroy(greenhouse_common__msg__Alarm * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    greenhouse_common__msg__Alarm__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
greenhouse_common__msg__Alarm__Sequence__init(greenhouse_common__msg__Alarm__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  greenhouse_common__msg__Alarm * data = NULL;

  if (size) {
    data = (greenhouse_common__msg__Alarm *)allocator.zero_allocate(size, sizeof(greenhouse_common__msg__Alarm), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = greenhouse_common__msg__Alarm__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        greenhouse_common__msg__Alarm__fini(&data[i - 1]);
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
greenhouse_common__msg__Alarm__Sequence__fini(greenhouse_common__msg__Alarm__Sequence * array)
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
      greenhouse_common__msg__Alarm__fini(&array->data[i]);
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

greenhouse_common__msg__Alarm__Sequence *
greenhouse_common__msg__Alarm__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  greenhouse_common__msg__Alarm__Sequence * array = (greenhouse_common__msg__Alarm__Sequence *)allocator.allocate(sizeof(greenhouse_common__msg__Alarm__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = greenhouse_common__msg__Alarm__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
greenhouse_common__msg__Alarm__Sequence__destroy(greenhouse_common__msg__Alarm__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    greenhouse_common__msg__Alarm__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
greenhouse_common__msg__Alarm__Sequence__are_equal(const greenhouse_common__msg__Alarm__Sequence * lhs, const greenhouse_common__msg__Alarm__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!greenhouse_common__msg__Alarm__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
greenhouse_common__msg__Alarm__Sequence__copy(
  const greenhouse_common__msg__Alarm__Sequence * input,
  greenhouse_common__msg__Alarm__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(greenhouse_common__msg__Alarm);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    greenhouse_common__msg__Alarm * data =
      (greenhouse_common__msg__Alarm *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!greenhouse_common__msg__Alarm__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          greenhouse_common__msg__Alarm__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!greenhouse_common__msg__Alarm__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
