// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from servo_interfaces:action/MoveTo.idl
// generated code does not contain a copyright notice
#include "servo_interfaces/action/detail/move_to__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `label`
#include "rosidl_runtime_c/string_functions.h"

bool
servo_interfaces__action__MoveTo_Goal__init(servo_interfaces__action__MoveTo_Goal * msg)
{
  if (!msg) {
    return false;
  }
  // target_x
  // target_y
  // target_z
  // feed_mm_s
  // label
  if (!rosidl_runtime_c__String__init(&msg->label)) {
    servo_interfaces__action__MoveTo_Goal__fini(msg);
    return false;
  }
  return true;
}

void
servo_interfaces__action__MoveTo_Goal__fini(servo_interfaces__action__MoveTo_Goal * msg)
{
  if (!msg) {
    return;
  }
  // target_x
  // target_y
  // target_z
  // feed_mm_s
  // label
  rosidl_runtime_c__String__fini(&msg->label);
}

bool
servo_interfaces__action__MoveTo_Goal__are_equal(const servo_interfaces__action__MoveTo_Goal * lhs, const servo_interfaces__action__MoveTo_Goal * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // target_x
  if (lhs->target_x != rhs->target_x) {
    return false;
  }
  // target_y
  if (lhs->target_y != rhs->target_y) {
    return false;
  }
  // target_z
  if (lhs->target_z != rhs->target_z) {
    return false;
  }
  // feed_mm_s
  if (lhs->feed_mm_s != rhs->feed_mm_s) {
    return false;
  }
  // label
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->label), &(rhs->label)))
  {
    return false;
  }
  return true;
}

bool
servo_interfaces__action__MoveTo_Goal__copy(
  const servo_interfaces__action__MoveTo_Goal * input,
  servo_interfaces__action__MoveTo_Goal * output)
{
  if (!input || !output) {
    return false;
  }
  // target_x
  output->target_x = input->target_x;
  // target_y
  output->target_y = input->target_y;
  // target_z
  output->target_z = input->target_z;
  // feed_mm_s
  output->feed_mm_s = input->feed_mm_s;
  // label
  if (!rosidl_runtime_c__String__copy(
      &(input->label), &(output->label)))
  {
    return false;
  }
  return true;
}

servo_interfaces__action__MoveTo_Goal *
servo_interfaces__action__MoveTo_Goal__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__MoveTo_Goal * msg = (servo_interfaces__action__MoveTo_Goal *)allocator.allocate(sizeof(servo_interfaces__action__MoveTo_Goal), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(servo_interfaces__action__MoveTo_Goal));
  bool success = servo_interfaces__action__MoveTo_Goal__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
