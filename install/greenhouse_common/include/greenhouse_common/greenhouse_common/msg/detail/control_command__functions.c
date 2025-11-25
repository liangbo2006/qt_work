// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from greenhouse_common:msg/ControlCommand.idl
// generated code does not contain a copyright notice
#include "greenhouse_common/msg/detail/control_command__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `device_id`
#include "rosidl_runtime_c/string_functions.h"

bool
greenhouse_common__msg__ControlCommand__init(greenhouse_common__msg__ControlCommand * msg)
{
  if (!msg) {
    return false;
  }
  // fan_control
  // water_pump_control
  // light_control
  // window_control
  // temp_setpoint
  // humidity_setpoint
  // device_id
  if (!rosidl_runtime_c__String__init(&msg->device_id)) {
    greenhouse_common__msg__ControlCommand__fini(msg);
    return false;
  }
  return true;
}

void
greenhouse_common__msg__ControlCommand__fini(greenhouse_common__msg__ControlCommand * msg)
{
  if (!msg) {
    return;
  }
  // fan_control
  // water_pump_control
  // light_control
  // window_control
  // temp_setpoint
  // humidity_setpoint
  // device_id
  rosidl_runtime_c__String__fini(&msg->device_id);
}

bool
greenhouse_common__msg__ControlCommand__are_equal(const greenhouse_common__msg__ControlCommand * lhs, const greenhouse_common__msg__ControlCommand * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // fan_control
  if (lhs->fan_control != rhs->fan_control) {
    return false;
  }
  // water_pump_control
  if (lhs->water_pump_control != rhs->water_pump_control) {
    return false;
  }
  // light_control
  if (lhs->light_control != rhs->light_control) {
    return false;
  }
  // window_control
  if (lhs->window_control != rhs->window_control) {
    return false;
  }
  // temp_setpoint
  if (lhs->temp_setpoint != rhs->temp_setpoint) {
    return false;
  }
  // humidity_setpoint
  if (lhs->humidity_setpoint != rhs->humidity_setpoint) {
    return false;
  }
  // device_id
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->device_id), &(rhs->device_id)))
  {
    return false;
  }
  return true;
}

bool
greenhouse_common__msg__ControlCommand__copy(
  const greenhouse_common__msg__ControlCommand * input,
  greenhouse_common__msg__ControlCommand * output)
{
  if (!input || !output) {
    return false;
  }
  // fan_control
  output->fan_control = input->fan_control;
  // water_pump_control
  output->water_pump_control = input->water_pump_control;
  // light_control
  output->light_control = input->light_control;
  // window_control
  output->window_control = input->window_control;
  // temp_setpoint
  output->temp_setpoint = input->temp_setpoint;
  // humidity_setpoint
  output->humidity_setpoint = input->humidity_setpoint;
  // device_id
  if (!rosidl_runtime_c__String__copy(
      &(input->device_id), &(output->device_id)))
  {
    return false;
  }
  return true;
}

greenhouse_common__msg__ControlCommand *
greenhouse_common__msg__ControlCommand__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  greenhouse_common__msg__ControlCommand * msg = (greenhouse_common__msg__ControlCommand *)allocator.allocate(sizeof(greenhouse_common__msg__ControlCommand), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(greenhouse_common__msg__ControlCommand));
  bool success = greenhouse_common__msg__ControlCommand__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
greenhouse_common__msg__ControlCommand__destroy(greenhouse_common__msg__ControlCommand * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    greenhouse_common__msg__ControlCommand__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
greenhouse_common__msg__ControlCommand__Sequence__init(greenhouse_common__msg__ControlCommand__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  greenhouse_common__msg__ControlCommand * data = NULL;

  if (size) {
    data = (greenhouse_common__msg__ControlCommand *)allocator.zero_allocate(size, sizeof(greenhouse_common__msg__ControlCommand), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = greenhouse_common__msg__ControlCommand__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        greenhouse_common__msg__ControlCommand__fini(&data[i - 1]);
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
greenhouse_common__msg__ControlCommand__Sequence__fini(greenhouse_common__msg__ControlCommand__Sequence * array)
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
      greenhouse_common__msg__ControlCommand__fini(&array->data[i]);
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

greenhouse_common__msg__ControlCommand__Sequence *
greenhouse_common__msg__ControlCommand__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  greenhouse_common__msg__ControlCommand__Sequence * array = (greenhouse_common__msg__ControlCommand__Sequence *)allocator.allocate(sizeof(greenhouse_common__msg__ControlCommand__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = greenhouse_common__msg__ControlCommand__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
greenhouse_common__msg__ControlCommand__Sequence__destroy(greenhouse_common__msg__ControlCommand__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    greenhouse_common__msg__ControlCommand__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
greenhouse_common__msg__ControlCommand__Sequence__are_equal(const greenhouse_common__msg__ControlCommand__Sequence * lhs, const greenhouse_common__msg__ControlCommand__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!greenhouse_common__msg__ControlCommand__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
greenhouse_common__msg__ControlCommand__Sequence__copy(
  const greenhouse_common__msg__ControlCommand__Sequence * input,
  greenhouse_common__msg__ControlCommand__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(greenhouse_common__msg__ControlCommand);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    greenhouse_common__msg__ControlCommand * data =
      (greenhouse_common__msg__ControlCommand *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!greenhouse_common__msg__ControlCommand__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          greenhouse_common__msg__ControlCommand__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!greenhouse_common__msg__ControlCommand__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
