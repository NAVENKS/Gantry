// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from servo_interfaces:msg/AxisFeedback.idl
// generated code does not contain a copyright notice
#include "servo_interfaces/msg/detail/axis_feedback__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__functions.h"

bool
servo_interfaces__msg__AxisFeedback__init(servo_interfaces__msg__AxisFeedback * msg)
{
  if (!msg) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    servo_interfaces__msg__AxisFeedback__fini(msg);
    return false;
  }
  // pos_x_mm
  // pos_y_mm
  // pos_z_mm
  // enc_x
  // enc_y
  // enc_z
  // vel_x_mm_s
  // vel_y_mm_s
  // vel_z_mm_s
  // vel_x_cnt_s
  // vel_y_cnt_s
  // vel_z_cnt_s
  // sw_x
  // sw_y
  // sw_z
  // moving_x
  // moving_y
  // moving_z
  // any_moving
  return true;
}

void
servo_interfaces__msg__AxisFeedback__fini(servo_interfaces__msg__AxisFeedback * msg)
{
  if (!msg) {
    return;
  }
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
  // pos_x_mm
  // pos_y_mm
  // pos_z_mm
  // enc_x
  // enc_y
  // enc_z
  // vel_x_mm_s
  // vel_y_mm_s
  // vel_z_mm_s
  // vel_x_cnt_s
  // vel_y_cnt_s
  // vel_z_cnt_s
  // sw_x
  // sw_y
  // sw_z
  // moving_x
  // moving_y
  // moving_z
  // any_moving
}

bool
servo_interfaces__msg__AxisFeedback__are_equal(const servo_interfaces__msg__AxisFeedback * lhs, const servo_interfaces__msg__AxisFeedback * rhs)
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
  // pos_x_mm
  if (lhs->pos_x_mm != rhs->pos_x_mm) {
    return false;
  }
  // pos_y_mm
  if (lhs->pos_y_mm != rhs->pos_y_mm) {
    return false;
  }
  // pos_z_mm
  if (lhs->pos_z_mm != rhs->pos_z_mm) {
    return false;
  }
  // enc_x
  if (lhs->enc_x != rhs->enc_x) {
    return false;
  }
  // enc_y
  if (lhs->enc_y != rhs->enc_y) {
    return false;
  }
  // enc_z
  if (lhs->enc_z != rhs->enc_z) {
    return false;
  }
  // vel_x_mm_s
  if (lhs->vel_x_mm_s != rhs->vel_x_mm_s) {
    return false;
  }
  // vel_y_mm_s
  if (lhs->vel_y_mm_s != rhs->vel_y_mm_s) {
    return false;
  }
  // vel_z_mm_s
  if (lhs->vel_z_mm_s != rhs->vel_z_mm_s) {
    return false;
  }
  // vel_x_cnt_s
  if (lhs->vel_x_cnt_s != rhs->vel_x_cnt_s) {
    return false;
  }
  // vel_y_cnt_s
  if (lhs->vel_y_cnt_s != rhs->vel_y_cnt_s) {
    return false;
  }
  // vel_z_cnt_s
  if (lhs->vel_z_cnt_s != rhs->vel_z_cnt_s) {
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
  // moving_x
  if (lhs->moving_x != rhs->moving_x) {
    return false;
  }
  // moving_y
  if (lhs->moving_y != rhs->moving_y) {
    return false;
  }
  // moving_z
  if (lhs->moving_z != rhs->moving_z) {
    return false;
  }
  // any_moving
  if (lhs->any_moving != rhs->any_moving) {
    return false;
  }
  return true;
}

