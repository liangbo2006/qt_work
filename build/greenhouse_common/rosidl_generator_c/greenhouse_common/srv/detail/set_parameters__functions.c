// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from greenhouse_common:srv/SetParameters.idl
// generated code does not contain a copyright notice
#include "greenhouse_common/srv/detail/set_parameters__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"

// Include directives for member types
// Member `device_id`
#include "rosidl_runtime_c/string_functions.h"

bool
greenhouse_common__srv__SetParameters_Request__init(greenhouse_common__srv__SetParameters_Request * msg)
{
  if (!msg) {
    return false;
  }
  // device_id
  if (!rosidl_runtime_c__String__init(&msg->device_id)) {
    greenhouse_common__srv__SetParameters_Request__fini(msg);
    return false;
  }
  // temp_setpoint
  // humidity_setpoint
  // soil_moisture_setpoint
  return true;
}

void
greenhouse_common__srv__SetParameters_Request__fini(greenhouse_common__srv__SetParameters_Request * msg)
{
  if (!msg) {
    return;
  }
  // device_id
  rosidl_runtime_c__String__fini(&msg->device_id);
  // temp_setpoint
  // humidity_setpoint
  // soil_moisture_setpoint
}

bool
greenhouse_common__srv__SetParameters_Request__are_equal(const greenhouse_common__srv__SetParameters_Request * lhs, const greenhouse_common__srv__SetParameters_Request * rhs)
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
  // temp_setpoint
  if (lhs->temp_setpoint != rhs->temp_setpoint) {
    return false;
  }
  // humidity_setpoint
  if (lhs->humidity_setpoint != rhs->humidity_setpoint) {
    return false;
  }
  // soil_moisture_setpoint
  if (lhs->soil_moisture_setpoint != rhs->soil_moisture_setpoint) {
    return false;
  }
  return true;
}

bool
greenhouse_common__srv__SetParameters_Request__copy(
  const greenhouse_common__srv__SetParameters_Request * input,
  greenhouse_common__srv__SetParameters_Request * output)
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
  // temp_setpoint
  output->temp_setpoint = input->temp_setpoint;
  // humidity_setpoint
  output->humidity_setpoint = input->humidity_setpoint;
  // soil_moisture_setpoint
  output->soil_moisture_setpoint = input->soil_moisture_setpoint;
  return true;
}