servo_interfaces__action__MoveTo_Goal__destroy(servo_interfaces__action__MoveTo_Goal * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    servo_interfaces__action__MoveTo_Goal__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
servo_interfaces__action__MoveTo_Goal__Sequence__init(servo_interfaces__action__MoveTo_Goal__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__MoveTo_Goal * data = NULL;

  if (size) {
    data = (servo_interfaces__action__MoveTo_Goal *)allocator.zero_allocate(size, sizeof(servo_interfaces__action__MoveTo_Goal), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = servo_interfaces__action__MoveTo_Goal__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        servo_interfaces__action__MoveTo_Goal__fini(&data[i - 1]);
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
servo_interfaces__action__MoveTo_Goal__Sequence__fini(servo_interfaces__action__MoveTo_Goal__Sequence * array)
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
      servo_interfaces__action__MoveTo_Goal__fini(&array->data[i]);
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

servo_interfaces__action__MoveTo_Goal__Sequence *
servo_interfaces__action__MoveTo_Goal__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__MoveTo_Goal__Sequence * array = (servo_interfaces__action__MoveTo_Goal__Sequence *)allocator.allocate(sizeof(servo_interfaces__action__MoveTo_Goal__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = servo_interfaces__action__MoveTo_Goal__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
servo_interfaces__action__MoveTo_Goal__Sequence__destroy(servo_interfaces__action__MoveTo_Goal__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    servo_interfaces__action__MoveTo_Goal__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
servo_interfaces__action__MoveTo_Goal__Sequence__are_equal(const servo_interfaces__action__MoveTo_Goal__Sequence * lhs, const servo_interfaces__action__MoveTo_Goal__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!servo_interfaces__action__MoveTo_Goal__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
servo_interfaces__action__MoveTo_Goal__Sequence__copy(
  const servo_interfaces__action__MoveTo_Goal__Sequence * input,
  servo_interfaces__action__MoveTo_Goal__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(servo_interfaces__action__MoveTo_Goal);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    servo_interfaces__action__MoveTo_Goal * data =
      (servo_interfaces__action__MoveTo_Goal *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!servo_interfaces__action__MoveTo_Goal__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          servo_interfaces__action__MoveTo_Goal__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!servo_interfaces__action__MoveTo_Goal__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


bool
servo_interfaces__action__MoveTo_Result__init(servo_interfaces__action__MoveTo_Result * msg)
{
  if (!msg) {
    return false;
  }
  // success
  // final_x
  // final_y
  // final_z
  // error_x
  // error_y
  // error_z
  return true;
}

void
servo_interfaces__action__MoveTo_Result__fini(servo_interfaces__action__MoveTo_Result * msg)
{
  if (!msg) {
    return;
  }
  // success
  // final_x
  // final_y
  // final_z
  // error_x
  // error_y
  // error_z
}

bool
servo_interfaces__action__MoveTo_Result__are_equal(const servo_interfaces__action__MoveTo_Result * lhs, const servo_interfaces__action__MoveTo_Result * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // success
  if (lhs->success != rhs->success) {
    return false;
  }
  // final_x
  if (lhs->final_x != rhs->final_x) {
    return false;
  }
  // final_y
  if (lhs->final_y != rhs->final_y) {
    return false;
  }
  // final_z
  if (lhs->final_z != rhs->final_z) {
    return false;
  }
  // error_x
  if (lhs->error_x != rhs->error_x) {
    return false;
  }
  // error_y
  if (lhs->error_y != rhs->error_y) {
    return false;
  }
  // error_z
  if (lhs->error_z != rhs->error_z) {
    return false;
  }
  return true;
}

bool
servo_interfaces__action__MoveTo_Result__copy(
  const servo_interfaces__action__MoveTo_Result * input,
  servo_interfaces__action__MoveTo_Result * output)
{
  if (!input || !output) {
    return false;
  }
  // success
  output->success = input->success;
  // final_x
  output->final_x = input->final_x;
  // final_y
  output->final_y = input->final_y;
  // final_z
  output->final_z = input->final_z;
  // error_x
  output->error_x = input->error_x;
  // error_y
  output->error_y = input->error_y;
  // error_z
  output->error_z = input->error_z;
  return true;
}

servo_interfaces__action__MoveTo_Result *
servo_interfaces__action__MoveTo_Result__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__MoveTo_Result * msg = (servo_interfaces__action__MoveTo_Result *)allocator.allocate(sizeof(servo_interfaces__action__MoveTo_Result), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(servo_interfaces__action__MoveTo_Result));
  bool success = servo_interfaces__action__MoveTo_Result__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
servo_interfaces__action__MoveTo_Result__destroy(servo_interfaces__action__MoveTo_Result * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    servo_interfaces__action__MoveTo_Result__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
servo_interfaces__action__MoveTo_Result__Sequence__init(servo_interfaces__action__MoveTo_Result__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__MoveTo_Result * data = NULL;

  if (size) {
    data = (servo_interfaces__action__MoveTo_Result *)allocator.zero_allocate(size, sizeof(servo_interfaces__action__MoveTo_Result), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = servo_interfaces__action__MoveTo_Result__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        servo_interfaces__action__MoveTo_Result__fini(&data[i - 1]);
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
servo_interfaces__action__MoveTo_Result__Sequence__fini(servo_interfaces__action__MoveTo_Result__Sequence * array)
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
      servo_interfaces__action__MoveTo_Result__fini(&array->data[i]);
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

servo_interfaces__action__MoveTo_Result__Sequence *
servo_interfaces__action__MoveTo_Result__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__MoveTo_Result__Sequence * array = (servo_interfaces__action__MoveTo_Result__Sequence *)allocator.allocate(sizeof(servo_interfaces__action__MoveTo_Result__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = servo_interfaces__action__MoveTo_Result__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
servo_interfaces__action__MoveTo_Result__Sequence__destroy(servo_interfaces__action__MoveTo_Result__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    servo_interfaces__action__MoveTo_Result__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
servo_interfaces__action__MoveTo_Result__Sequence__are_equal(const servo_interfaces__action__MoveTo_Result__Sequence * lhs, const servo_interfaces__action__MoveTo_Result__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!servo_interfaces__action__MoveTo_Result__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
servo_interfaces__action__MoveTo_Result__Sequence__copy(
  const servo_interfaces__action__MoveTo_Result__Sequence * input,
  servo_interfaces__action__MoveTo_Result__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(servo_interfaces__action__MoveTo_Result);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    servo_interfaces__action__MoveTo_Result * data =
      (servo_interfaces__action__MoveTo_Result *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!servo_interfaces__action__MoveTo_Result__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          servo_interfaces__action__MoveTo_Result__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!servo_interfaces__action__MoveTo_Result__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


bool
servo_interfaces__action__MoveTo_Feedback__init(servo_interfaces__action__MoveTo_Feedback * msg)
{
  if (!msg) {
    return false;
  }
  // current_x
  // current_y
  // current_z
  return true;
}

void
servo_interfaces__action__MoveTo_Feedback__fini(servo_interfaces__action__MoveTo_Feedback * msg)
{
  if (!msg) {
    return;
  }
  // current_x
  // current_y
  // current_z
}

bool
servo_interfaces__action__MoveTo_Feedback__are_equal(const servo_interfaces__action__MoveTo_Feedback * lhs, const servo_interfaces__action__MoveTo_Feedback * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // current_x
  if (lhs->current_x != rhs->current_x) {
    return false;
  }
  // current_y
  if (lhs->current_y != rhs->current_y) {
    return false;
  }
  // current_z
  if (lhs->current_z != rhs->current_z) {
    return false;
  }
  return true;
}

bool
servo_interfaces__action__MoveTo_Feedback__copy(
  const servo_interfaces__action__MoveTo_Feedback * input,
  servo_interfaces__action__MoveTo_Feedback * output)
{
  if (!input || !output) {
    return false;
  }
  // current_x
  output->current_x = input->current_x;
  // current_y
  output->current_y = input->current_y;
  // current_z
  output->current_z = input->current_z;
  return true;
}

servo_interfaces__action__MoveTo_Feedback *
servo_interfaces__action__MoveTo_Feedback__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__MoveTo_Feedback * msg = (servo_interfaces__action__MoveTo_Feedback *)allocator.allocate(sizeof(servo_interfaces__action__MoveTo_Feedback), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(servo_interfaces__action__MoveTo_Feedback));
  bool success = servo_interfaces__action__MoveTo_Feedback__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
servo_interfaces__action__MoveTo_Feedback__destroy(servo_interfaces__action__MoveTo_Feedback * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    servo_interfaces__action__MoveTo_Feedback__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
servo_interfaces__action__MoveTo_Feedback__Sequence__init(servo_interfaces__action__MoveTo_Feedback__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__MoveTo_Feedback * data = NULL;

  if (size) {
    data = (servo_interfaces__action__MoveTo_Feedback *)allocator.zero_allocate(size, sizeof(servo_interfaces__action__MoveTo_Feedback), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = servo_interfaces__action__MoveTo_Feedback__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        servo_interfaces__action__MoveTo_Feedback__fini(&data[i - 1]);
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
servo_interfaces__action__MoveTo_Feedback__Sequence__fini(servo_interfaces__action__MoveTo_Feedback__Sequence * array)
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
      servo_interfaces__action__MoveTo_Feedback__fini(&array->data[i]);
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

servo_interfaces__action__MoveTo_Feedback__Sequence *
servo_interfaces__action__MoveTo_Feedback__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__MoveTo_Feedback__Sequence * array = (servo_interfaces__action__MoveTo_Feedback__Sequence *)allocator.allocate(sizeof(servo_interfaces__action__MoveTo_Feedback__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = servo_interfaces__action__MoveTo_Feedback__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
servo_interfaces__action__MoveTo_Feedback__Sequence__destroy(servo_interfaces__action__MoveTo_Feedback__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    servo_interfaces__action__MoveTo_Feedback__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
servo_interfaces__action__MoveTo_Feedback__Sequence__are_equal(const servo_interfaces__action__MoveTo_Feedback__Sequence * lhs, const servo_interfaces__action__MoveTo_Feedback__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!servo_interfaces__action__MoveTo_Feedback__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
servo_interfaces__action__MoveTo_Feedback__Sequence__copy(
  const servo_interfaces__action__MoveTo_Feedback__Sequence * input,
  servo_interfaces__action__MoveTo_Feedback__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(servo_interfaces__action__MoveTo_Feedback);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    servo_interfaces__action__MoveTo_Feedback * data =
      (servo_interfaces__action__MoveTo_Feedback *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!servo_interfaces__action__MoveTo_Feedback__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          servo_interfaces__action__MoveTo_Feedback__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!servo_interfaces__action__MoveTo_Feedback__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `goal_id`
#include "unique_identifier_msgs/msg/detail/uuid__functions.h"
// Member `goal`
// already included above
// #include "servo_interfaces/action/detail/move_to__functions.h"

bool
servo_interfaces__action__MoveTo_SendGoal_Request__init(servo_interfaces__action__MoveTo_SendGoal_Request * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    servo_interfaces__action__MoveTo_SendGoal_Request__fini(msg);
    return false;
  }
  // goal
  if (!servo_interfaces__action__MoveTo_Goal__init(&msg->goal)) {
    servo_interfaces__action__MoveTo_SendGoal_Request__fini(msg);
    return false;
  }
  return true;
}

void
servo_interfaces__action__MoveTo_SendGoal_Request__fini(servo_interfaces__action__MoveTo_SendGoal_Request * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
  // goal
  servo_interfaces__action__MoveTo_Goal__fini(&msg->goal);
}

bool
servo_interfaces__action__MoveTo_SendGoal_Request__are_equal(const servo_interfaces__action__MoveTo_SendGoal_Request * lhs, const servo_interfaces__action__MoveTo_SendGoal_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__are_equal(
      &(lhs->goal_id), &(rhs->goal_id)))
  {
    return false;
  }
  // goal
  if (!servo_interfaces__action__MoveTo_Goal__are_equal(
      &(lhs->goal), &(rhs->goal)))
  {
    return false;
  }
  return true;
}

bool
servo_interfaces__action__MoveTo_SendGoal_Request__copy(
  const servo_interfaces__action__MoveTo_SendGoal_Request * input,
  servo_interfaces__action__MoveTo_SendGoal_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__copy(
      &(input->goal_id), &(output->goal_id)))
  {
    return false;
  }
  // goal
  if (!servo_interfaces__action__MoveTo_Goal__copy(
      &(input->goal), &(output->goal)))
  {
    return false;
  }
  return true;
}

servo_interfaces__action__MoveTo_SendGoal_Request *
servo_interfaces__action__MoveTo_SendGoal_Request__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__MoveTo_SendGoal_Request * msg = (servo_interfaces__action__MoveTo_SendGoal_Request *)allocator.allocate(sizeof(servo_interfaces__action__MoveTo_SendGoal_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(servo_interfaces__action__MoveTo_SendGoal_Request));
  bool success = servo_interfaces__action__MoveTo_SendGoal_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
servo_interfaces__action__MoveTo_SendGoal_Request__destroy(servo_interfaces__action__MoveTo_SendGoal_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    servo_interfaces__action__MoveTo_SendGoal_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
servo_interfaces__action__MoveTo_SendGoal_Request__Sequence__init(servo_interfaces__action__MoveTo_SendGoal_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__MoveTo_SendGoal_Request * data = NULL;

  if (size) {
    data = (servo_interfaces__action__MoveTo_SendGoal_Request *)allocator.zero_allocate(size, sizeof(servo_interfaces__action__MoveTo_SendGoal_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = servo_interfaces__action__MoveTo_SendGoal_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        servo_interfaces__action__MoveTo_SendGoal_Request__fini(&data[i - 1]);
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
servo_interfaces__action__MoveTo_SendGoal_Request__Sequence__fini(servo_interfaces__action__MoveTo_SendGoal_Request__Sequence * array)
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
      servo_interfaces__action__MoveTo_SendGoal_Request__fini(&array->data[i]);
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

servo_interfaces__action__MoveTo_SendGoal_Request__Sequence *
servo_interfaces__action__MoveTo_SendGoal_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__MoveTo_SendGoal_Request__Sequence * array = (servo_interfaces__action__MoveTo_SendGoal_Request__Sequence *)allocator.allocate(sizeof(servo_interfaces__action__MoveTo_SendGoal_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = servo_interfaces__action__MoveTo_SendGoal_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
servo_interfaces__action__MoveTo_SendGoal_Request__Sequence__destroy(servo_interfaces__action__MoveTo_SendGoal_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    servo_interfaces__action__MoveTo_SendGoal_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
servo_interfaces__action__MoveTo_SendGoal_Request__Sequence__are_equal(const servo_interfaces__action__MoveTo_SendGoal_Request__Sequence * lhs, const servo_interfaces__action__MoveTo_SendGoal_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!servo_interfaces__action__MoveTo_SendGoal_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
servo_interfaces__action__MoveTo_SendGoal_Request__Sequence__copy(
  const servo_interfaces__action__MoveTo_SendGoal_Request__Sequence * input,
  servo_interfaces__action__MoveTo_SendGoal_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(servo_interfaces__action__MoveTo_SendGoal_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    servo_interfaces__action__MoveTo_SendGoal_Request * data =
      (servo_interfaces__action__MoveTo_SendGoal_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!servo_interfaces__action__MoveTo_SendGoal_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          servo_interfaces__action__MoveTo_SendGoal_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!servo_interfaces__action__MoveTo_SendGoal_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__functions.h"

bool
servo_interfaces__action__MoveTo_SendGoal_Response__init(servo_interfaces__action__MoveTo_SendGoal_Response * msg)
{
  if (!msg) {
    return false;
  }
  // accepted
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    servo_interfaces__action__MoveTo_SendGoal_Response__fini(msg);
    return false;
  }
  return true;
}

void
servo_interfaces__action__MoveTo_SendGoal_Response__fini(servo_interfaces__action__MoveTo_SendGoal_Response * msg)
{
  if (!msg) {
    return;
  }
  // accepted
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
}

bool
servo_interfaces__action__MoveTo_SendGoal_Response__are_equal(const servo_interfaces__action__MoveTo_SendGoal_Response * lhs, const servo_interfaces__action__MoveTo_SendGoal_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // accepted
  if (lhs->accepted != rhs->accepted) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__are_equal(
      &(lhs->stamp), &(rhs->stamp)))
  {
    return false;
  }
  return true;
}

bool
servo_interfaces__action__MoveTo_SendGoal_Response__copy(
  const servo_interfaces__action__MoveTo_SendGoal_Response * input,
  servo_interfaces__action__MoveTo_SendGoal_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // accepted
  output->accepted = input->accepted;
  // stamp
  if (!builtin_interfaces__msg__Time__copy(
      &(input->stamp), &(output->stamp)))
  {
    return false;
  }
  return true;
}

servo_interfaces__action__MoveTo_SendGoal_Response *
servo_interfaces__action__MoveTo_SendGoal_Response__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__MoveTo_SendGoal_Response * msg = (servo_interfaces__action__MoveTo_SendGoal_Response *)allocator.allocate(sizeof(servo_interfaces__action__MoveTo_SendGoal_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(servo_interfaces__action__MoveTo_SendGoal_Response));
  bool success = servo_interfaces__action__MoveTo_SendGoal_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
servo_interfaces__action__MoveTo_SendGoal_Response__destroy(servo_interfaces__action__MoveTo_SendGoal_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    servo_interfaces__action__MoveTo_SendGoal_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
servo_interfaces__action__MoveTo_SendGoal_Response__Sequence__init(servo_interfaces__action__MoveTo_SendGoal_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__MoveTo_SendGoal_Response * data = NULL;

  if (size) {
    data = (servo_interfaces__action__MoveTo_SendGoal_Response *)allocator.zero_allocate(size, sizeof(servo_interfaces__action__MoveTo_SendGoal_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = servo_interfaces__action__MoveTo_SendGoal_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        servo_interfaces__action__MoveTo_SendGoal_Response__fini(&data[i - 1]);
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
servo_interfaces__action__MoveTo_SendGoal_Response__Sequence__fini(servo_interfaces__action__MoveTo_SendGoal_Response__Sequence * array)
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
      servo_interfaces__action__MoveTo_SendGoal_Response__fini(&array->data[i]);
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

servo_interfaces__action__MoveTo_SendGoal_Response__Sequence *
servo_interfaces__action__MoveTo_SendGoal_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__MoveTo_SendGoal_Response__Sequence * array = (servo_interfaces__action__MoveTo_SendGoal_Response__Sequence *)allocator.allocate(sizeof(servo_interfaces__action__MoveTo_SendGoal_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = servo_interfaces__action__MoveTo_SendGoal_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
servo_interfaces__action__MoveTo_SendGoal_Response__Sequence__destroy(servo_interfaces__action__MoveTo_SendGoal_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    servo_interfaces__action__MoveTo_SendGoal_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
servo_interfaces__action__MoveTo_SendGoal_Response__Sequence__are_equal(const servo_interfaces__action__MoveTo_SendGoal_Response__Sequence * lhs, const servo_interfaces__action__MoveTo_SendGoal_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!servo_interfaces__action__MoveTo_SendGoal_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
servo_interfaces__action__MoveTo_SendGoal_Response__Sequence__copy(
  const servo_interfaces__action__MoveTo_SendGoal_Response__Sequence * input,
  servo_interfaces__action__MoveTo_SendGoal_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(servo_interfaces__action__MoveTo_SendGoal_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    servo_interfaces__action__MoveTo_SendGoal_Response * data =
      (servo_interfaces__action__MoveTo_SendGoal_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!servo_interfaces__action__MoveTo_SendGoal_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          servo_interfaces__action__MoveTo_SendGoal_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!servo_interfaces__action__MoveTo_SendGoal_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `info`
#include "service_msgs/msg/detail/service_event_info__functions.h"
// Member `request`
// Member `response`
// already included above
// #include "servo_interfaces/action/detail/move_to__functions.h"

bool
servo_interfaces__action__MoveTo_SendGoal_Event__init(servo_interfaces__action__MoveTo_SendGoal_Event * msg)
{
  if (!msg) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__init(&msg->info)) {
    servo_interfaces__action__MoveTo_SendGoal_Event__fini(msg);
    return false;
  }
  // request
  if (!servo_interfaces__action__MoveTo_SendGoal_Request__Sequence__init(&msg->request, 0)) {
    servo_interfaces__action__MoveTo_SendGoal_Event__fini(msg);
    return false;
  }
  // response
  if (!servo_interfaces__action__MoveTo_SendGoal_Response__Sequence__init(&msg->response, 0)) {
    servo_interfaces__action__MoveTo_SendGoal_Event__fini(msg);
    return false;
  }
  return true;
}

void
servo_interfaces__action__MoveTo_SendGoal_Event__fini(servo_interfaces__action__MoveTo_SendGoal_Event * msg)
{
  if (!msg) {
    return;
  }
  // info
  service_msgs__msg__ServiceEventInfo__fini(&msg->info);
  // request
  servo_interfaces__action__MoveTo_SendGoal_Request__Sequence__fini(&msg->request);
  // response
  servo_interfaces__action__MoveTo_SendGoal_Response__Sequence__fini(&msg->response);
}

bool
servo_interfaces__action__MoveTo_SendGoal_Event__are_equal(const servo_interfaces__action__MoveTo_SendGoal_Event * lhs, const servo_interfaces__action__MoveTo_SendGoal_Event * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__are_equal(
      &(lhs->info), &(rhs->info)))
  {
    return false;
  }
  // request
  if (!servo_interfaces__action__MoveTo_SendGoal_Request__Sequence__are_equal(
      &(lhs->request), &(rhs->request)))
  {
    return false;
  }
  // response
  if (!servo_interfaces__action__MoveTo_SendGoal_Response__Sequence__are_equal(
      &(lhs->response), &(rhs->response)))
  {
    return false;
  }
  return true;
}

bool
servo_interfaces__action__MoveTo_SendGoal_Event__copy(
  const servo_interfaces__action__MoveTo_SendGoal_Event * input,
  servo_interfaces__action__MoveTo_SendGoal_Event * output)
{
  if (!input || !output) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__copy(
      &(input->info), &(output->info)))
  {
    return false;
  }
  // request
  if (!servo_interfaces__action__MoveTo_SendGoal_Request__Sequence__copy(
      &(input->request), &(output->request)))
  {
    return false;
  }
  // response
  if (!servo_interfaces__action__MoveTo_SendGoal_Response__Sequence__copy(
      &(input->response), &(output->response)))
  {
    return false;
  }
  return true;
}

servo_interfaces__action__MoveTo_SendGoal_Event *
servo_interfaces__action__MoveTo_SendGoal_Event__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__MoveTo_SendGoal_Event * msg = (servo_interfaces__action__MoveTo_SendGoal_Event *)allocator.allocate(sizeof(servo_interfaces__action__MoveTo_SendGoal_Event), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(servo_interfaces__action__MoveTo_SendGoal_Event));
  bool success = servo_interfaces__action__MoveTo_SendGoal_Event__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
servo_interfaces__action__MoveTo_SendGoal_Event__destroy(servo_interfaces__action__MoveTo_SendGoal_Event * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    servo_interfaces__action__MoveTo_SendGoal_Event__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
servo_interfaces__action__MoveTo_SendGoal_Event__Sequence__init(servo_interfaces__action__MoveTo_SendGoal_Event__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__MoveTo_SendGoal_Event * data = NULL;

  if (size) {
    data = (servo_interfaces__action__MoveTo_SendGoal_Event *)allocator.zero_allocate(size, sizeof(servo_interfaces__action__MoveTo_SendGoal_Event), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = servo_interfaces__action__MoveTo_SendGoal_Event__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        servo_interfaces__action__MoveTo_SendGoal_Event__fini(&data[i - 1]);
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
servo_interfaces__action__MoveTo_SendGoal_Event__Sequence__fini(servo_interfaces__action__MoveTo_SendGoal_Event__Sequence * array)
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
      servo_interfaces__action__MoveTo_SendGoal_Event__fini(&array->data[i]);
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

servo_interfaces__action__MoveTo_SendGoal_Event__Sequence *
servo_interfaces__action__MoveTo_SendGoal_Event__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__MoveTo_SendGoal_Event__Sequence * array = (servo_interfaces__action__MoveTo_SendGoal_Event__Sequence *)allocator.allocate(sizeof(servo_interfaces__action__MoveTo_SendGoal_Event__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = servo_interfaces__action__MoveTo_SendGoal_Event__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
servo_interfaces__action__MoveTo_SendGoal_Event__Sequence__destroy(servo_interfaces__action__MoveTo_SendGoal_Event__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    servo_interfaces__action__MoveTo_SendGoal_Event__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
servo_interfaces__action__MoveTo_SendGoal_Event__Sequence__are_equal(const servo_interfaces__action__MoveTo_SendGoal_Event__Sequence * lhs, const servo_interfaces__action__MoveTo_SendGoal_Event__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!servo_interfaces__action__MoveTo_SendGoal_Event__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
servo_interfaces__action__MoveTo_SendGoal_Event__Sequence__copy(
  const servo_interfaces__action__MoveTo_SendGoal_Event__Sequence * input,
  servo_interfaces__action__MoveTo_SendGoal_Event__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(servo_interfaces__action__MoveTo_SendGoal_Event);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    servo_interfaces__action__MoveTo_SendGoal_Event * data =
      (servo_interfaces__action__MoveTo_SendGoal_Event *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!servo_interfaces__action__MoveTo_SendGoal_Event__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          servo_interfaces__action__MoveTo_SendGoal_Event__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!servo_interfaces__action__MoveTo_SendGoal_Event__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `goal_id`
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__functions.h"

bool
servo_interfaces__action__MoveTo_GetResult_Request__init(servo_interfaces__action__MoveTo_GetResult_Request * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    servo_interfaces__action__MoveTo_GetResult_Request__fini(msg);
    return false;
  }
  return true;
}

void
servo_interfaces__action__MoveTo_GetResult_Request__fini(servo_interfaces__action__MoveTo_GetResult_Request * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
}

bool
servo_interfaces__action__MoveTo_GetResult_Request__are_equal(const servo_interfaces__action__MoveTo_GetResult_Request * lhs, const servo_interfaces__action__MoveTo_GetResult_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__are_equal(
      &(lhs->goal_id), &(rhs->goal_id)))
  {
    return false;
  }
  return true;
}

bool
servo_interfaces__action__MoveTo_GetResult_Request__copy(
  const servo_interfaces__action__MoveTo_GetResult_Request * input,
  servo_interfaces__action__MoveTo_GetResult_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__copy(
      &(input->goal_id), &(output->goal_id)))
  {
    return false;
  }
  return true;
}

servo_interfaces__action__MoveTo_GetResult_Request *
servo_interfaces__action__MoveTo_GetResult_Request__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__MoveTo_GetResult_Request * msg = (servo_interfaces__action__MoveTo_GetResult_Request *)allocator.allocate(sizeof(servo_interfaces__action__MoveTo_GetResult_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(servo_interfaces__action__MoveTo_GetResult_Request));
  bool success = servo_interfaces__action__MoveTo_GetResult_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
servo_interfaces__action__MoveTo_GetResult_Request__destroy(servo_interfaces__action__MoveTo_GetResult_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    servo_interfaces__action__MoveTo_GetResult_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
servo_interfaces__action__MoveTo_GetResult_Request__Sequence__init(servo_interfaces__action__MoveTo_GetResult_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__MoveTo_GetResult_Request * data = NULL;

  if (size) {
    data = (servo_interfaces__action__MoveTo_GetResult_Request *)allocator.zero_allocate(size, sizeof(servo_interfaces__action__MoveTo_GetResult_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = servo_interfaces__action__MoveTo_GetResult_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        servo_interfaces__action__MoveTo_GetResult_Request__fini(&data[i - 1]);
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
servo_interfaces__action__MoveTo_GetResult_Request__Sequence__fini(servo_interfaces__action__MoveTo_GetResult_Request__Sequence * array)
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
      servo_interfaces__action__MoveTo_GetResult_Request__fini(&array->data[i]);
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

servo_interfaces__action__MoveTo_GetResult_Request__Sequence *
servo_interfaces__action__MoveTo_GetResult_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__MoveTo_GetResult_Request__Sequence * array = (servo_interfaces__action__MoveTo_GetResult_Request__Sequence *)allocator.allocate(sizeof(servo_interfaces__action__MoveTo_GetResult_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = servo_interfaces__action__MoveTo_GetResult_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
servo_interfaces__action__MoveTo_GetResult_Request__Sequence__destroy(servo_interfaces__action__MoveTo_GetResult_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    servo_interfaces__action__MoveTo_GetResult_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
servo_interfaces__action__MoveTo_GetResult_Request__Sequence__are_equal(const servo_interfaces__action__MoveTo_GetResult_Request__Sequence * lhs, const servo_interfaces__action__MoveTo_GetResult_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!servo_interfaces__action__MoveTo_GetResult_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
servo_interfaces__action__MoveTo_GetResult_Request__Sequence__copy(
  const servo_interfaces__action__MoveTo_GetResult_Request__Sequence * input,
  servo_interfaces__action__MoveTo_GetResult_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(servo_interfaces__action__MoveTo_GetResult_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    servo_interfaces__action__MoveTo_GetResult_Request * data =
      (servo_interfaces__action__MoveTo_GetResult_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!servo_interfaces__action__MoveTo_GetResult_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          servo_interfaces__action__MoveTo_GetResult_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!servo_interfaces__action__MoveTo_GetResult_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `result`
// already included above
// #include "servo_interfaces/action/detail/move_to__functions.h"

bool
servo_interfaces__action__MoveTo_GetResult_Response__init(servo_interfaces__action__MoveTo_GetResult_Response * msg)
{
  if (!msg) {
    return false;
  }
  // status
  // result
  if (!servo_interfaces__action__MoveTo_Result__init(&msg->result)) {
    servo_interfaces__action__MoveTo_GetResult_Response__fini(msg);
    return false;
  }
  return true;
}

void
servo_interfaces__action__MoveTo_GetResult_Response__fini(servo_interfaces__action__MoveTo_GetResult_Response * msg)
{
  if (!msg) {
    return;
  }
  // status
  // result
  servo_interfaces__action__MoveTo_Result__fini(&msg->result);
}

bool
servo_interfaces__action__MoveTo_GetResult_Response__are_equal(const servo_interfaces__action__MoveTo_GetResult_Response * lhs, const servo_interfaces__action__MoveTo_GetResult_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // status
  if (lhs->status != rhs->status) {
    return false;
  }
  // result
  if (!servo_interfaces__action__MoveTo_Result__are_equal(
      &(lhs->result), &(rhs->result)))
  {
    return false;
  }
  return true;
}

bool
servo_interfaces__action__MoveTo_GetResult_Response__copy(
  const servo_interfaces__action__MoveTo_GetResult_Response * input,
  servo_interfaces__action__MoveTo_GetResult_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // status
  output->status = input->status;
  // result
  if (!servo_interfaces__action__MoveTo_Result__copy(
      &(input->result), &(output->result)))
  {
    return false;
  }
  return true;
}

servo_interfaces__action__MoveTo_GetResult_Response *
servo_interfaces__action__MoveTo_GetResult_Response__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__MoveTo_GetResult_Response * msg = (servo_interfaces__action__MoveTo_GetResult_Response *)allocator.allocate(sizeof(servo_interfaces__action__MoveTo_GetResult_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(servo_interfaces__action__MoveTo_GetResult_Response));
  bool success = servo_interfaces__action__MoveTo_GetResult_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
servo_interfaces__action__MoveTo_GetResult_Response__destroy(servo_interfaces__action__MoveTo_GetResult_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    servo_interfaces__action__MoveTo_GetResult_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
servo_interfaces__action__MoveTo_GetResult_Response__Sequence__init(servo_interfaces__action__MoveTo_GetResult_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__MoveTo_GetResult_Response * data = NULL;

  if (size) {
    data = (servo_interfaces__action__MoveTo_GetResult_Response *)allocator.zero_allocate(size, sizeof(servo_interfaces__action__MoveTo_GetResult_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = servo_interfaces__action__MoveTo_GetResult_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        servo_interfaces__action__MoveTo_GetResult_Response__fini(&data[i - 1]);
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
servo_interfaces__action__MoveTo_GetResult_Response__Sequence__fini(servo_interfaces__action__MoveTo_GetResult_Response__Sequence * array)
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
      servo_interfaces__action__MoveTo_GetResult_Response__fini(&array->data[i]);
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

servo_interfaces__action__MoveTo_GetResult_Response__Sequence *
servo_interfaces__action__MoveTo_GetResult_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__MoveTo_GetResult_Response__Sequence * array = (servo_interfaces__action__MoveTo_GetResult_Response__Sequence *)allocator.allocate(sizeof(servo_interfaces__action__MoveTo_GetResult_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = servo_interfaces__action__MoveTo_GetResult_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
servo_interfaces__action__MoveTo_GetResult_Response__Sequence__destroy(servo_interfaces__action__MoveTo_GetResult_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    servo_interfaces__action__MoveTo_GetResult_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
servo_interfaces__action__MoveTo_GetResult_Response__Sequence__are_equal(const servo_interfaces__action__MoveTo_GetResult_Response__Sequence * lhs, const servo_interfaces__action__MoveTo_GetResult_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!servo_interfaces__action__MoveTo_GetResult_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
servo_interfaces__action__MoveTo_GetResult_Response__Sequence__copy(
  const servo_interfaces__action__MoveTo_GetResult_Response__Sequence * input,
  servo_interfaces__action__MoveTo_GetResult_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(servo_interfaces__action__MoveTo_GetResult_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    servo_interfaces__action__MoveTo_GetResult_Response * data =
      (servo_interfaces__action__MoveTo_GetResult_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!servo_interfaces__action__MoveTo_GetResult_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          servo_interfaces__action__MoveTo_GetResult_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!servo_interfaces__action__MoveTo_GetResult_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `info`
// already included above
// #include "service_msgs/msg/detail/service_event_info__functions.h"
// Member `request`
// Member `response`
// already included above
// #include "servo_interfaces/action/detail/move_to__functions.h"

bool
servo_interfaces__action__MoveTo_GetResult_Event__init(servo_interfaces__action__MoveTo_GetResult_Event * msg)
{
  if (!msg) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__init(&msg->info)) {
    servo_interfaces__action__MoveTo_GetResult_Event__fini(msg);
    return false;
  }
  // request
  if (!servo_interfaces__action__MoveTo_GetResult_Request__Sequence__init(&msg->request, 0)) {
    servo_interfaces__action__MoveTo_GetResult_Event__fini(msg);
    return false;
  }
  // response
  if (!servo_interfaces__action__MoveTo_GetResult_Response__Sequence__init(&msg->response, 0)) {
    servo_interfaces__action__MoveTo_GetResult_Event__fini(msg);
    return false;
  }
  return true;
}

void
servo_interfaces__action__MoveTo_GetResult_Event__fini(servo_interfaces__action__MoveTo_GetResult_Event * msg)
{
  if (!msg) {
    return;
  }
  // info
  service_msgs__msg__ServiceEventInfo__fini(&msg->info);
  // request
  servo_interfaces__action__MoveTo_GetResult_Request__Sequence__fini(&msg->request);
  // response
  servo_interfaces__action__MoveTo_GetResult_Response__Sequence__fini(&msg->response);
}

bool
servo_interfaces__action__MoveTo_GetResult_Event__are_equal(const servo_interfaces__action__MoveTo_GetResult_Event * lhs, const servo_interfaces__action__MoveTo_GetResult_Event * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__are_equal(
      &(lhs->info), &(rhs->info)))
  {
    return false;
  }
  // request
  if (!servo_interfaces__action__MoveTo_GetResult_Request__Sequence__are_equal(
      &(lhs->request), &(rhs->request)))
  {
    return false;
  }
  // response
  if (!servo_interfaces__action__MoveTo_GetResult_Response__Sequence__are_equal(
      &(lhs->response), &(rhs->response)))
  {
    return false;
  }
  return true;
}

bool
servo_interfaces__action__MoveTo_GetResult_Event__copy(
  const servo_interfaces__action__MoveTo_GetResult_Event * input,
  servo_interfaces__action__MoveTo_GetResult_Event * output)
{
  if (!input || !output) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__copy(
      &(input->info), &(output->info)))
  {
    return false;
  }
  // request
  if (!servo_interfaces__action__MoveTo_GetResult_Request__Sequence__copy(
      &(input->request), &(output->request)))
  {
    return false;
  }
  // response
  if (!servo_interfaces__action__MoveTo_GetResult_Response__Sequence__copy(
      &(input->response), &(output->response)))
  {
    return false;
  }
  return true;
}

servo_interfaces__action__MoveTo_GetResult_Event *
servo_interfaces__action__MoveTo_GetResult_Event__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__MoveTo_GetResult_Event * msg = (servo_interfaces__action__MoveTo_GetResult_Event *)allocator.allocate(sizeof(servo_interfaces__action__MoveTo_GetResult_Event), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(servo_interfaces__action__MoveTo_GetResult_Event));
  bool success = servo_interfaces__action__MoveTo_GetResult_Event__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
servo_interfaces__action__MoveTo_GetResult_Event__destroy(servo_interfaces__action__MoveTo_GetResult_Event * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    servo_interfaces__action__MoveTo_GetResult_Event__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
servo_interfaces__action__MoveTo_GetResult_Event__Sequence__init(servo_interfaces__action__MoveTo_GetResult_Event__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__MoveTo_GetResult_Event * data = NULL;

  if (size) {
    data = (servo_interfaces__action__MoveTo_GetResult_Event *)allocator.zero_allocate(size, sizeof(servo_interfaces__action__MoveTo_GetResult_Event), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = servo_interfaces__action__MoveTo_GetResult_Event__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        servo_interfaces__action__MoveTo_GetResult_Event__fini(&data[i - 1]);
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
servo_interfaces__action__MoveTo_GetResult_Event__Sequence__fini(servo_interfaces__action__MoveTo_GetResult_Event__Sequence * array)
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
      servo_interfaces__action__MoveTo_GetResult_Event__fini(&array->data[i]);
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

servo_interfaces__action__MoveTo_GetResult_Event__Sequence *
servo_interfaces__action__MoveTo_GetResult_Event__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__MoveTo_GetResult_Event__Sequence * array = (servo_interfaces__action__MoveTo_GetResult_Event__Sequence *)allocator.allocate(sizeof(servo_interfaces__action__MoveTo_GetResult_Event__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = servo_interfaces__action__MoveTo_GetResult_Event__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
servo_interfaces__action__MoveTo_GetResult_Event__Sequence__destroy(servo_interfaces__action__MoveTo_GetResult_Event__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    servo_interfaces__action__MoveTo_GetResult_Event__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
servo_interfaces__action__MoveTo_GetResult_Event__Sequence__are_equal(const servo_interfaces__action__MoveTo_GetResult_Event__Sequence * lhs, const servo_interfaces__action__MoveTo_GetResult_Event__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!servo_interfaces__action__MoveTo_GetResult_Event__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
servo_interfaces__action__MoveTo_GetResult_Event__Sequence__copy(
  const servo_interfaces__action__MoveTo_GetResult_Event__Sequence * input,
  servo_interfaces__action__MoveTo_GetResult_Event__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(servo_interfaces__action__MoveTo_GetResult_Event);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    servo_interfaces__action__MoveTo_GetResult_Event * data =
      (servo_interfaces__action__MoveTo_GetResult_Event *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!servo_interfaces__action__MoveTo_GetResult_Event__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          servo_interfaces__action__MoveTo_GetResult_Event__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!servo_interfaces__action__MoveTo_GetResult_Event__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `goal_id`
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__functions.h"
// Member `feedback`
// already included above
// #include "servo_interfaces/action/detail/move_to__functions.h"

bool
servo_interfaces__action__MoveTo_FeedbackMessage__init(servo_interfaces__action__MoveTo_FeedbackMessage * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    servo_interfaces__action__MoveTo_FeedbackMessage__fini(msg);
    return false;
  }
  // feedback
  if (!servo_interfaces__action__MoveTo_Feedback__init(&msg->feedback)) {
    servo_interfaces__action__MoveTo_FeedbackMessage__fini(msg);
    return false;
  }
  return true;
}

void
servo_interfaces__action__MoveTo_FeedbackMessage__fini(servo_interfaces__action__MoveTo_FeedbackMessage * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
  // feedback
  servo_interfaces__action__MoveTo_Feedback__fini(&msg->feedback);
}

bool
servo_interfaces__action__MoveTo_FeedbackMessage__are_equal(const servo_interfaces__action__MoveTo_FeedbackMessage * lhs, const servo_interfaces__action__MoveTo_FeedbackMessage * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__are_equal(
      &(lhs->goal_id), &(rhs->goal_id)))
  {
    return false;
  }
  // feedback
  if (!servo_interfaces__action__MoveTo_Feedback__are_equal(
      &(lhs->feedback), &(rhs->feedback)))
  {
    return false;
  }
  return true;
}

bool
servo_interfaces__action__MoveTo_FeedbackMessage__copy(
  const servo_interfaces__action__MoveTo_FeedbackMessage * input,
  servo_interfaces__action__MoveTo_FeedbackMessage * output)
{
  if (!input || !output) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__copy(
      &(input->goal_id), &(output->goal_id)))
  {
    return false;
  }
  // feedback
  if (!servo_interfaces__action__MoveTo_Feedback__copy(
      &(input->feedback), &(output->feedback)))
  {
    return false;
  }
  return true;
}

servo_interfaces__action__MoveTo_FeedbackMessage *
servo_interfaces__action__MoveTo_FeedbackMessage__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__MoveTo_FeedbackMessage * msg = (servo_interfaces__action__MoveTo_FeedbackMessage *)allocator.allocate(sizeof(servo_interfaces__action__MoveTo_FeedbackMessage), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(servo_interfaces__action__MoveTo_FeedbackMessage));
  bool success = servo_interfaces__action__MoveTo_FeedbackMessage__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
servo_interfaces__action__MoveTo_FeedbackMessage__destroy(servo_interfaces__action__MoveTo_FeedbackMessage * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    servo_interfaces__action__MoveTo_FeedbackMessage__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
servo_interfaces__action__MoveTo_FeedbackMessage__Sequence__init(servo_interfaces__action__MoveTo_FeedbackMessage__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__MoveTo_FeedbackMessage * data = NULL;

  if (size) {
    data = (servo_interfaces__action__MoveTo_FeedbackMessage *)allocator.zero_allocate(size, sizeof(servo_interfaces__action__MoveTo_FeedbackMessage), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = servo_interfaces__action__MoveTo_FeedbackMessage__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        servo_interfaces__action__MoveTo_FeedbackMessage__fini(&data[i - 1]);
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
servo_interfaces__action__MoveTo_FeedbackMessage__Sequence__fini(servo_interfaces__action__MoveTo_FeedbackMessage__Sequence * array)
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
      servo_interfaces__action__MoveTo_FeedbackMessage__fini(&array->data[i]);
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

servo_interfaces__action__MoveTo_FeedbackMessage__Sequence *
servo_interfaces__action__MoveTo_FeedbackMessage__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__MoveTo_FeedbackMessage__Sequence * array = (servo_interfaces__action__MoveTo_FeedbackMessage__Sequence *)allocator.allocate(sizeof(servo_interfaces__action__MoveTo_FeedbackMessage__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = servo_interfaces__action__MoveTo_FeedbackMessage__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
servo_interfaces__action__MoveTo_FeedbackMessage__Sequence__destroy(servo_interfaces__action__MoveTo_FeedbackMessage__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    servo_interfaces__action__MoveTo_FeedbackMessage__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
servo_interfaces__action__MoveTo_FeedbackMessage__Sequence__are_equal(const servo_interfaces__action__MoveTo_FeedbackMessage__Sequence * lhs, const servo_interfaces__action__MoveTo_FeedbackMessage__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!servo_interfaces__action__MoveTo_FeedbackMessage__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
servo_interfaces__action__MoveTo_FeedbackMessage__Sequence__copy(
  const servo_interfaces__action__MoveTo_FeedbackMessage__Sequence * input,
  servo_interfaces__action__MoveTo_FeedbackMessage__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(servo_interfaces__action__MoveTo_FeedbackMessage);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    servo_interfaces__action__MoveTo_FeedbackMessage * data =
      (servo_interfaces__action__MoveTo_FeedbackMessage *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!servo_interfaces__action__MoveTo_FeedbackMessage__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          servo_interfaces__action__MoveTo_FeedbackMessage__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!servo_interfaces__action__MoveTo_FeedbackMessage__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
