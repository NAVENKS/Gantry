// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from servo_interfaces:msg/ProgramStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "servo_interfaces/msg/program_status.h"


#ifndef SERVO_INTERFACES__MSG__DETAIL__PROGRAM_STATUS__STRUCT_H_
#define SERVO_INTERFACES__MSG__DETAIL__PROGRAM_STATUS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Struct defined in msg/ProgramStatus in the package servo_interfaces.
typedef struct servo_interfaces__msg__ProgramStatus
{
  bool running;
  bool aborted;
  int32_t line_index;
  int32_t loop_depth;
  int32_t loop_iteration;
} servo_interfaces__msg__ProgramStatus;

// Struct for a sequence of servo_interfaces__msg__ProgramStatus.
typedef struct servo_interfaces__msg__ProgramStatus__Sequence
{
  servo_interfaces__msg__ProgramStatus * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} servo_interfaces__msg__ProgramStatus__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SERVO_INTERFACES__MSG__DETAIL__PROGRAM_STATUS__STRUCT_H_
