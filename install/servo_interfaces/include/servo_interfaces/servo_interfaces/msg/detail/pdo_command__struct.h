// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from servo_interfaces:msg/PdoCommand.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "servo_interfaces/msg/pdo_command.h"


#ifndef SERVO_INTERFACES__MSG__DETAIL__PDO_COMMAND__STRUCT_H_
#define SERVO_INTERFACES__MSG__DETAIL__PDO_COMMAND__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Struct defined in msg/PdoCommand in the package servo_interfaces.
typedef struct servo_interfaces__msg__PdoCommand
{
  uint16_t cw_x;
  int32_t pos_x;
  uint16_t cw_y;
  int32_t pos_y;
  uint16_t cw_z;
  int32_t pos_z;
} servo_interfaces__msg__PdoCommand;

// Struct for a sequence of servo_interfaces__msg__PdoCommand.
typedef struct servo_interfaces__msg__PdoCommand__Sequence
{
  servo_interfaces__msg__PdoCommand * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} servo_interfaces__msg__PdoCommand__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SERVO_INTERFACES__MSG__DETAIL__PDO_COMMAND__STRUCT_H_
