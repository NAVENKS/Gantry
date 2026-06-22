// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from servo_interfaces:msg/ProgramStatus.idl
// generated code does not contain a copyright notice

#include "servo_interfaces/msg/detail/program_status__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_servo_interfaces
const rosidl_type_hash_t *
servo_interfaces__msg__ProgramStatus__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x58, 0xca, 0x29, 0xa9, 0xaa, 0xc2, 0x67, 0x4a,
      0x18, 0x19, 0xb5, 0xf7, 0x88, 0x19, 0xcf, 0xae,
      0xaf, 0xd2, 0x54, 0x3e, 0xd2, 0xa6, 0x61, 0x56,
      0xd4, 0x7e, 0x22, 0xd1, 0xaa, 0x28, 0x40, 0xd8,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char servo_interfaces__msg__ProgramStatus__TYPE_NAME[] = "servo_interfaces/msg/ProgramStatus";

// Define type names, field names, and default values
static char servo_interfaces__msg__ProgramStatus__FIELD_NAME__running[] = "running";
static char servo_interfaces__msg__ProgramStatus__FIELD_NAME__aborted[] = "aborted";
static char servo_interfaces__msg__ProgramStatus__FIELD_NAME__line_index[] = "line_index";
static char servo_interfaces__msg__ProgramStatus__FIELD_NAME__loop_depth[] = "loop_depth";
static char servo_interfaces__msg__ProgramStatus__FIELD_NAME__loop_iteration[] = "loop_iteration";

static rosidl_runtime_c__type_description__Field servo_interfaces__msg__ProgramStatus__FIELDS[] = {
  {
    {servo_interfaces__msg__ProgramStatus__FIELD_NAME__running, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {servo_interfaces__msg__ProgramStatus__FIELD_NAME__aborted, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {servo_interfaces__msg__ProgramStatus__FIELD_NAME__line_index, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {servo_interfaces__msg__ProgramStatus__FIELD_NAME__loop_depth, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {servo_interfaces__msg__ProgramStatus__FIELD_NAME__loop_iteration, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
servo_interfaces__msg__ProgramStatus__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {servo_interfaces__msg__ProgramStatus__TYPE_NAME, 34, 34},
      {servo_interfaces__msg__ProgramStatus__FIELDS, 5, 5},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "bool   running\n"
  "bool   aborted\n"
  "int32  line_index\n"
  "int32  loop_depth\n"
  "int32  loop_iteration";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
servo_interfaces__msg__ProgramStatus__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {servo_interfaces__msg__ProgramStatus__TYPE_NAME, 34, 34},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 88, 88},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
servo_interfaces__msg__ProgramStatus__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *servo_interfaces__msg__ProgramStatus__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
