// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from servo_interfaces:srv/ValidateProgram.idl
// generated code does not contain a copyright notice

#include "servo_interfaces/srv/detail/validate_program__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_servo_interfaces
const rosidl_type_hash_t *
servo_interfaces__srv__ValidateProgram__get_type_hash(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x4e, 0x21, 0x68, 0x28, 0x72, 0x24, 0x25, 0xe1,
      0xc8, 0x78, 0xba, 0x06, 0x0d, 0x3a, 0x3c, 0xd4,
      0xaa, 0xaf, 0x57, 0xc7, 0xc8, 0x50, 0x7d, 0xaf,
      0xfc, 0x21, 0x13, 0x11, 0x0b, 0x0a, 0x1f, 0xc6,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_servo_interfaces
const rosidl_type_hash_t *
servo_interfaces__srv__ValidateProgram_Request__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x55, 0xb6, 0x64, 0x68, 0xed, 0xf9, 0x3c, 0x38,
      0xf6, 0x0e, 0xae, 0x68, 0x75, 0x94, 0x65, 0x0e,
      0xde, 0xf6, 0x08, 0xbf, 0xdc, 0xbb, 0xb3, 0x08,
      0x90, 0xfc, 0xe3, 0x30, 0x66, 0x1e, 0x67, 0x45,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_servo_interfaces
const rosidl_type_hash_t *
servo_interfaces__srv__ValidateProgram_Response__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x8f, 0x57, 0xea, 0x57, 0x1e, 0x78, 0xd8, 0xd7,
      0x97, 0x57, 0x41, 0x45, 0xef, 0x0f, 0x49, 0x4b,
      0xeb, 0x13, 0xbe, 0x6f, 0x86, 0x5e, 0x55, 0xec,
      0x55, 0xe7, 0xd9, 0x5d, 0x99, 0x67, 0xf2, 0x1f,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_servo_interfaces
const rosidl_type_hash_t *
servo_interfaces__srv__ValidateProgram_Event__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xcd, 0x9d, 0xbc, 0x4c, 0x62, 0xce, 0x69, 0x2f,
      0x9c, 0x90, 0xc3, 0x0f, 0x3b, 0xdd, 0x58, 0x62,
      0x3b, 0x1b, 0x03, 0x2f, 0xfb, 0xea, 0xee, 0x2d,
      0x78, 0xfd, 0x40, 0x25, 0x40, 0x25, 0xf8, 0x13,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "service_msgs/msg/detail/service_event_info__functions.h"
#include "builtin_interfaces/msg/detail/time__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t builtin_interfaces__msg__Time__EXPECTED_HASH = {1, {
    0xb1, 0x06, 0x23, 0x5e, 0x25, 0xa4, 0xc5, 0xed,
    0x35, 0x09, 0x8a, 0xa0, 0xa6, 0x1a, 0x3e, 0xe9,
    0xc9, 0xb1, 0x8d, 0x19, 0x7f, 0x39, 0x8b, 0x0e,
    0x42, 0x06, 0xce, 0xa9, 0xac, 0xf9, 0xc1, 0x97,
  }};
static const rosidl_type_hash_t service_msgs__msg__ServiceEventInfo__EXPECTED_HASH = {1, {
    0x41, 0xbc, 0xbb, 0xe0, 0x7a, 0x75, 0xc9, 0xb5,
    0x2b, 0xc9, 0x6b, 0xfd, 0x5c, 0x24, 0xd7, 0xf0,
    0xfc, 0x0a, 0x08, 0xc0, 0xcb, 0x79, 0x21, 0xb3,
    0x37, 0x3c, 0x57, 0x32, 0x34, 0x5a, 0x6f, 0x45,
  }};
#endif

static char servo_interfaces__srv__ValidateProgram__TYPE_NAME[] = "servo_interfaces/srv/ValidateProgram";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";
static char service_msgs__msg__ServiceEventInfo__TYPE_NAME[] = "service_msgs/msg/ServiceEventInfo";
static char servo_interfaces__srv__ValidateProgram_Event__TYPE_NAME[] = "servo_interfaces/srv/ValidateProgram_Event";
static char servo_interfaces__srv__ValidateProgram_Request__TYPE_NAME[] = "servo_interfaces/srv/ValidateProgram_Request";
static char servo_interfaces__srv__ValidateProgram_Response__TYPE_NAME[] = "servo_interfaces/srv/ValidateProgram_Response";