bool
servo_interfaces__msg__AxisFeedback__copy(
  const servo_interfaces__msg__AxisFeedback * input,
  servo_interfaces__msg__AxisFeedback * output)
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
  // pos_x_mm
  output->pos_x_mm = input->pos_x_mm;
  // pos_y_mm
  output->pos_y_mm = input->pos_y_mm;
  // pos_z_mm
  output->pos_z_mm = input->pos_z_mm;
  // enc_x
  output->enc_x = input->enc_x;
  // enc_y
  output->enc_y = input->enc_y;
  // enc_z
  output->enc_z = input->enc_z;
  // vel_x_mm_s
  output->vel_x_mm_s = input->vel_x_mm_s;
  // vel_y_mm_s
  output->vel_y_mm_s = input->vel_y_mm_s;
  // vel_z_mm_s
  output->vel_z_mm_s = input->vel_z_mm_s;
  // vel_x_cnt_s
  output->vel_x_cnt_s = input->vel_x_cnt_s;
  // vel_y_cnt_s
  output->vel_y_cnt_s = input->vel_y_cnt_s;
  // vel_z_cnt_s
  output->vel_z_cnt_s = input->vel_z_cnt_s;
  // sw_x
  output->sw_x = input->sw_x;
  // sw_y
  output->sw_y = input->sw_y;
  // sw_z
  output->sw_z = input->sw_z;
  // moving_x
  output->moving_x = input->moving_x;
  // moving_y
  output->moving_y = input->moving_y;
  // moving_z
  output->moving_z = input->moving_z;
  // any_moving
  output->any_moving = input->any_moving;
  return true;
}

servo_interfaces__msg__AxisFeedback *
servo_interfaces__msg__AxisFeedback__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__msg__AxisFeedback * msg = (servo_interfaces__msg__AxisFeedback *)allocator.allocate(sizeof(servo_interfaces__msg__AxisFeedback), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(servo_interfaces__msg__AxisFeedback));
  bool success = servo_interfaces__msg__AxisFeedback__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
servo_interfaces__msg__AxisFeedback__destroy(servo_interfaces__msg__AxisFeedback * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    servo_interfaces__msg__AxisFeedback__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
servo_interfaces__msg__AxisFeedback__Sequence__init(servo_interfaces__msg__AxisFeedback__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__msg__AxisFeedback * data = NULL;

  if (size) {
    data = (servo_interfaces__msg__AxisFeedback *)allocator.zero_allocate(size, sizeof(servo_interfaces__msg__AxisFeedback), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = servo_interfaces__msg__AxisFeedback__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        servo_interfaces__msg__AxisFeedback__fini(&data[i - 1]);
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
servo_interfaces__msg__AxisFeedback__Sequence__fini(servo_interfaces__msg__AxisFeedback__Sequence * array)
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
      servo_interfaces__msg__AxisFeedback__fini(&array->data[i]);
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

servo_interfaces__msg__AxisFeedback__Sequence *
servo_interfaces__msg__AxisFeedback__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__msg__AxisFeedback__Sequence * array = (servo_interfaces__msg__AxisFeedback__Sequence *)allocator.allocate(sizeof(servo_interfaces__msg__AxisFeedback__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = servo_interfaces__msg__AxisFeedback__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
servo_interfaces__msg__AxisFeedback__Sequence__destroy(servo_interfaces__msg__AxisFeedback__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    servo_interfaces__msg__AxisFeedback__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
servo_interfaces__msg__AxisFeedback__Sequence__are_equal(const servo_interfaces__msg__AxisFeedback__Sequence * lhs, const servo_interfaces__msg__AxisFeedback__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!servo_interfaces__msg__AxisFeedback__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
servo_interfaces__msg__AxisFeedback__Sequence__copy(
  const servo_interfaces__msg__AxisFeedback__Sequence * input,
  servo_interfaces__msg__AxisFeedback__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(servo_interfaces__msg__AxisFeedback);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    servo_interfaces__msg__AxisFeedback * data =
      (servo_interfaces__msg__AxisFeedback *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!servo_interfaces__msg__AxisFeedback__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          servo_interfaces__msg__AxisFeedback__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!servo_interfaces__msg__AxisFeedback__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