greenhouse_common__srv__SetParameters_Request *
greenhouse_common__srv__SetParameters_Request__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  greenhouse_common__srv__SetParameters_Request * msg = (greenhouse_common__srv__SetParameters_Request *)allocator.allocate(sizeof(greenhouse_common__srv__SetParameters_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(greenhouse_common__srv__SetParameters_Request));
  bool success = greenhouse_common__srv__SetParameters_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
greenhouse_common__srv__SetParameters_Request__destroy(greenhouse_common__srv__SetParameters_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    greenhouse_common__srv__SetParameters_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
greenhouse_common__srv__SetParameters_Request__Sequence__init(greenhouse_common__srv__SetParameters_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  greenhouse_common__srv__SetParameters_Request * data = NULL;

  if (size) {
    data = (greenhouse_common__srv__SetParameters_Request *)allocator.zero_allocate(size, sizeof(greenhouse_common__srv__SetParameters_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = greenhouse_common__srv__SetParameters_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        greenhouse_common__srv__SetParameters_Request__fini(&data[i - 1]);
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
greenhouse_common__srv__SetParameters_Request__Sequence__fini(greenhouse_common__srv__SetParameters_Request__Sequence * array)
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
      greenhouse_common__srv__SetParameters_Request__fini(&array->data[i]);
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

greenhouse_common__srv__SetParameters_Request__Sequence *
greenhouse_common__srv__SetParameters_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  greenhouse_common__srv__SetParameters_Request__Sequence * array = (greenhouse_common__srv__SetParameters_Request__Sequence *)allocator.allocate(sizeof(greenhouse_common__srv__SetParameters_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = greenhouse_common__srv__SetParameters_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
greenhouse_common__srv__SetParameters_Request__Sequence__destroy(greenhouse_common__srv__SetParameters_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    greenhouse_common__srv__SetParameters_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
greenhouse_common__srv__SetParameters_Request__Sequence__are_equal(const greenhouse_common__srv__SetParameters_Request__Sequence * lhs, const greenhouse_common__srv__SetParameters_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!greenhouse_common__srv__SetParameters_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
greenhouse_common__srv__SetParameters_Request__Sequence__copy(
  const greenhouse_common__srv__SetParameters_Request__Sequence * input,
  greenhouse_common__srv__SetParameters_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(greenhouse_common__srv__SetParameters_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    greenhouse_common__srv__SetParameters_Request * data =
      (greenhouse_common__srv__SetParameters_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!greenhouse_common__srv__SetParameters_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          greenhouse_common__srv__SetParameters_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!greenhouse_common__srv__SetParameters_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `message`
// already included above
// #include "rosidl_runtime_c/string_functions.h"

bool
greenhouse_common__srv__SetParameters_Response__init(greenhouse_common__srv__SetParameters_Response * msg)
{
  if (!msg) {
    return false;
  }
  // success
  // message
  if (!rosidl_runtime_c__String__init(&msg->message)) {
    greenhouse_common__srv__SetParameters_Response__fini(msg);
    return false;
  }
  return true;
}

void
greenhouse_common__srv__SetParameters_Response__fini(greenhouse_common__srv__SetParameters_Response * msg)
{
  if (!msg) {
    return;
  }
  // success
  // message
  rosidl_runtime_c__String__fini(&msg->message);
}

bool
greenhouse_common__srv__SetParameters_Response__are_equal(const greenhouse_common__srv__SetParameters_Response * lhs, const greenhouse_common__srv__SetParameters_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // success
  if (lhs->success != rhs->success) {
    return false;
  }
  // message
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->message), &(rhs->message)))
  {
    return false;
  }
  return true;
}

bool
greenhouse_common__srv__SetParameters_Response__copy(
  const greenhouse_common__srv__SetParameters_Response * input,
  greenhouse_common__srv__SetParameters_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // success
  output->success = input->success;
  // message
  if (!rosidl_runtime_c__String__copy(
      &(input->message), &(output->message)))
  {
    return false;
  }
  return true;
}

greenhouse_common__srv__SetParameters_Response *
greenhouse_common__srv__SetParameters_Response__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  greenhouse_common__srv__SetParameters_Response * msg = (greenhouse_common__srv__SetParameters_Response *)allocator.allocate(sizeof(greenhouse_common__srv__SetParameters_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(greenhouse_common__srv__SetParameters_Response));
  bool success = greenhouse_common__srv__SetParameters_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
greenhouse_common__srv__SetParameters_Response__destroy(greenhouse_common__srv__SetParameters_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    greenhouse_common__srv__SetParameters_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
greenhouse_common__srv__SetParameters_Response__Sequence__init(greenhouse_common__srv__SetParameters_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  greenhouse_common__srv__SetParameters_Response * data = NULL;

  if (size) {
    data = (greenhouse_common__srv__SetParameters_Response *)allocator.zero_allocate(size, sizeof(greenhouse_common__srv__SetParameters_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = greenhouse_common__srv__SetParameters_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        greenhouse_common__srv__SetParameters_Response__fini(&data[i - 1]);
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
greenhouse_common__srv__SetParameters_Response__Sequence__fini(greenhouse_common__srv__SetParameters_Response__Sequence * array)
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
      greenhouse_common__srv__SetParameters_Response__fini(&array->data[i]);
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

greenhouse_common__srv__SetParameters_Response__Sequence *
greenhouse_common__srv__SetParameters_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  greenhouse_common__srv__SetParameters_Response__Sequence * array = (greenhouse_common__srv__SetParameters_Response__Sequence *)allocator.allocate(sizeof(greenhouse_common__srv__SetParameters_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = greenhouse_common__srv__SetParameters_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
greenhouse_common__srv__SetParameters_Response__Sequence__destroy(greenhouse_common__srv__SetParameters_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    greenhouse_common__srv__SetParameters_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
greenhouse_common__srv__SetParameters_Response__Sequence__are_equal(const greenhouse_common__srv__SetParameters_Response__Sequence * lhs, const greenhouse_common__srv__SetParameters_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!greenhouse_common__srv__SetParameters_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
greenhouse_common__srv__SetParameters_Response__Sequence__copy(
  const greenhouse_common__srv__SetParameters_Response__Sequence * input,
  greenhouse_common__srv__SetParameters_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(greenhouse_common__srv__SetParameters_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    greenhouse_common__srv__SetParameters_Response * data =
      (greenhouse_common__srv__SetParameters_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!greenhouse_common__srv__SetParameters_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          greenhouse_common__srv__SetParameters_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!greenhouse_common__srv__SetParameters_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
