// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from servo_interfaces:msg/DriveStatus.idl
// generated code does not contain a copyright notice

#include "servo_interfaces/msg/detail/drive_status__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_servo_interfaces
const rosidl_type_hash_t *
servo_interfaces__msg__DriveStatus__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x00, 0x77, 0xb7, 0x2e, 0xd2, 0x66, 0x3a, 0x41,
      0xf7, 0xdb, 0x1a, 0x4e, 0x23, 0x28, 0x7d, 0xc1,
      0x4f, 0x51, 0xbc, 0x25, 0x32, 0x54, 0x4e, 0x0b,
      0xb9, 0x96, 0x04, 0x6a, 0xee, 0x33, 0x2f, 0x6a,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char servo_interfaces__msg__DriveStatus__TYPE_NAME[] = "servo_interfaces/msg/DriveStatus";

// Define type names, field names, and default values
static char servo_interfaces__msg__DriveStatus__FIELD_NAME__servo_on[] = "servo_on";
static char servo_interfaces__msg__DriveStatus__FIELD_NAME__halted[] = "halted";
static char servo_interfaces__msg__DriveStatus__FIELD_NAME__sto[] = "sto";
static char servo_interfaces__msg__DriveStatus__FIELD_NAME__server_on[] = "server_on";
static char servo_interfaces__msg__DriveStatus__FIELD_NAME__sw_x[] = "sw_x";
static char servo_interfaces__msg__DriveStatus__FIELD_NAME__sw_y[] = "sw_y";
static char servo_interfaces__msg__DriveStatus__FIELD_NAME__sw_z[] = "sw_z";
static char servo_interfaces__msg__DriveStatus__FIELD_NAME__status_text[] = "status_text";

static rosidl_runtime_c__type_description__Field servo_interfaces__msg__DriveStatus__FIELDS[] = {
  {
    {servo_interfaces__msg__DriveStatus__FIELD_NAME__servo_on, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {servo_interfaces__msg__DriveStatus__FIELD_NAME__halted, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {servo_interfaces__msg__DriveStatus__FIELD_NAME__sto, 3, 3},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {servo_interfaces__msg__DriveStatus__FIELD_NAME__server_on, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {servo_interfaces__msg__DriveStatus__FIELD_NAME__sw_x, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {servo_interfaces__msg__DriveStatus__FIELD_NAME__sw_y, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {servo_interfaces__msg__DriveStatus__FIELD_NAME__sw_z, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {servo_interfaces__msg__DriveStatus__FIELD_NAME__status_text, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
servo_interfaces__msg__DriveStatus__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {servo_interfaces__msg__DriveStatus__TYPE_NAME, 32, 32},
      {servo_interfaces__msg__DriveStatus__FIELDS, 8, 8},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "bool   servo_on\n"
  "bool   halted\n"
  "bool   sto\n"
  "bool   server_on\n"
  "uint16 sw_x\n"
  "uint16 sw_y\n"
  "uint16 sw_z\n"
  "string status_text";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
servo_interfaces__msg__DriveStatus__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {servo_interfaces__msg__DriveStatus__TYPE_NAME, 32, 32},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 113, 113},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
servo_interfaces__msg__DriveStatus__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *servo_interfaces__msg__DriveStatus__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
