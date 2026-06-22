// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from servo_interfaces:msg/PdoFeedback.idl
// generated code does not contain a copyright notice

#include "servo_interfaces/msg/detail/pdo_feedback__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_servo_interfaces
const rosidl_type_hash_t *
servo_interfaces__msg__PdoFeedback__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x9d, 0xcd, 0x2d, 0x2e, 0xb7, 0xc6, 0xe7, 0x84,
      0x49, 0x1a, 0xec, 0xcd, 0x75, 0xad, 0x68, 0x4d,
      0x79, 0xc1, 0xa4, 0x67, 0x69, 0xfd, 0x59, 0x7d,
      0xbe, 0x0c, 0xae, 0xe5, 0x88, 0x5d, 0x14, 0xdb,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "builtin_interfaces/msg/detail/time__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t builtin_interfaces__msg__Time__EXPECTED_HASH = {1, {
    0xb1, 0x06, 0x23, 0x5e, 0x25, 0xa4, 0xc5, 0xed,
    0x35, 0x09, 0x8a, 0xa0, 0xa6, 0x1a, 0x3e, 0xe9,
    0xc9, 0xb1, 0x8d, 0x19, 0x7f, 0x39, 0x8b, 0x0e,
    0x42, 0x06, 0xce, 0xa9, 0xac, 0xf9, 0xc1, 0x97,
  }};
#endif

static char servo_interfaces__msg__PdoFeedback__TYPE_NAME[] = "servo_interfaces/msg/PdoFeedback";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";

// Define type names, field names, and default values
static char servo_interfaces__msg__PdoFeedback__FIELD_NAME__stamp[] = "stamp";
static char servo_interfaces__msg__PdoFeedback__FIELD_NAME__sw_x[] = "sw_x";
static char servo_interfaces__msg__PdoFeedback__FIELD_NAME__pos_x[] = "pos_x";
static char servo_interfaces__msg__PdoFeedback__FIELD_NAME__vel_x[] = "vel_x";
static char servo_interfaces__msg__PdoFeedback__FIELD_NAME__sw_y[] = "sw_y";
static char servo_interfaces__msg__PdoFeedback__FIELD_NAME__pos_y[] = "pos_y";
static char servo_interfaces__msg__PdoFeedback__FIELD_NAME__vel_y[] = "vel_y";
static char servo_interfaces__msg__PdoFeedback__FIELD_NAME__sw_z[] = "sw_z";
static char servo_interfaces__msg__PdoFeedback__FIELD_NAME__pos_z[] = "pos_z";
static char servo_interfaces__msg__PdoFeedback__FIELD_NAME__vel_z[] = "vel_z";

static rosidl_runtime_c__type_description__Field servo_interfaces__msg__PdoFeedback__FIELDS[] = {
  {
    {servo_interfaces__msg__PdoFeedback__FIELD_NAME__stamp, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    },
    {NULL, 0, 0},
  },
  {
    {servo_interfaces__msg__PdoFeedback__FIELD_NAME__sw_x, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {servo_interfaces__msg__PdoFeedback__FIELD_NAME__pos_x, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {servo_interfaces__msg__PdoFeedback__FIELD_NAME__vel_x, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {servo_interfaces__msg__PdoFeedback__FIELD_NAME__sw_y, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {servo_interfaces__msg__PdoFeedback__FIELD_NAME__pos_y, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {servo_interfaces__msg__PdoFeedback__FIELD_NAME__vel_y, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {servo_interfaces__msg__PdoFeedback__FIELD_NAME__sw_z, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {servo_interfaces__msg__PdoFeedback__FIELD_NAME__pos_z, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {servo_interfaces__msg__PdoFeedback__FIELD_NAME__vel_z, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription servo_interfaces__msg__PdoFeedback__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
servo_interfaces__msg__PdoFeedback__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {servo_interfaces__msg__PdoFeedback__TYPE_NAME, 32, 32},
      {servo_interfaces__msg__PdoFeedback__FIELDS, 10, 10},
    },
    {servo_interfaces__msg__PdoFeedback__REFERENCED_TYPE_DESCRIPTIONS, 1, 1},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "builtin_interfaces/Time stamp\n"
  "uint16 sw_x\n"
  "int32  pos_x\n"
  "int32  vel_x\n"
  "uint16 sw_y\n"
  "int32  pos_y\n"
  "int32  vel_y\n"
  "uint16 sw_z\n"
  "int32  pos_z\n"
  "int32  vel_z";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
servo_interfaces__msg__PdoFeedback__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {servo_interfaces__msg__PdoFeedback__TYPE_NAME, 32, 32},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 144, 144},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
servo_interfaces__msg__PdoFeedback__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[2];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 2, 2};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *servo_interfaces__msg__PdoFeedback__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