// Define type names, field names, and default values
static char servo_interfaces__srv__ValidateProgram__FIELD_NAME__request_message[] = "request_message";
static char servo_interfaces__srv__ValidateProgram__FIELD_NAME__response_message[] = "response_message";
static char servo_interfaces__srv__ValidateProgram__FIELD_NAME__event_message[] = "event_message";

static rosidl_runtime_c__type_description__Field servo_interfaces__srv__ValidateProgram__FIELDS[] = {
  {
    {servo_interfaces__srv__ValidateProgram__FIELD_NAME__request_message, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {servo_interfaces__srv__ValidateProgram_Request__TYPE_NAME, 44, 44},
    },
    {NULL, 0, 0},
  },
  {
    {servo_interfaces__srv__ValidateProgram__FIELD_NAME__response_message, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {servo_interfaces__srv__ValidateProgram_Response__TYPE_NAME, 45, 45},
    },
    {NULL, 0, 0},
  },
  {
    {servo_interfaces__srv__ValidateProgram__FIELD_NAME__event_message, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {servo_interfaces__srv__ValidateProgram_Event__TYPE_NAME, 42, 42},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription servo_interfaces__srv__ValidateProgram__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    {NULL, 0, 0},
  },
  {
    {servo_interfaces__srv__ValidateProgram_Event__TYPE_NAME, 42, 42},
    {NULL, 0, 0},
  },
  {
    {servo_interfaces__srv__ValidateProgram_Request__TYPE_NAME, 44, 44},
    {NULL, 0, 0},
  },
  {
    {servo_interfaces__srv__ValidateProgram_Response__TYPE_NAME, 45, 45},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
servo_interfaces__srv__ValidateProgram__get_type_description(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {servo_interfaces__srv__ValidateProgram__TYPE_NAME, 36, 36},
      {servo_interfaces__srv__ValidateProgram__FIELDS, 3, 3},
    },
    {servo_interfaces__srv__ValidateProgram__REFERENCED_TYPE_DESCRIPTIONS, 5, 5},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&service_msgs__msg__ServiceEventInfo__EXPECTED_HASH, service_msgs__msg__ServiceEventInfo__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[1].fields = service_msgs__msg__ServiceEventInfo__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[2].fields = servo_interfaces__srv__ValidateProgram_Event__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[3].fields = servo_interfaces__srv__ValidateProgram_Request__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[4].fields = servo_interfaces__srv__ValidateProgram_Response__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char servo_interfaces__srv__ValidateProgram_Request__FIELD_NAME__ngc_text[] = "ngc_text";

static rosidl_runtime_c__type_description__Field servo_interfaces__srv__ValidateProgram_Request__FIELDS[] = {
  {
    {servo_interfaces__srv__ValidateProgram_Request__FIELD_NAME__ngc_text, 8, 8},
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
servo_interfaces__srv__ValidateProgram_Request__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {servo_interfaces__srv__ValidateProgram_Request__TYPE_NAME, 44, 44},
      {servo_interfaces__srv__ValidateProgram_Request__FIELDS, 1, 1},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char servo_interfaces__srv__ValidateProgram_Response__FIELD_NAME__valid[] = "valid";
static char servo_interfaces__srv__ValidateProgram_Response__FIELD_NAME__errors[] = "errors";

static rosidl_runtime_c__type_description__Field servo_interfaces__srv__ValidateProgram_Response__FIELDS[] = {
  {
    {servo_interfaces__srv__ValidateProgram_Response__FIELD_NAME__valid, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {servo_interfaces__srv__ValidateProgram_Response__FIELD_NAME__errors, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING_UNBOUNDED_SEQUENCE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
servo_interfaces__srv__ValidateProgram_Response__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {servo_interfaces__srv__ValidateProgram_Response__TYPE_NAME, 45, 45},
      {servo_interfaces__srv__ValidateProgram_Response__FIELDS, 2, 2},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char servo_interfaces__srv__ValidateProgram_Event__FIELD_NAME__info[] = "info";
static char servo_interfaces__srv__ValidateProgram_Event__FIELD_NAME__request[] = "request";
static char servo_interfaces__srv__ValidateProgram_Event__FIELD_NAME__response[] = "response";

static rosidl_runtime_c__type_description__Field servo_interfaces__srv__ValidateProgram_Event__FIELDS[] = {
  {
    {servo_interfaces__srv__ValidateProgram_Event__FIELD_NAME__info, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    },
    {NULL, 0, 0},
  },
  {
    {servo_interfaces__srv__ValidateProgram_Event__FIELD_NAME__request, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_BOUNDED_SEQUENCE,
      1,
      0,
      {servo_interfaces__srv__ValidateProgram_Request__TYPE_NAME, 44, 44},
    },
    {NULL, 0, 0},
  },
  {
    {servo_interfaces__srv__ValidateProgram_Event__FIELD_NAME__response, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_BOUNDED_SEQUENCE,
      1,
      0,
      {servo_interfaces__srv__ValidateProgram_Response__TYPE_NAME, 45, 45},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription servo_interfaces__srv__ValidateProgram_Event__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    {NULL, 0, 0},
  },
  {
    {servo_interfaces__srv__ValidateProgram_Request__TYPE_NAME, 44, 44},
    {NULL, 0, 0},
  },
  {
    {servo_interfaces__srv__ValidateProgram_Response__TYPE_NAME, 45, 45},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
servo_interfaces__srv__ValidateProgram_Event__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {servo_interfaces__srv__ValidateProgram_Event__TYPE_NAME, 42, 42},
      {servo_interfaces__srv__ValidateProgram_Event__FIELDS, 3, 3},
    },
    {servo_interfaces__srv__ValidateProgram_Event__REFERENCED_TYPE_DESCRIPTIONS, 4, 4},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&service_msgs__msg__ServiceEventInfo__EXPECTED_HASH, service_msgs__msg__ServiceEventInfo__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[1].fields = service_msgs__msg__ServiceEventInfo__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[2].fields = servo_interfaces__srv__ValidateProgram_Request__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[3].fields = servo_interfaces__srv__ValidateProgram_Response__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "string ngc_text\n"
  "---\n"
  "bool     valid\n"
  "string[] errors";

static char srv_encoding[] = "srv";
static char implicit_encoding[] = "implicit";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
servo_interfaces__srv__ValidateProgram__get_individual_type_description_source(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {servo_interfaces__srv__ValidateProgram__TYPE_NAME, 36, 36},
    {srv_encoding, 3, 3},
    {toplevel_type_raw_source, 51, 51},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
servo_interfaces__srv__ValidateProgram_Request__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {servo_interfaces__srv__ValidateProgram_Request__TYPE_NAME, 44, 44},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
servo_interfaces__srv__ValidateProgram_Response__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {servo_interfaces__srv__ValidateProgram_Response__TYPE_NAME, 45, 45},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
servo_interfaces__srv__ValidateProgram_Event__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {servo_interfaces__srv__ValidateProgram_Event__TYPE_NAME, 42, 42},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
servo_interfaces__srv__ValidateProgram__get_type_description_sources(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[6];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 6, 6};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *servo_interfaces__srv__ValidateProgram__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *service_msgs__msg__ServiceEventInfo__get_individual_type_description_source(NULL);
    sources[3] = *servo_interfaces__srv__ValidateProgram_Event__get_individual_type_description_source(NULL);
    sources[4] = *servo_interfaces__srv__ValidateProgram_Request__get_individual_type_description_source(NULL);
    sources[5] = *servo_interfaces__srv__ValidateProgram_Response__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
servo_interfaces__srv__ValidateProgram_Request__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *servo_interfaces__srv__ValidateProgram_Request__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
servo_interfaces__srv__ValidateProgram_Response__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *servo_interfaces__srv__ValidateProgram_Response__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
servo_interfaces__srv__ValidateProgram_Event__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[5];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 5, 5};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *servo_interfaces__srv__ValidateProgram_Event__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *service_msgs__msg__ServiceEventInfo__get_individual_type_description_source(NULL);
    sources[3] = *servo_interfaces__srv__ValidateProgram_Request__get_individual_type_description_source(NULL);
    sources[4] = *servo_interfaces__srv__ValidateProgram_Response__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
