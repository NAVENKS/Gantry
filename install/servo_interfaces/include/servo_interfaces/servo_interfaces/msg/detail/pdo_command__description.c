// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from servo_interfaces:msg/PdoCommand.idl
// generated code does not contain a copyright notice

#include "servo_interfaces/msg/detail/pdo_command__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_servo_interfaces
const rosidl_type_hash_t *
servo_interfaces__msg__PdoCommand__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x48, 0x4f, 0xbf, 0x46, 0x46, 0xf8, 0x2d, 0x09,
      0x9f, 0xbc, 0x4a, 0x46, 0x51, 0xfc, 0x7e, 0x7c,
      0x5c, 0x03, 0x12, 0x81, 0x2d, 0x9b, 0xa2, 0x50,
      0x2c, 0x95, 0x38, 0x4a, 0x67, 0x3b, 0xd1, 0x85,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char servo_interfaces__msg__PdoCommand__TYPE_NAME[] = "servo_interfaces/msg/PdoCommand";

// Define type names, field names, and default values
static char servo_interfaces__msg__PdoCommand__FIELD_NAME__cw_x[] = "cw_x";
static char servo_interfaces__msg__PdoCommand__FIELD_NAME__pos_x[] = "pos_x";
static char servo_interfaces__msg__PdoCommand__FIELD_NAME__cw_y[] = "cw_y";
static char servo_interfaces__msg__PdoCommand__FIELD_NAME__pos_y[] = "pos_y";
static char servo_interfaces__msg__PdoCommand__FIELD_NAME__cw_z[] = "cw_z";
static char servo_interfaces__msg__PdoCommand__FIELD_NAME__pos_z[] = "pos_z";

static rosidl_runtime_c__type_description__Field servo_interfaces__msg__PdoCommand__FIELDS[] = {
  {
    {servo_interfaces__msg__PdoCommand__FIELD_NAME__cw_x, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {servo_interfaces__msg__PdoCommand__FIELD_NAME__pos_x, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {servo_interfaces__msg__PdoCommand__FIELD_NAME__cw_y, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {servo_interfaces__msg__PdoCommand__FIELD_NAME__pos_y, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {servo_interfaces__msg__PdoCommand__FIELD_NAME__cw_z, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {servo_interfaces__msg__PdoCommand__FIELD_NAME__pos_z, 5, 5},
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
servo_interfaces__msg__PdoCommand__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {servo_interfaces__msg__PdoCommand__TYPE_NAME, 31, 31},
      {servo_interfaces__msg__PdoCommand__FIELDS, 6, 6},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "uint16 cw_x\n"
  "int32  pos_x\n"
  "uint16 cw_y\n"
  "int32  pos_y\n"
  "uint16 cw_z\n"
  "int32  pos_z";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
servo_interfaces__msg__PdoCommand__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {servo_interfaces__msg__PdoCommand__TYPE_NAME, 31, 31},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 75, 75},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
servo_interfaces__msg__PdoCommand__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *servo_interfaces__msg__PdoCommand__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
