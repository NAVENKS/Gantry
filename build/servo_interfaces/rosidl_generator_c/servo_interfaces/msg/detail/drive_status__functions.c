// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from servo_interfaces:msg/DriveStatus.idl
// generated code does not contain a copyright notice
#include "servo_interfaces/msg/detail/drive_status__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `status_text`
#include "rosidl_runtime_c/string_functions.h"

bool
servo_interfaces__msg__DriveStatus__init(servo_interfaces__msg__DriveStatus * msg)
{
  if (!msg) {
    return false;
  }
  // servo_on
  // halted
  // sto
  // server_on
  // sw_x
  // sw_y
  // sw_z
  // status_text
  if (!rosidl_runtime_c__String__init(&msg->status_text)) {
    servo_interfaces__msg__DriveStatus__fini(msg);
    return false;
  }
  return true;
}

void
servo_interfaces__msg__DriveStatus__fini(servo_interfaces__msg__DriveStatus * msg)
{
  if (!msg) {
    return;
  }
  // servo_on
  // halted
  // sto
  // server_on
  // sw_x
  // sw_y
  // sw_z
  // status_text
  rosidl_runtime_c__String__fini(&msg->status_text);
}

bool
servo_interfaces__msg__DriveStatus__are_equal(const servo_interfaces__msg__DriveStatus * lhs, const servo_interfaces__msg__DriveStatus * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // servo_on
  if (lhs->servo_on != rhs->servo_on) {
    return false;
  }
  // halted
  if (lhs->halted != rhs->halted) {
    return false;
  }
  // sto
  if (lhs->sto != rhs->sto) {
    return false;
  }
  // server_on
  if (lhs->server_on != rhs->server_on) {
    return false;
  }
  // sw_x
  if (lhs->sw_x != rhs->sw_x) {
    return false;
  }
  // sw_y
  if (lhs->sw_y != rhs->sw_y) {
    return false;
  }
  // sw_z
  if (lhs->sw_z != rhs->sw_z) {
    return false;
  }
  // status_text
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->status_text), &(rhs->status_text)))
  {
    return false;
  }
  return true;
}

bool
servo_interfaces__msg__DriveStatus__copy(
  const servo_interfaces__msg__DriveStatus * input,
  servo_interfaces__msg__DriveStatus * output)
{
  if (!input || !output) {
    return false;
  }
  // servo_on
  output->servo_on = input->servo_on;
  // halted
  output->halted = input->halted;
  // sto
  output->sto = input->sto;
  // server_on
  output->server_on = input->server_on;
  // sw_x
  output->sw_x = input->sw_x;
  // sw_y
  output->sw_y = input->sw_y;
  // sw_z
  output->sw_z = input->sw_z;
  // status_text
  if (!rosidl_runtime_c__String__copy(
      &(input->status_text), &(output->status_text)))
  {
    return false;
  }
  return true;
}

servo_interfaces__msg__DriveStatus *
servo_interfaces__msg__DriveStatus__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__msg__DriveStatus * msg = (servo_interfaces__msg__DriveStatus *)allocator.allocate(sizeof(servo_interfaces__msg__DriveStatus), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(servo_interfaces__msg__DriveStatus));
  bool success = servo_interfaces__msg__DriveStatus__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
servo_interfaces__msg__DriveStatus__destroy(servo_interfaces__msg__DriveStatus * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    servo_interfaces__msg__DriveStatus__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
servo_interfaces__msg__DriveStatus__Sequence__init(servo_interfaces__msg__DriveStatus__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__msg__DriveStatus * data = NULL;

  if (size) {
    data = (servo_interfaces__msg__DriveStatus *)allocator.zero_allocate(size, sizeof(servo_interfaces__msg__DriveStatus), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = servo_interfaces__msg__DriveStatus__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        servo_interfaces__msg__DriveStatus__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
servo_interfaces__msg__DriveStatus__Sequence__fini(servo_interfaces__msg__DriveStatus__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      servo_interfaces__msg__DriveStatus__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

servo_interfaces__msg__DriveStatus__Sequence *
servo_interfaces__msg__DriveStatus__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__msg__DriveStatus__Sequence * array = (servo_interfaces__msg__DriveStatus__Sequence *)allocator.allocate(sizeof(servo_interfaces__msg__DriveStatus__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = servo_interfaces__msg__DriveStatus__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
servo_interfaces__msg__DriveStatus__Sequence__destroy(servo_interfaces__msg__DriveStatus__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    servo_interfaces__msg__DriveStatus__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
servo_interfaces__msg__DriveStatus__Sequence__are_equal(const servo_interfaces__msg__DriveStatus__Sequence * lhs, const servo_interfaces__msg__DriveStatus__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!servo_interfaces__msg__DriveStatus__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
servo_interfaces__msg__DriveStatus__Sequence__copy(
  const servo_interfaces__msg__DriveStatus__Sequence * input,
  servo_interfaces__msg__DriveStatus__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(servo_interfaces__msg__DriveStatus);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    servo_interfaces__msg__DriveStatus * data =
      (servo_interfaces__msg__DriveStatus *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!servo_interfaces__msg__DriveStatus__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          servo_interfaces__msg__DriveStatus__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!servo_interfaces__msg__DriveStatus__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
