// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from greenhouse_common:msg/SensorData.idl
// generated code does not contain a copyright notice
#include "greenhouse_common/msg/detail/sensor_data__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `timestamp`
#include "builtin_interfaces/msg/detail/time__functions.h"
// Member `device_id`
#include "rosidl_runtime_c/string_functions.h"

bool
greenhouse_common__msg__SensorData__init(greenhouse_common__msg__SensorData * msg)
{
  if (!msg) {
    return false;
  }
  // temperature
  // humidity
  // soil_moisture
  // light_intensity
  // co2_level
  // timestamp
  if (!builtin_interfaces__msg__Time__init(&msg->timestamp)) {
    greenhouse_common__msg__SensorData__fini(msg);
    return false;
  }
  // device_id
  if (!rosidl_runtime_c__String__init(&msg->device_id)) {
    greenhouse_common__msg__SensorData__fini(msg);
    return false;
  }
  return true;
}

void
greenhouse_common__msg__SensorData__fini(greenhouse_common__msg__SensorData * msg)
{
  if (!msg) {
    return;
  }
  // temperature
  // humidity
  // soil_moisture
  // light_intensity
  // co2_level
  // timestamp
  builtin_interfaces__msg__Time__fini(&msg->timestamp);
  // device_id
  rosidl_runtime_c__String__fini(&msg->device_id);
}

bool
greenhouse_common__msg__SensorData__are_equal(const greenhouse_common__msg__SensorData * lhs, const greenhouse_common__msg__SensorData * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // temperature
  if (lhs->temperature != rhs->temperature) {
    return false;
  }
  // humidity
  if (lhs->humidity != rhs->humidity) {
    return false;
  }
  // soil_moisture
  if (lhs->soil_moisture != rhs->soil_moisture) {
    return false;
  }
  // light_intensity
  if (lhs->light_intensity != rhs->light_intensity) {
    return false;
  }
  // co2_level
  if (lhs->co2_level != rhs->co2_level) {
    return false;
  }
  // timestamp
  if (!builtin_interfaces__msg__Time__are_equal(
      &(lhs->timestamp), &(rhs->timestamp)))
  {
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
greenhouse_common__msg__SensorData__copy(
  const greenhouse_common__msg__SensorData * input,
  greenhouse_common__msg__SensorData * output)
{
  if (!input || !output) {
    return false;
  }
  // temperature
  output->temperature = input->temperature;
  // humidity
  output->humidity = input->humidity;
  // soil_moisture
  output->soil_moisture = input->soil_moisture;
  // light_intensity
  output->light_intensity = input->light_intensity;
  // co2_level
  output->co2_level = input->co2_level;
  // timestamp
  if (!builtin_interfaces__msg__Time__copy(
      &(input->timestamp), &(output->timestamp)))
  {
    return false;
  }
  // device_id
  if (!rosidl_runtime_c__String__copy(
      &(input->device_id), &(output->device_id)))
  {
    return false;
  }
  return true;
}

greenhouse_common__msg__SensorData *
greenhouse_common__msg__SensorData__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  greenhouse_common__msg__SensorData * msg = (greenhouse_common__msg__SensorData *)allocator.allocate(sizeof(greenhouse_common__msg__SensorData), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(greenhouse_common__msg__SensorData));
  bool success = greenhouse_common__msg__SensorData__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
greenhouse_common__msg__SensorData__destroy(greenhouse_common__msg__SensorData * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    greenhouse_common__msg__SensorData__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
greenhouse_common__msg__SensorData__Sequence__init(greenhouse_common__msg__SensorData__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  greenhouse_common__msg__SensorData * data = NULL;

  if (size) {
    data = (greenhouse_common__msg__SensorData *)allocator.zero_allocate(size, sizeof(greenhouse_common__msg__SensorData), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = greenhouse_common__msg__SensorData__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        greenhouse_common__msg__SensorData__fini(&data[i - 1]);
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
greenhouse_common__msg__SensorData__Sequence__fini(greenhouse_common__msg__SensorData__Sequence * array)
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
      greenhouse_common__msg__SensorData__fini(&array->data[i]);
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

greenhouse_common__msg__SensorData__Sequence *
greenhouse_common__msg__SensorData__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  greenhouse_common__msg__SensorData__Sequence * array = (greenhouse_common__msg__SensorData__Sequence *)allocator.allocate(sizeof(greenhouse_common__msg__SensorData__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = greenhouse_common__msg__SensorData__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
greenhouse_common__msg__SensorData__Sequence__destroy(greenhouse_common__msg__SensorData__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    greenhouse_common__msg__SensorData__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
greenhouse_common__msg__SensorData__Sequence__are_equal(const greenhouse_common__msg__SensorData__Sequence * lhs, const greenhouse_common__msg__SensorData__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!greenhouse_common__msg__SensorData__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
greenhouse_common__msg__SensorData__Sequence__copy(
  const greenhouse_common__msg__SensorData__Sequence * input,
  greenhouse_common__msg__SensorData__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(greenhouse_common__msg__SensorData);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    greenhouse_common__msg__SensorData * data =
      (greenhouse_common__msg__SensorData *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!greenhouse_common__msg__SensorData__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          greenhouse_common__msg__SensorData__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!greenhouse_common__msg__SensorData__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
