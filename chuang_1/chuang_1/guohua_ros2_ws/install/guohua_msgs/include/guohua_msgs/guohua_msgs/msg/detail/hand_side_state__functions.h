// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from guohua_msgs:msg/HandSideState.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__MSG__DETAIL__HAND_SIDE_STATE__FUNCTIONS_H_
#define GUOHUA_MSGS__MSG__DETAIL__HAND_SIDE_STATE__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/visibility_control.h"
#include "guohua_msgs/msg/rosidl_generator_c__visibility_control.h"

#include "guohua_msgs/msg/detail/hand_side_state__struct.h"

/// Initialize msg/HandSideState message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * guohua_msgs__msg__HandSideState
 * )) before or use
 * guohua_msgs__msg__HandSideState__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_guohua_msgs
bool
guohua_msgs__msg__HandSideState__init(guohua_msgs__msg__HandSideState * msg);

/// Finalize msg/HandSideState message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_guohua_msgs
void
guohua_msgs__msg__HandSideState__fini(guohua_msgs__msg__HandSideState * msg);

/// Create msg/HandSideState message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * guohua_msgs__msg__HandSideState__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_guohua_msgs
guohua_msgs__msg__HandSideState *
guohua_msgs__msg__HandSideState__create();

/// Destroy msg/HandSideState message.
/**
 * It calls
 * guohua_msgs__msg__HandSideState__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_guohua_msgs
void
guohua_msgs__msg__HandSideState__destroy(guohua_msgs__msg__HandSideState * msg);

/// Check for msg/HandSideState message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_guohua_msgs
bool
guohua_msgs__msg__HandSideState__are_equal(const guohua_msgs__msg__HandSideState * lhs, const guohua_msgs__msg__HandSideState * rhs);

/// Copy a msg/HandSideState message.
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
ROSIDL_GENERATOR_C_PUBLIC_guohua_msgs
bool
guohua_msgs__msg__HandSideState__copy(
  const guohua_msgs__msg__HandSideState * input,
  guohua_msgs__msg__HandSideState * output);

/// Initialize array of msg/HandSideState messages.
/**
 * It allocates the memory for the number of elements and calls
 * guohua_msgs__msg__HandSideState__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_guohua_msgs
bool
guohua_msgs__msg__HandSideState__Sequence__init(guohua_msgs__msg__HandSideState__Sequence * array, size_t size);

/// Finalize array of msg/HandSideState messages.
/**
 * It calls
 * guohua_msgs__msg__HandSideState__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_guohua_msgs
void
guohua_msgs__msg__HandSideState__Sequence__fini(guohua_msgs__msg__HandSideState__Sequence * array);

/// Create array of msg/HandSideState messages.
/**
 * It allocates the memory for the array and calls
 * guohua_msgs__msg__HandSideState__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_guohua_msgs
guohua_msgs__msg__HandSideState__Sequence *
guohua_msgs__msg__HandSideState__Sequence__create(size_t size);

/// Destroy array of msg/HandSideState messages.
/**
 * It calls
 * guohua_msgs__msg__HandSideState__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_guohua_msgs
void
guohua_msgs__msg__HandSideState__Sequence__destroy(guohua_msgs__msg__HandSideState__Sequence * array);

/// Check for msg/HandSideState message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_guohua_msgs
bool
guohua_msgs__msg__HandSideState__Sequence__are_equal(const guohua_msgs__msg__HandSideState__Sequence * lhs, const guohua_msgs__msg__HandSideState__Sequence * rhs);

/// Copy an array of msg/HandSideState messages.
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
ROSIDL_GENERATOR_C_PUBLIC_guohua_msgs
bool
guohua_msgs__msg__HandSideState__Sequence__copy(
  const guohua_msgs__msg__HandSideState__Sequence * input,
  guohua_msgs__msg__HandSideState__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // GUOHUA_MSGS__MSG__DETAIL__HAND_SIDE_STATE__FUNCTIONS_H_
