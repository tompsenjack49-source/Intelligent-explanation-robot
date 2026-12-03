// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from guohua_msgs:msg/ArmTargetPoses.idl
// generated code does not contain a copyright notice

#ifndef GUOHUA_MSGS__MSG__DETAIL__ARM_TARGET_POSES__FUNCTIONS_H_
#define GUOHUA_MSGS__MSG__DETAIL__ARM_TARGET_POSES__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/visibility_control.h"
#include "guohua_msgs/msg/rosidl_generator_c__visibility_control.h"

#include "guohua_msgs/msg/detail/arm_target_poses__struct.h"

/// Initialize msg/ArmTargetPoses message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * guohua_msgs__msg__ArmTargetPoses
 * )) before or use
 * guohua_msgs__msg__ArmTargetPoses__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_guohua_msgs
bool
guohua_msgs__msg__ArmTargetPoses__init(guohua_msgs__msg__ArmTargetPoses * msg);

/// Finalize msg/ArmTargetPoses message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_guohua_msgs
void
guohua_msgs__msg__ArmTargetPoses__fini(guohua_msgs__msg__ArmTargetPoses * msg);

/// Create msg/ArmTargetPoses message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * guohua_msgs__msg__ArmTargetPoses__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_guohua_msgs
guohua_msgs__msg__ArmTargetPoses *
guohua_msgs__msg__ArmTargetPoses__create();

/// Destroy msg/ArmTargetPoses message.
/**
 * It calls
 * guohua_msgs__msg__ArmTargetPoses__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_guohua_msgs
void
guohua_msgs__msg__ArmTargetPoses__destroy(guohua_msgs__msg__ArmTargetPoses * msg);

/// Check for msg/ArmTargetPoses message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_guohua_msgs
bool
guohua_msgs__msg__ArmTargetPoses__are_equal(const guohua_msgs__msg__ArmTargetPoses * lhs, const guohua_msgs__msg__ArmTargetPoses * rhs);

/// Copy a msg/ArmTargetPoses message.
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
guohua_msgs__msg__ArmTargetPoses__copy(
  const guohua_msgs__msg__ArmTargetPoses * input,
  guohua_msgs__msg__ArmTargetPoses * output);

/// Initialize array of msg/ArmTargetPoses messages.
/**
 * It allocates the memory for the number of elements and calls
 * guohua_msgs__msg__ArmTargetPoses__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_guohua_msgs
bool
guohua_msgs__msg__ArmTargetPoses__Sequence__init(guohua_msgs__msg__ArmTargetPoses__Sequence * array, size_t size);

/// Finalize array of msg/ArmTargetPoses messages.
/**
 * It calls
 * guohua_msgs__msg__ArmTargetPoses__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_guohua_msgs
void
guohua_msgs__msg__ArmTargetPoses__Sequence__fini(guohua_msgs__msg__ArmTargetPoses__Sequence * array);

/// Create array of msg/ArmTargetPoses messages.
/**
 * It allocates the memory for the array and calls
 * guohua_msgs__msg__ArmTargetPoses__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_guohua_msgs
guohua_msgs__msg__ArmTargetPoses__Sequence *
guohua_msgs__msg__ArmTargetPoses__Sequence__create(size_t size);

/// Destroy array of msg/ArmTargetPoses messages.
/**
 * It calls
 * guohua_msgs__msg__ArmTargetPoses__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_guohua_msgs
void
guohua_msgs__msg__ArmTargetPoses__Sequence__destroy(guohua_msgs__msg__ArmTargetPoses__Sequence * array);

/// Check for msg/ArmTargetPoses message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_guohua_msgs
bool
guohua_msgs__msg__ArmTargetPoses__Sequence__are_equal(const guohua_msgs__msg__ArmTargetPoses__Sequence * lhs, const guohua_msgs__msg__ArmTargetPoses__Sequence * rhs);

/// Copy an array of msg/ArmTargetPoses messages.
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
guohua_msgs__msg__ArmTargetPoses__Sequence__copy(
  const guohua_msgs__msg__ArmTargetPoses__Sequence * input,
  guohua_msgs__msg__ArmTargetPoses__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // GUOHUA_MSGS__MSG__DETAIL__ARM_TARGET_POSES__FUNCTIONS_H_
