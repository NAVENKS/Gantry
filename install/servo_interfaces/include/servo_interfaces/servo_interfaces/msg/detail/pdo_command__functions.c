// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from servo_interfaces:msg/PdoCommand.idl
// generated code does not contain a copyright notice
#include "servo_interfaces/msg/detail/pdo_command__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
servo_interfaces__msg__PdoCommand__init(servo_interfaces__msg__PdoCommand * msg)
{
  if (!msg) {
    return false;
  }
  // cw_x
  // pos_x
  // cw_y
  // pos_y
  // cw_z
  // pos_z
  return true;
}

void
servo_interfaces__msg__PdoCommand__fini(servo_interfaces__msg__PdoCommand * msg)
{
  if (!msg) {
    return;
  }
  // cw_x
  // pos_x
  // cw_y
  // pos_y
  // cw_z
  // pos_z
}

bool
servo_interfaces__msg__PdoCommand__are_equal(const servo_interfaces__msg__PdoCommand * lhs, const servo_interfaces__msg__PdoCommand * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // cw_x
  if (lhs->cw_x != rhs->cw_x) {
    return false;
  }
  // pos_x
  if (lhs->pos_x != rhs->pos_x) {
    return false;
  }
  // cw_y
  if (lhs->cw_y != rhs->cw_y) {
    return false;
  }
  // pos_y
  if (lhs->pos_y != rhs->pos_y) {
    return false;
  }
  // cw_z
  if (lhs->cw_z != rhs->cw_z) {
    return false;
  }
  // pos_z
  if (lhs->pos_z != rhs->pos_z) {
    return false;
  }
  return true;
}

bool
servo_interfaces__msg__PdoCommand__copy(
  const servo_interfaces__msg__PdoCommand * input,
  servo_interfaces__msg__PdoCommand * output)
{
  if (!input || !output) {
    return false;
  }
  // cw_x
  output->cw_x = input->cw_x;
  // pos_x
  output->pos_x = input->pos_x;
  // cw_y
  output->cw_y = input->cw_y;
  // pos_y
  output->pos_y = input->pos_y;
  // cw_z
  output->cw_z = input->cw_z;
  // pos_z
  output->pos_z = input->pos_z;
  return true;
}

servo_interfaces__msg__PdoCommand *
servo_interfaces__msg__PdoCommand__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__msg__PdoCommand * msg = (servo_interfaces__msg__PdoCommand *)allocator.allocate(sizeof(servo_interfaces__msg__PdoCommand), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(servo_interfaces__msg__PdoCommand));
  bool success = servo_interfaces__msg__PdoCommand__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
servo_interfaces__msg__PdoCommand__destroy(servo_interfaces__msg__PdoCommand * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    servo_interfaces__msg__PdoCommand__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
servo_interfaces__msg__PdoCommand__Sequence__init(servo_interfaces__msg__PdoCommand__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__msg__PdoCommand * data = NULL;

  if (size) {
    data = (servo_interfaces__msg__PdoCommand *)allocator.zero_allocate(size, sizeof(servo_interfaces__msg__PdoCommand), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = servo_interfaces__msg__PdoCommand__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        servo_interfaces__msg__PdoCommand__fini(&data[i - 1]);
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
servo_interfaces__msg__PdoCommand__Sequence__fini(servo_interfaces__msg__PdoCommand__Sequence * array)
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
      servo_interfaces__msg__PdoCommand__fini(&array->data[i]);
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

servo_interfaces__msg__PdoCommand__Sequence *
servo_interfaces__msg__PdoCommand__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__msg__PdoCommand__Sequence * array = (servo_interfaces__msg__PdoCommand__Sequence *)allocator.allocate(sizeof(servo_interfaces__msg__PdoCommand__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = servo_interfaces__msg__PdoCommand__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
servo_interfaces__msg__PdoCommand__Sequence__destroy(servo_interfaces__msg__PdoCommand__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    servo_interfaces__msg__PdoCommand__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
servo_interfaces__msg__PdoCommand__Sequence__are_equal(const servo_interfaces__msg__PdoCommand__Sequence * lhs, const servo_interfaces__msg__PdoCommand__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!servo_interfaces__msg__PdoCommand__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
servo_interfaces__msg__PdoCommand__Sequence__copy(
  const servo_interfaces__msg__PdoCommand__Sequence * input,
  servo_interfaces__msg__PdoCommand__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(servo_interfaces__msg__PdoCommand);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    servo_interfaces__msg__PdoCommand * data =
      (servo_interfaces__msg__PdoCommand *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!servo_interfaces__msg__PdoCommand__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          servo_interfaces__msg__PdoCommand__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!servo_interfaces__msg__PdoCommand__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
