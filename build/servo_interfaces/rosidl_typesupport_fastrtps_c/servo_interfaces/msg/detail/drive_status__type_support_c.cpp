// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from servo_interfaces:msg/DriveStatus.idl
// generated code does not contain a copyright notice
#include "servo_interfaces/msg/detail/drive_status__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <cstddef>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/serialization_helpers.hpp"
#include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "servo_interfaces/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "servo_interfaces/msg/detail/drive_status__struct.h"
#include "servo_interfaces/msg/detail/drive_status__functions.h"
#include "fastcdr/Cdr.h"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

// includes and forward declarations of message dependencies and their conversion functions

#if defined(__cplusplus)
extern "C"
{
#endif

#include "rosidl_runtime_c/string.h"  // status_text
#include "rosidl_runtime_c/string_functions.h"  // status_text

// forward declare type support functions


using _DriveStatus__ros_msg_type = servo_interfaces__msg__DriveStatus;


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_servo_interfaces
bool cdr_serialize_servo_interfaces__msg__DriveStatus(
  const servo_interfaces__msg__DriveStatus * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: servo_on
  {
    cdr << (ros_message->servo_on ? true : false);
  }

  // Field name: halted
  {
    cdr << (ros_message->halted ? true : false);
  }

  // Field name: sto
  {
    cdr << (ros_message->sto ? true : false);
  }

  // Field name: server_on
  {
    cdr << (ros_message->server_on ? true : false);
  }

  // Field name: sw_x
  {
    cdr << ros_message->sw_x;
  }

  // Field name: sw_y
  {
    cdr << ros_message->sw_y;
  }

  // Field name: sw_z
  {
    cdr << ros_message->sw_z;
  }

  // Field name: status_text
  {
    const rosidl_runtime_c__String * str = &ros_message->status_text;
    if (str->capacity == 0 || str->capacity <= str->size) {
      fprintf(stderr, "string capacity not greater than size\n");
      return false;
    }
    if (str->data[str->size] != '\0') {
      fprintf(stderr, "string not null-terminated\n");
      return false;
    }
    cdr << str->data;
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_servo_interfaces
bool cdr_deserialize_servo_interfaces__msg__DriveStatus(
  eprosima::fastcdr::Cdr & cdr,
  servo_interfaces__msg__DriveStatus * ros_message)
{
  // Field name: servo_on
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->servo_on = tmp ? true : false;
  }

  // Field name: halted
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->halted = tmp ? true : false;
  }

  // Field name: sto
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->sto = tmp ? true : false;
  }

  // Field name: server_on
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->server_on = tmp ? true : false;
  }

  // Field name: sw_x
  {
    cdr >> ros_message->sw_x;
  }

  // Field name: sw_y
  {
    cdr >> ros_message->sw_y;
  }

  // Field name: sw_z
  {
    cdr >> ros_message->sw_z;
  }

  // Field name: status_text
  {
    std::string tmp;
    cdr >> tmp;
    if (!ros_message->status_text.data) {
      rosidl_runtime_c__String__init(&ros_message->status_text);
    }
    bool succeeded = rosidl_runtime_c__String__assign(
      &ros_message->status_text,
      tmp.c_str());
    if (!succeeded) {
      fprintf(stderr, "failed to assign string into field 'status_text'\n");
      return false;
    }
  }

  return true;
}  // NOLINT(readability/fn_size)


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_servo_interfaces
size_t get_serialized_size_servo_interfaces__msg__DriveStatus(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _DriveStatus__ros_msg_type * ros_message = static_cast<const _DriveStatus__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: servo_on
  {
    size_t item_size = sizeof(ros_message->servo_on);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: halted
  {
    size_t item_size = sizeof(ros_message->halted);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: sto
  {
    size_t item_size = sizeof(ros_message->sto);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: server_on
  {
    size_t item_size = sizeof(ros_message->server_on);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: sw_x
  {
    size_t item_size = sizeof(ros_message->sw_x);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: sw_y
  {
    size_t item_size = sizeof(ros_message->sw_y);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: sw_z
  {
    size_t item_size = sizeof(ros_message->sw_z);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: status_text
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message->status_text.size + 1);

  return current_alignment - initial_alignment;
}


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_servo_interfaces
size_t max_serialized_size_servo_interfaces__msg__DriveStatus(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;

  // Field name: servo_on
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: halted
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: sto
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: server_on
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: sw_x
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Field name: sw_y
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Field name: sw_z
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Field name: status_text
  {
    size_t array_size = 1;
    full_bounded = false;
    is_plain = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }


  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = servo_interfaces__msg__DriveStatus;
    is_plain =
      (
      offsetof(DataType, status_text) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_servo_interfaces
bool cdr_serialize_key_servo_interfaces__msg__DriveStatus(
  const servo_interfaces__msg__DriveStatus * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: servo_on
  {
    cdr << (ros_message->servo_on ? true : false);
  }

  // Field name: halted
  {
    cdr << (ros_message->halted ? true : false);
  }

  // Field name: sto
  {
    cdr << (ros_message->sto ? true : false);
  }

  // Field name: server_on
  {
    cdr << (ros_message->server_on ? true : false);
  }

  // Field name: sw_x
  {
    cdr << ros_message->sw_x;
  }

  // Field name: sw_y
  {
    cdr << ros_message->sw_y;
  }

  // Field name: sw_z
  {
    cdr << ros_message->sw_z;
  }

  // Field name: status_text
  {
    const rosidl_runtime_c__String * str = &ros_message->status_text;
    if (str->capacity == 0 || str->capacity <= str->size) {
      fprintf(stderr, "string capacity not greater than size\n");
      return false;
    }
    if (str->data[str->size] != '\0') {
      fprintf(stderr, "string not null-terminated\n");
      return false;
    }
    cdr << str->data;
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_servo_interfaces
size_t get_serialized_size_key_servo_interfaces__msg__DriveStatus(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _DriveStatus__ros_msg_type * ros_message = static_cast<const _DriveStatus__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;

  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: servo_on
  {
    size_t item_size = sizeof(ros_message->servo_on);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: halted
  {
    size_t item_size = sizeof(ros_message->halted);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: sto
  {
    size_t item_size = sizeof(ros_message->sto);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: server_on
  {
    size_t item_size = sizeof(ros_message->server_on);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: sw_x
  {
    size_t item_size = sizeof(ros_message->sw_x);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: sw_y
  {
    size_t item_size = sizeof(ros_message->sw_y);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: sw_z
  {
    size_t item_size = sizeof(ros_message->sw_z);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: status_text
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message->status_text.size + 1);

  return current_alignment - initial_alignment;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_servo_interfaces
size_t max_serialized_size_key_servo_interfaces__msg__DriveStatus(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;
  // Field name: servo_on
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: halted
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: sto
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: server_on
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: sw_x
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Field name: sw_y
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Field name: sw_z
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Field name: status_text
  {
    size_t array_size = 1;
    full_bounded = false;
    is_plain = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = servo_interfaces__msg__DriveStatus;
    is_plain =
      (
      offsetof(DataType, status_text) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}


static bool _DriveStatus__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const servo_interfaces__msg__DriveStatus * ros_message = static_cast<const servo_interfaces__msg__DriveStatus *>(untyped_ros_message);
  (void)ros_message;
  return cdr_serialize_servo_interfaces__msg__DriveStatus(ros_message, cdr);
}

static bool _DriveStatus__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  servo_interfaces__msg__DriveStatus * ros_message = static_cast<servo_interfaces__msg__DriveStatus *>(untyped_ros_message);
  (void)ros_message;
  return cdr_deserialize_servo_interfaces__msg__DriveStatus(cdr, ros_message);
}

static uint32_t _DriveStatus__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_servo_interfaces__msg__DriveStatus(
      untyped_ros_message, 0));
}

static size_t _DriveStatus__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_servo_interfaces__msg__DriveStatus(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_DriveStatus = {
  "servo_interfaces::msg",
  "DriveStatus",
  _DriveStatus__cdr_serialize,
  _DriveStatus__cdr_deserialize,
  _DriveStatus__get_serialized_size,
  _DriveStatus__max_serialized_size,
  nullptr
};

static rosidl_message_type_support_t _DriveStatus__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_DriveStatus,
  get_message_typesupport_handle_function,
  &servo_interfaces__msg__DriveStatus__get_type_hash,
  &servo_interfaces__msg__DriveStatus__get_type_description,
  &servo_interfaces__msg__DriveStatus__get_type_description_sources,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, servo_interfaces, msg, DriveStatus)() {
  return &_DriveStatus__type_support;
}

#if defined(__cplusplus)
}
#endif
