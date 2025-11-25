// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from greenhouse_common:msg/Alarm.idl
// generated code does not contain a copyright notice

#ifndef GREENHOUSE_COMMON__MSG__DETAIL__ALARM__FUNCTIONS_H_
#define GREENHOUSE_COMMON__MSG__DETAIL__ALARM__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/visibility_control.h"
#include "greenhouse_common/msg/rosidl_generator_c__visibility_control.h"

#include "greenhouse_common/msg/detail/alarm__struct.h"

/// Initialize msg/Alarm message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * greenhouse_common__msg__Alarm
 * )) before or use
 * greenhouse_common__msg__Alarm__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_greenhouse_common
bool
greenhouse_common__msg__Alarm__init(greenhouse_common__msg__Alarm * msg);

/// Finalize msg/Alarm message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_greenhouse_common
void
greenhouse_common__msg__Alarm__fini(greenhouse_common__msg__Alarm * msg);

/// Create msg/Alarm message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * greenhouse_common__msg__Alarm__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_greenhouse_common
greenhouse_common__msg__Alarm *
greenhouse_common__msg__Alarm__create();

/// Destroy msg/Alarm message.
/**
 * It calls
 * greenhouse_common__msg__Alarm__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_greenhouse_common
void
greenhouse_common__msg__Alarm__destroy(greenhouse_common__msg__Alarm * msg);

/// Check for msg/Alarm message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_greenhouse_common
bool
greenhouse_common__msg__Alarm__are_equal(const greenhouse_common__msg__Alarm * lhs, const greenhouse_common__msg__Alarm * rhs);

/// Copy a msg/Alarm message.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source message pointer.
 * \param[out] output The target message pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer is null
 *   or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_greenhouse_common
bool
greenhouse_common__msg__Alarm__copy(
  const greenhouse_common__msg__Alarm * input,
  greenhouse_common__msg__Alarm * output);

/// Initialize array of msg/Alarm messages.
/**
 * It allocates the memory for the number of elements and calls
 * greenhouse_common__msg__Alarm__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_greenhouse_common
bool
greenhouse_common__msg__Alarm__Sequence__init(greenhouse_common__msg__Alarm__Sequence * array, size_t size);

/// Finalize array of msg/Alarm messages.
/**
 * It calls
 * greenhouse_common__msg__Alarm__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_greenhouse_common
void
greenhouse_common__msg__Alarm__Sequence__fini(greenhouse_common__msg__Alarm__Sequence * array);

/// Create array of msg/Alarm messages.
/**
 * It allocates the memory for the array and calls
 * greenhouse_common__msg__Alarm__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_greenhouse_common
greenhouse_common__msg__Alarm__Sequence *
greenhouse_common__msg__Alarm__Sequence__create(size_t size);

/// Destroy array of msg/Alarm messages.
/**
 * It calls
 * greenhouse_common__msg__Alarm__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_greenhouse_common
void
greenhouse_common__msg__Alarm__Sequence__destroy(greenhouse_common__msg__Alarm__Sequence * array);

/// Check for msg/Alarm message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_greenhouse_common
bool
greenhouse_common__msg__Alarm__Sequence__are_equal(const greenhouse_common__msg__Alarm__Sequence * lhs, const greenhouse_common__msg__Alarm__Sequence * rhs);

/// Copy an array of msg/Alarm messages.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source array pointer.
 * \param[out] output The target array pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer
 *   is null or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_greenhouse_common
bool
greenhouse_common__msg__Alarm__Sequence__copy(
  const greenhouse_common__msg__Alarm__Sequence * input,
  greenhouse_common__msg__Alarm__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // GREENHOUSE_COMMON__MSG__DETAIL__ALARM__FUNCTIONS_H_
