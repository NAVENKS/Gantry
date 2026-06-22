// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from servo_interfaces:msg/PdoFeedback.idl
// generated code does not contain a copyright notice
#include "servo_interfaces/msg/detail/pdo_feedback__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__functions.h"

bool
servo_interfaces__msg__PdoFeedback__init(servo_interfaces__msg__PdoFeedback * msg)
{
  if (!msg) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    servo_interfaces__msg__PdoFeedback__fini(msg);
    return false;
  }
  // sw_x
  // pos_x
  // vel_x
  // sw_y
  // pos_y
  // vel_y
  // sw_z
  // pos_z
  // vel_z
  return true;
}

void
servo_interfaces__msg__PdoFeedback__fini(servo_interfaces__msg__PdoFeedback * msg)
{
  if (!msg) {
    return;
  }
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
  // sw_x
  // pos_x
  // vel_x
  // sw_y
  // pos_y
  // vel_y
  // sw_z
  // pos_z
  // vel_z
}

bool
servo_interfaces__msg__PdoFeedback__are_equal(const servo_interfaces__msg__PdoFeedback * lhs, const servo_interfaces__msg__PdoFeedback * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__are_equal(
      &(lhs->stamp), &(rhs->stamp)))
  {
    return false;
  }
  // sw_x
  if (lhs->sw_x != rhs->sw_x) {
    return false;
  }
  // pos_x
  if (lhs->pos_x != rhs->pos_x) {
    return false;
  }
  // vel_x
  if (lhs->vel_x != rhs->vel_x) {
    return false;
  }
  // sw_y
  if (lhs->sw_y != rhs->sw_y) {
    return false;
  }
  // pos_y
  if (lhs->pos_y != rhs->pos_y) {
    return false;
  }
  // vel_y
  if (lhs->vel_y != rhs->vel_y) {
    return false;
  }
  // sw_z
  if (lhs->sw_z != rhs->sw_z) {
    return false;
  }
  // pos_z
  if (lhs->pos_z != rhs->pos_z) {
    return false;
  }
  // vel_z
  if (lhs->vel_z != rhs->vel_z) {
    return false;
  }
  return true;
}

bool
servo_interfaces__msg__PdoFeedback__copy(
  const servo_interfaces__msg__PdoFeedback * input,
  servo_interfaces__msg__PdoFeedback * output)
{
  if (!input || !output) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__copy(
      &(input->stamp), &(output->stamp)))
  {
    return false;
  }
  // sw_x
  output->sw_x = input->sw_x;
  // pos_x
  output->pos_x = input->pos_x;
  // vel_x
  output->vel_x = input->vel_x;
  // sw_y
  output->sw_y = input->sw_y;
  // pos_y
  output->pos_y = input->pos_y;
  // vel_y
  output->vel_y = input->vel_y;
  // sw_z
  output->sw_z = input->sw_z;
  // pos_z
  output->pos_z = input->pos_z;
  // vel_z
  output->vel_z = input->vel_z;
  return true;
}

servo_interfaces__msg__PdoFeedback *
servo_interfaces__msg__PdoFeedback__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__msg__PdoFeedback * msg = (servo_interfaces__msg__PdoFeedback *)allocator.allocate(sizeof(servo_interfaces__msg__PdoFeedback), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(servo_interfaces__msg__PdoFeedback));
  bool success = servo_interfaces__msg__PdoFeedback__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
servo_interfaces__msg__PdoFeedback__destroy(servo_interfaces__msg__PdoFeedback * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    servo_interfaces__msg__PdoFeedback__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
servo_interfaces__msg__PdoFeedback__Sequence__init(servo_interfaces__msg__PdoFeedback__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__msg__PdoFeedback * data = NULL;

  if (size) {
    data = (servo_interfaces__msg__PdoFeedback *)allocator.zero_allocate(size, sizeof(servo_interfaces__msg__PdoFeedback), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = servo_interfaces__msg__PdoFeedback__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        servo_interfaces__msg__PdoFeedback__fini(&data[i - 1]);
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
servo_interfaces__msg__PdoFeedback__Sequence__fini(servo_interfaces__msg__PdoFeedback__Sequence * array)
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
      servo_interfaces__msg__PdoFeedback__fini(&array->data[i]);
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

servo_interfaces__msg__PdoFeedback__Sequence *
servo_interfaces__msg__PdoFeedback__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__msg__PdoFeedback__Sequence * array = (servo_interfaces__msg__PdoFeedback__Sequence *)allocator.allocate(sizeof(servo_interfaces__msg__PdoFeedback__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = servo_interfaces__msg__PdoFeedback__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
servo_interfaces__msg__PdoFeedback__Sequence__destroy(servo_interfaces__msg__PdoFeedback__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    servo_interfaces__msg__PdoFeedback__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
servo_interfaces__msg__PdoFeedback__Sequence__are_equal(const servo_interfaces__msg__PdoFeedback__Sequence * lhs, const servo_interfaces__msg__PdoFeedback__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!servo_interfaces__msg__PdoFeedback__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
servo_interfaces__msg__PdoFeedback__Sequence__copy(
  const servo_interfaces__msg__PdoFeedback__Sequence * input,
  servo_interfaces__msg__PdoFeedback__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(servo_interfaces__msg__PdoFeedback);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    servo_interfaces__msg__PdoFeedback * data =
      (servo_interfaces__msg__PdoFeedback *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!servo_interfaces__msg__PdoFeedback__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          servo_interfaces__msg__PdoFeedback__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!servo_interfaces__msg__PdoFeedback__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
