// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from servo_interfaces:action/RunProgram.idl
// generated code does not contain a copyright notice
#include "servo_interfaces/action/detail/run_program__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `program_json`
// Member `points_json`
#include "rosidl_runtime_c/string_functions.h"

bool
servo_interfaces__action__RunProgram_Goal__init(servo_interfaces__action__RunProgram_Goal * msg)
{
  if (!msg) {
    return false;
  }
  // program_json
  if (!rosidl_runtime_c__String__init(&msg->program_json)) {
    servo_interfaces__action__RunProgram_Goal__fini(msg);
    return false;
  }
  // points_json
  if (!rosidl_runtime_c__String__init(&msg->points_json)) {
    servo_interfaces__action__RunProgram_Goal__fini(msg);
    return false;
  }
  return true;
}

void
servo_interfaces__action__RunProgram_Goal__fini(servo_interfaces__action__RunProgram_Goal * msg)
{
  if (!msg) {
    return;
  }
  // program_json
  rosidl_runtime_c__String__fini(&msg->program_json);
  // points_json
  rosidl_runtime_c__String__fini(&msg->points_json);
}

bool
servo_interfaces__action__RunProgram_Goal__are_equal(const servo_interfaces__action__RunProgram_Goal * lhs, const servo_interfaces__action__RunProgram_Goal * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // program_json
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->program_json), &(rhs->program_json)))
  {
    return false;
  }
  // points_json
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->points_json), &(rhs->points_json)))
  {
    return false;
  }
  return true;
}

bool
servo_interfaces__action__RunProgram_Goal__copy(
  const servo_interfaces__action__RunProgram_Goal * input,
  servo_interfaces__action__RunProgram_Goal * output)
{
  if (!input || !output) {
    return false;
  }
  // program_json
  if (!rosidl_runtime_c__String__copy(
      &(input->program_json), &(output->program_json)))
  {
    return false;
  }
  // points_json
  if (!rosidl_runtime_c__String__copy(
      &(input->points_json), &(output->points_json)))
  {
    return false;
  }
  return true;
}

servo_interfaces__action__RunProgram_Goal *
servo_interfaces__action__RunProgram_Goal__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__RunProgram_Goal * msg = (servo_interfaces__action__RunProgram_Goal *)allocator.allocate(sizeof(servo_interfaces__action__RunProgram_Goal), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(servo_interfaces__action__RunProgram_Goal));
  bool success = servo_interfaces__action__RunProgram_Goal__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
servo_interfaces__action__RunProgram_Goal__destroy(servo_interfaces__action__RunProgram_Goal * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    servo_interfaces__action__RunProgram_Goal__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
servo_interfaces__action__RunProgram_Goal__Sequence__init(servo_interfaces__action__RunProgram_Goal__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__RunProgram_Goal * data = NULL;

  if (size) {
    data = (servo_interfaces__action__RunProgram_Goal *)allocator.zero_allocate(size, sizeof(servo_interfaces__action__RunProgram_Goal), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = servo_interfaces__action__RunProgram_Goal__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        servo_interfaces__action__RunProgram_Goal__fini(&data[i - 1]);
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
servo_interfaces__action__RunProgram_Goal__Sequence__fini(servo_interfaces__action__RunProgram_Goal__Sequence * array)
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
      servo_interfaces__action__RunProgram_Goal__fini(&array->data[i]);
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

servo_interfaces__action__RunProgram_Goal__Sequence *
servo_interfaces__action__RunProgram_Goal__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__RunProgram_Goal__Sequence * array = (servo_interfaces__action__RunProgram_Goal__Sequence *)allocator.allocate(sizeof(servo_interfaces__action__RunProgram_Goal__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = servo_interfaces__action__RunProgram_Goal__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
servo_interfaces__action__RunProgram_Goal__Sequence__destroy(servo_interfaces__action__RunProgram_Goal__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    servo_interfaces__action__RunProgram_Goal__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
servo_interfaces__action__RunProgram_Goal__Sequence__are_equal(const servo_interfaces__action__RunProgram_Goal__Sequence * lhs, const servo_interfaces__action__RunProgram_Goal__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!servo_interfaces__action__RunProgram_Goal__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
servo_interfaces__action__RunProgram_Goal__Sequence__copy(
  const servo_interfaces__action__RunProgram_Goal__Sequence * input,
  servo_interfaces__action__RunProgram_Goal__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(servo_interfaces__action__RunProgram_Goal);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    servo_interfaces__action__RunProgram_Goal * data =
      (servo_interfaces__action__RunProgram_Goal *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!servo_interfaces__action__RunProgram_Goal__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          servo_interfaces__action__RunProgram_Goal__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!servo_interfaces__action__RunProgram_Goal__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `abort_reason`
// already included above
// #include "rosidl_runtime_c/string_functions.h"

bool
servo_interfaces__action__RunProgram_Result__init(servo_interfaces__action__RunProgram_Result * msg)
{
  if (!msg) {
    return false;
  }
  // success
  // lines_executed
  // abort_reason
  if (!rosidl_runtime_c__String__init(&msg->abort_reason)) {
    servo_interfaces__action__RunProgram_Result__fini(msg);
    return false;
  }
  return true;
}

void
servo_interfaces__action__RunProgram_Result__fini(servo_interfaces__action__RunProgram_Result * msg)
{
  if (!msg) {
    return;
  }
  // success
  // lines_executed
  // abort_reason
  rosidl_runtime_c__String__fini(&msg->abort_reason);
}

bool
servo_interfaces__action__RunProgram_Result__are_equal(const servo_interfaces__action__RunProgram_Result * lhs, const servo_interfaces__action__RunProgram_Result * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // success
  if (lhs->success != rhs->success) {
    return false;
  }
  // lines_executed
  if (lhs->lines_executed != rhs->lines_executed) {
    return false;
  }
  // abort_reason
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->abort_reason), &(rhs->abort_reason)))
  {
    return false;
  }
  return true;
}

bool
servo_interfaces__action__RunProgram_Result__copy(
  const servo_interfaces__action__RunProgram_Result * input,
  servo_interfaces__action__RunProgram_Result * output)
{
  if (!input || !output) {
    return false;
  }
  // success
  output->success = input->success;
  // lines_executed
  output->lines_executed = input->lines_executed;
  // abort_reason
  if (!rosidl_runtime_c__String__copy(
      &(input->abort_reason), &(output->abort_reason)))
  {
    return false;
  }
  return true;
}

servo_interfaces__action__RunProgram_Result *
servo_interfaces__action__RunProgram_Result__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__RunProgram_Result * msg = (servo_interfaces__action__RunProgram_Result *)allocator.allocate(sizeof(servo_interfaces__action__RunProgram_Result), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(servo_interfaces__action__RunProgram_Result));
  bool success = servo_interfaces__action__RunProgram_Result__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
servo_interfaces__action__RunProgram_Result__destroy(servo_interfaces__action__RunProgram_Result * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    servo_interfaces__action__RunProgram_Result__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
servo_interfaces__action__RunProgram_Result__Sequence__init(servo_interfaces__action__RunProgram_Result__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__RunProgram_Result * data = NULL;

  if (size) {
    data = (servo_interfaces__action__RunProgram_Result *)allocator.zero_allocate(size, sizeof(servo_interfaces__action__RunProgram_Result), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = servo_interfaces__action__RunProgram_Result__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        servo_interfaces__action__RunProgram_Result__fini(&data[i - 1]);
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
servo_interfaces__action__RunProgram_Result__Sequence__fini(servo_interfaces__action__RunProgram_Result__Sequence * array)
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
      servo_interfaces__action__RunProgram_Result__fini(&array->data[i]);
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

servo_interfaces__action__RunProgram_Result__Sequence *
servo_interfaces__action__RunProgram_Result__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__RunProgram_Result__Sequence * array = (servo_interfaces__action__RunProgram_Result__Sequence *)allocator.allocate(sizeof(servo_interfaces__action__RunProgram_Result__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = servo_interfaces__action__RunProgram_Result__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
servo_interfaces__action__RunProgram_Result__Sequence__destroy(servo_interfaces__action__RunProgram_Result__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    servo_interfaces__action__RunProgram_Result__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
servo_interfaces__action__RunProgram_Result__Sequence__are_equal(const servo_interfaces__action__RunProgram_Result__Sequence * lhs, const servo_interfaces__action__RunProgram_Result__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!servo_interfaces__action__RunProgram_Result__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
servo_interfaces__action__RunProgram_Result__Sequence__copy(
  const servo_interfaces__action__RunProgram_Result__Sequence * input,
  servo_interfaces__action__RunProgram_Result__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(servo_interfaces__action__RunProgram_Result);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    servo_interfaces__action__RunProgram_Result * data =
      (servo_interfaces__action__RunProgram_Result *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!servo_interfaces__action__RunProgram_Result__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          servo_interfaces__action__RunProgram_Result__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!servo_interfaces__action__RunProgram_Result__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `current_command`
// already included above
// #include "rosidl_runtime_c/string_functions.h"

bool
servo_interfaces__action__RunProgram_Feedback__init(servo_interfaces__action__RunProgram_Feedback * msg)
{
  if (!msg) {
    return false;
  }
  // current_line
  // current_command
  if (!rosidl_runtime_c__String__init(&msg->current_command)) {
    servo_interfaces__action__RunProgram_Feedback__fini(msg);
    return false;
  }
  // pos_x
  // pos_y
  // pos_z
  // loop_depth
  // loop_iteration
  return true;
}

void
servo_interfaces__action__RunProgram_Feedback__fini(servo_interfaces__action__RunProgram_Feedback * msg)
{
  if (!msg) {
    return;
  }
  // current_line
  // current_command
  rosidl_runtime_c__String__fini(&msg->current_command);
  // pos_x
  // pos_y
  // pos_z
  // loop_depth
  // loop_iteration
}

bool
servo_interfaces__action__RunProgram_Feedback__are_equal(const servo_interfaces__action__RunProgram_Feedback * lhs, const servo_interfaces__action__RunProgram_Feedback * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // current_line
  if (lhs->current_line != rhs->current_line) {
    return false;
  }
  // current_command
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->current_command), &(rhs->current_command)))
  {
    return false;
  }
  // pos_x
  if (lhs->pos_x != rhs->pos_x) {
    return false;
  }
  // pos_y
  if (lhs->pos_y != rhs->pos_y) {
    return false;
  }
  // pos_z
  if (lhs->pos_z != rhs->pos_z) {
    return false;
  }
  // loop_depth
  if (lhs->loop_depth != rhs->loop_depth) {
    return false;
  }
  // loop_iteration
  if (lhs->loop_iteration != rhs->loop_iteration) {
    return false;
  }
  return true;
}

bool
servo_interfaces__action__RunProgram_Feedback__copy(
  const servo_interfaces__action__RunProgram_Feedback * input,
  servo_interfaces__action__RunProgram_Feedback * output)
{
  if (!input || !output) {
    return false;
  }
  // current_line
  output->current_line = input->current_line;
  // current_command
  if (!rosidl_runtime_c__String__copy(
      &(input->current_command), &(output->current_command)))
  {
    return false;
  }
  // pos_x
  output->pos_x = input->pos_x;
  // pos_y
  output->pos_y = input->pos_y;
  // pos_z
  output->pos_z = input->pos_z;
  // loop_depth
  output->loop_depth = input->loop_depth;
  // loop_iteration
  output->loop_iteration = input->loop_iteration;
  return true;
}

servo_interfaces__action__RunProgram_Feedback *
servo_interfaces__action__RunProgram_Feedback__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__RunProgram_Feedback * msg = (servo_interfaces__action__RunProgram_Feedback *)allocator.allocate(sizeof(servo_interfaces__action__RunProgram_Feedback), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(servo_interfaces__action__RunProgram_Feedback));
  bool success = servo_interfaces__action__RunProgram_Feedback__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
servo_interfaces__action__RunProgram_Feedback__destroy(servo_interfaces__action__RunProgram_Feedback * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    servo_interfaces__action__RunProgram_Feedback__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
servo_interfaces__action__RunProgram_Feedback__Sequence__init(servo_interfaces__action__RunProgram_Feedback__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__RunProgram_Feedback * data = NULL;

  if (size) {
    data = (servo_interfaces__action__RunProgram_Feedback *)allocator.zero_allocate(size, sizeof(servo_interfaces__action__RunProgram_Feedback), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = servo_interfaces__action__RunProgram_Feedback__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        servo_interfaces__action__RunProgram_Feedback__fini(&data[i - 1]);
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
servo_interfaces__action__RunProgram_Feedback__Sequence__fini(servo_interfaces__action__RunProgram_Feedback__Sequence * array)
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
      servo_interfaces__action__RunProgram_Feedback__fini(&array->data[i]);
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

servo_interfaces__action__RunProgram_Feedback__Sequence *
servo_interfaces__action__RunProgram_Feedback__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__RunProgram_Feedback__Sequence * array = (servo_interfaces__action__RunProgram_Feedback__Sequence *)allocator.allocate(sizeof(servo_interfaces__action__RunProgram_Feedback__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = servo_interfaces__action__RunProgram_Feedback__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
servo_interfaces__action__RunProgram_Feedback__Sequence__destroy(servo_interfaces__action__RunProgram_Feedback__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    servo_interfaces__action__RunProgram_Feedback__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
servo_interfaces__action__RunProgram_Feedback__Sequence__are_equal(const servo_interfaces__action__RunProgram_Feedback__Sequence * lhs, const servo_interfaces__action__RunProgram_Feedback__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!servo_interfaces__action__RunProgram_Feedback__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
servo_interfaces__action__RunProgram_Feedback__Sequence__copy(
  const servo_interfaces__action__RunProgram_Feedback__Sequence * input,
  servo_interfaces__action__RunProgram_Feedback__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(servo_interfaces__action__RunProgram_Feedback);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    servo_interfaces__action__RunProgram_Feedback * data =
      (servo_interfaces__action__RunProgram_Feedback *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!servo_interfaces__action__RunProgram_Feedback__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          servo_interfaces__action__RunProgram_Feedback__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!servo_interfaces__action__RunProgram_Feedback__copy(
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
// #include "servo_interfaces/action/detail/run_program__functions.h"

bool
servo_interfaces__action__RunProgram_SendGoal_Request__init(servo_interfaces__action__RunProgram_SendGoal_Request * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    servo_interfaces__action__RunProgram_SendGoal_Request__fini(msg);
    return false;
  }
  // goal
  if (!servo_interfaces__action__RunProgram_Goal__init(&msg->goal)) {
    servo_interfaces__action__RunProgram_SendGoal_Request__fini(msg);
    return false;
  }
  return true;
}

void
servo_interfaces__action__RunProgram_SendGoal_Request__fini(servo_interfaces__action__RunProgram_SendGoal_Request * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
  // goal
  servo_interfaces__action__RunProgram_Goal__fini(&msg->goal);
}

bool
servo_interfaces__action__RunProgram_SendGoal_Request__are_equal(const servo_interfaces__action__RunProgram_SendGoal_Request * lhs, const servo_interfaces__action__RunProgram_SendGoal_Request * rhs)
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
  if (!servo_interfaces__action__RunProgram_Goal__are_equal(
      &(lhs->goal), &(rhs->goal)))
  {
    return false;
  }
  return true;
}

bool
servo_interfaces__action__RunProgram_SendGoal_Request__copy(
  const servo_interfaces__action__RunProgram_SendGoal_Request * input,
  servo_interfaces__action__RunProgram_SendGoal_Request * output)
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
  if (!servo_interfaces__action__RunProgram_Goal__copy(
      &(input->goal), &(output->goal)))
  {
    return false;
  }
  return true;
}

servo_interfaces__action__RunProgram_SendGoal_Request *
servo_interfaces__action__RunProgram_SendGoal_Request__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__RunProgram_SendGoal_Request * msg = (servo_interfaces__action__RunProgram_SendGoal_Request *)allocator.allocate(sizeof(servo_interfaces__action__RunProgram_SendGoal_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(servo_interfaces__action__RunProgram_SendGoal_Request));
  bool success = servo_interfaces__action__RunProgram_SendGoal_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
servo_interfaces__action__RunProgram_SendGoal_Request__destroy(servo_interfaces__action__RunProgram_SendGoal_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    servo_interfaces__action__RunProgram_SendGoal_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
servo_interfaces__action__RunProgram_SendGoal_Request__Sequence__init(servo_interfaces__action__RunProgram_SendGoal_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__RunProgram_SendGoal_Request * data = NULL;

  if (size) {
    data = (servo_interfaces__action__RunProgram_SendGoal_Request *)allocator.zero_allocate(size, sizeof(servo_interfaces__action__RunProgram_SendGoal_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = servo_interfaces__action__RunProgram_SendGoal_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        servo_interfaces__action__RunProgram_SendGoal_Request__fini(&data[i - 1]);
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
servo_interfaces__action__RunProgram_SendGoal_Request__Sequence__fini(servo_interfaces__action__RunProgram_SendGoal_Request__Sequence * array)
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
      servo_interfaces__action__RunProgram_SendGoal_Request__fini(&array->data[i]);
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

servo_interfaces__action__RunProgram_SendGoal_Request__Sequence *
servo_interfaces__action__RunProgram_SendGoal_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__RunProgram_SendGoal_Request__Sequence * array = (servo_interfaces__action__RunProgram_SendGoal_Request__Sequence *)allocator.allocate(sizeof(servo_interfaces__action__RunProgram_SendGoal_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = servo_interfaces__action__RunProgram_SendGoal_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
servo_interfaces__action__RunProgram_SendGoal_Request__Sequence__destroy(servo_interfaces__action__RunProgram_SendGoal_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    servo_interfaces__action__RunProgram_SendGoal_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
servo_interfaces__action__RunProgram_SendGoal_Request__Sequence__are_equal(const servo_interfaces__action__RunProgram_SendGoal_Request__Sequence * lhs, const servo_interfaces__action__RunProgram_SendGoal_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!servo_interfaces__action__RunProgram_SendGoal_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
servo_interfaces__action__RunProgram_SendGoal_Request__Sequence__copy(
  const servo_interfaces__action__RunProgram_SendGoal_Request__Sequence * input,
  servo_interfaces__action__RunProgram_SendGoal_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(servo_interfaces__action__RunProgram_SendGoal_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    servo_interfaces__action__RunProgram_SendGoal_Request * data =
      (servo_interfaces__action__RunProgram_SendGoal_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!servo_interfaces__action__RunProgram_SendGoal_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          servo_interfaces__action__RunProgram_SendGoal_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!servo_interfaces__action__RunProgram_SendGoal_Request__copy(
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
servo_interfaces__action__RunProgram_SendGoal_Response__init(servo_interfaces__action__RunProgram_SendGoal_Response * msg)
{
  if (!msg) {
    return false;
  }
  // accepted
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    servo_interfaces__action__RunProgram_SendGoal_Response__fini(msg);
    return false;
  }
  return true;
}

void
servo_interfaces__action__RunProgram_SendGoal_Response__fini(servo_interfaces__action__RunProgram_SendGoal_Response * msg)
{
  if (!msg) {
    return;
  }
  // accepted
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
}

bool
servo_interfaces__action__RunProgram_SendGoal_Response__are_equal(const servo_interfaces__action__RunProgram_SendGoal_Response * lhs, const servo_interfaces__action__RunProgram_SendGoal_Response * rhs)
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
servo_interfaces__action__RunProgram_SendGoal_Response__copy(
  const servo_interfaces__action__RunProgram_SendGoal_Response * input,
  servo_interfaces__action__RunProgram_SendGoal_Response * output)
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

servo_interfaces__action__RunProgram_SendGoal_Response *
servo_interfaces__action__RunProgram_SendGoal_Response__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__RunProgram_SendGoal_Response * msg = (servo_interfaces__action__RunProgram_SendGoal_Response *)allocator.allocate(sizeof(servo_interfaces__action__RunProgram_SendGoal_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(servo_interfaces__action__RunProgram_SendGoal_Response));
  bool success = servo_interfaces__action__RunProgram_SendGoal_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
servo_interfaces__action__RunProgram_SendGoal_Response__destroy(servo_interfaces__action__RunProgram_SendGoal_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    servo_interfaces__action__RunProgram_SendGoal_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
servo_interfaces__action__RunProgram_SendGoal_Response__Sequence__init(servo_interfaces__action__RunProgram_SendGoal_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__RunProgram_SendGoal_Response * data = NULL;

  if (size) {
    data = (servo_interfaces__action__RunProgram_SendGoal_Response *)allocator.zero_allocate(size, sizeof(servo_interfaces__action__RunProgram_SendGoal_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = servo_interfaces__action__RunProgram_SendGoal_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        servo_interfaces__action__RunProgram_SendGoal_Response__fini(&data[i - 1]);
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
servo_interfaces__action__RunProgram_SendGoal_Response__Sequence__fini(servo_interfaces__action__RunProgram_SendGoal_Response__Sequence * array)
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
      servo_interfaces__action__RunProgram_SendGoal_Response__fini(&array->data[i]);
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

servo_interfaces__action__RunProgram_SendGoal_Response__Sequence *
servo_interfaces__action__RunProgram_SendGoal_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__RunProgram_SendGoal_Response__Sequence * array = (servo_interfaces__action__RunProgram_SendGoal_Response__Sequence *)allocator.allocate(sizeof(servo_interfaces__action__RunProgram_SendGoal_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = servo_interfaces__action__RunProgram_SendGoal_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
servo_interfaces__action__RunProgram_SendGoal_Response__Sequence__destroy(servo_interfaces__action__RunProgram_SendGoal_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    servo_interfaces__action__RunProgram_SendGoal_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
servo_interfaces__action__RunProgram_SendGoal_Response__Sequence__are_equal(const servo_interfaces__action__RunProgram_SendGoal_Response__Sequence * lhs, const servo_interfaces__action__RunProgram_SendGoal_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!servo_interfaces__action__RunProgram_SendGoal_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
servo_interfaces__action__RunProgram_SendGoal_Response__Sequence__copy(
  const servo_interfaces__action__RunProgram_SendGoal_Response__Sequence * input,
  servo_interfaces__action__RunProgram_SendGoal_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(servo_interfaces__action__RunProgram_SendGoal_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    servo_interfaces__action__RunProgram_SendGoal_Response * data =
      (servo_interfaces__action__RunProgram_SendGoal_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!servo_interfaces__action__RunProgram_SendGoal_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          servo_interfaces__action__RunProgram_SendGoal_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!servo_interfaces__action__RunProgram_SendGoal_Response__copy(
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
// #include "servo_interfaces/action/detail/run_program__functions.h"

bool
servo_interfaces__action__RunProgram_SendGoal_Event__init(servo_interfaces__action__RunProgram_SendGoal_Event * msg)
{
  if (!msg) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__init(&msg->info)) {
    servo_interfaces__action__RunProgram_SendGoal_Event__fini(msg);
    return false;
  }
  // request
  if (!servo_interfaces__action__RunProgram_SendGoal_Request__Sequence__init(&msg->request, 0)) {
    servo_interfaces__action__RunProgram_SendGoal_Event__fini(msg);
    return false;
  }
  // response
  if (!servo_interfaces__action__RunProgram_SendGoal_Response__Sequence__init(&msg->response, 0)) {
    servo_interfaces__action__RunProgram_SendGoal_Event__fini(msg);
    return false;
  }
  return true;
}

void
servo_interfaces__action__RunProgram_SendGoal_Event__fini(servo_interfaces__action__RunProgram_SendGoal_Event * msg)
{
  if (!msg) {
    return;
  }
  // info
  service_msgs__msg__ServiceEventInfo__fini(&msg->info);
  // request
  servo_interfaces__action__RunProgram_SendGoal_Request__Sequence__fini(&msg->request);
  // response
  servo_interfaces__action__RunProgram_SendGoal_Response__Sequence__fini(&msg->response);
}

bool
servo_interfaces__action__RunProgram_SendGoal_Event__are_equal(const servo_interfaces__action__RunProgram_SendGoal_Event * lhs, const servo_interfaces__action__RunProgram_SendGoal_Event * rhs)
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
  if (!servo_interfaces__action__RunProgram_SendGoal_Request__Sequence__are_equal(
      &(lhs->request), &(rhs->request)))
  {
    return false;
  }
  // response
  if (!servo_interfaces__action__RunProgram_SendGoal_Response__Sequence__are_equal(
      &(lhs->response), &(rhs->response)))
  {
    return false;
  }
  return true;
}

bool
servo_interfaces__action__RunProgram_SendGoal_Event__copy(
  const servo_interfaces__action__RunProgram_SendGoal_Event * input,
  servo_interfaces__action__RunProgram_SendGoal_Event * output)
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
  if (!servo_interfaces__action__RunProgram_SendGoal_Request__Sequence__copy(
      &(input->request), &(output->request)))
  {
    return false;
  }
  // response
  if (!servo_interfaces__action__RunProgram_SendGoal_Response__Sequence__copy(
      &(input->response), &(output->response)))
  {
    return false;
  }
  return true;
}

servo_interfaces__action__RunProgram_SendGoal_Event *
servo_interfaces__action__RunProgram_SendGoal_Event__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__RunProgram_SendGoal_Event * msg = (servo_interfaces__action__RunProgram_SendGoal_Event *)allocator.allocate(sizeof(servo_interfaces__action__RunProgram_SendGoal_Event), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(servo_interfaces__action__RunProgram_SendGoal_Event));
  bool success = servo_interfaces__action__RunProgram_SendGoal_Event__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
servo_interfaces__action__RunProgram_SendGoal_Event__destroy(servo_interfaces__action__RunProgram_SendGoal_Event * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    servo_interfaces__action__RunProgram_SendGoal_Event__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
servo_interfaces__action__RunProgram_SendGoal_Event__Sequence__init(servo_interfaces__action__RunProgram_SendGoal_Event__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__RunProgram_SendGoal_Event * data = NULL;

  if (size) {
    data = (servo_interfaces__action__RunProgram_SendGoal_Event *)allocator.zero_allocate(size, sizeof(servo_interfaces__action__RunProgram_SendGoal_Event), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = servo_interfaces__action__RunProgram_SendGoal_Event__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        servo_interfaces__action__RunProgram_SendGoal_Event__fini(&data[i - 1]);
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
servo_interfaces__action__RunProgram_SendGoal_Event__Sequence__fini(servo_interfaces__action__RunProgram_SendGoal_Event__Sequence * array)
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
      servo_interfaces__action__RunProgram_SendGoal_Event__fini(&array->data[i]);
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

servo_interfaces__action__RunProgram_SendGoal_Event__Sequence *
servo_interfaces__action__RunProgram_SendGoal_Event__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__RunProgram_SendGoal_Event__Sequence * array = (servo_interfaces__action__RunProgram_SendGoal_Event__Sequence *)allocator.allocate(sizeof(servo_interfaces__action__RunProgram_SendGoal_Event__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = servo_interfaces__action__RunProgram_SendGoal_Event__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
servo_interfaces__action__RunProgram_SendGoal_Event__Sequence__destroy(servo_interfaces__action__RunProgram_SendGoal_Event__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    servo_interfaces__action__RunProgram_SendGoal_Event__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
servo_interfaces__action__RunProgram_SendGoal_Event__Sequence__are_equal(const servo_interfaces__action__RunProgram_SendGoal_Event__Sequence * lhs, const servo_interfaces__action__RunProgram_SendGoal_Event__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!servo_interfaces__action__RunProgram_SendGoal_Event__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
servo_interfaces__action__RunProgram_SendGoal_Event__Sequence__copy(
  const servo_interfaces__action__RunProgram_SendGoal_Event__Sequence * input,
  servo_interfaces__action__RunProgram_SendGoal_Event__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(servo_interfaces__action__RunProgram_SendGoal_Event);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    servo_interfaces__action__RunProgram_SendGoal_Event * data =
      (servo_interfaces__action__RunProgram_SendGoal_Event *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!servo_interfaces__action__RunProgram_SendGoal_Event__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          servo_interfaces__action__RunProgram_SendGoal_Event__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!servo_interfaces__action__RunProgram_SendGoal_Event__copy(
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
servo_interfaces__action__RunProgram_GetResult_Request__init(servo_interfaces__action__RunProgram_GetResult_Request * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    servo_interfaces__action__RunProgram_GetResult_Request__fini(msg);
    return false;
  }
  return true;
}

void
servo_interfaces__action__RunProgram_GetResult_Request__fini(servo_interfaces__action__RunProgram_GetResult_Request * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
}

bool
servo_interfaces__action__RunProgram_GetResult_Request__are_equal(const servo_interfaces__action__RunProgram_GetResult_Request * lhs, const servo_interfaces__action__RunProgram_GetResult_Request * rhs)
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
servo_interfaces__action__RunProgram_GetResult_Request__copy(
  const servo_interfaces__action__RunProgram_GetResult_Request * input,
  servo_interfaces__action__RunProgram_GetResult_Request * output)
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

servo_interfaces__action__RunProgram_GetResult_Request *
servo_interfaces__action__RunProgram_GetResult_Request__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__RunProgram_GetResult_Request * msg = (servo_interfaces__action__RunProgram_GetResult_Request *)allocator.allocate(sizeof(servo_interfaces__action__RunProgram_GetResult_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(servo_interfaces__action__RunProgram_GetResult_Request));
  bool success = servo_interfaces__action__RunProgram_GetResult_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
servo_interfaces__action__RunProgram_GetResult_Request__destroy(servo_interfaces__action__RunProgram_GetResult_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    servo_interfaces__action__RunProgram_GetResult_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
servo_interfaces__action__RunProgram_GetResult_Request__Sequence__init(servo_interfaces__action__RunProgram_GetResult_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__RunProgram_GetResult_Request * data = NULL;

  if (size) {
    data = (servo_interfaces__action__RunProgram_GetResult_Request *)allocator.zero_allocate(size, sizeof(servo_interfaces__action__RunProgram_GetResult_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = servo_interfaces__action__RunProgram_GetResult_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        servo_interfaces__action__RunProgram_GetResult_Request__fini(&data[i - 1]);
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
servo_interfaces__action__RunProgram_GetResult_Request__Sequence__fini(servo_interfaces__action__RunProgram_GetResult_Request__Sequence * array)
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
      servo_interfaces__action__RunProgram_GetResult_Request__fini(&array->data[i]);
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

servo_interfaces__action__RunProgram_GetResult_Request__Sequence *
servo_interfaces__action__RunProgram_GetResult_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__RunProgram_GetResult_Request__Sequence * array = (servo_interfaces__action__RunProgram_GetResult_Request__Sequence *)allocator.allocate(sizeof(servo_interfaces__action__RunProgram_GetResult_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = servo_interfaces__action__RunProgram_GetResult_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
servo_interfaces__action__RunProgram_GetResult_Request__Sequence__destroy(servo_interfaces__action__RunProgram_GetResult_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    servo_interfaces__action__RunProgram_GetResult_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
servo_interfaces__action__RunProgram_GetResult_Request__Sequence__are_equal(const servo_interfaces__action__RunProgram_GetResult_Request__Sequence * lhs, const servo_interfaces__action__RunProgram_GetResult_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!servo_interfaces__action__RunProgram_GetResult_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
servo_interfaces__action__RunProgram_GetResult_Request__Sequence__copy(
  const servo_interfaces__action__RunProgram_GetResult_Request__Sequence * input,
  servo_interfaces__action__RunProgram_GetResult_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(servo_interfaces__action__RunProgram_GetResult_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    servo_interfaces__action__RunProgram_GetResult_Request * data =
      (servo_interfaces__action__RunProgram_GetResult_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!servo_interfaces__action__RunProgram_GetResult_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          servo_interfaces__action__RunProgram_GetResult_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!servo_interfaces__action__RunProgram_GetResult_Request__copy(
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
// #include "servo_interfaces/action/detail/run_program__functions.h"

bool
servo_interfaces__action__RunProgram_GetResult_Response__init(servo_interfaces__action__RunProgram_GetResult_Response * msg)
{
  if (!msg) {
    return false;
  }
  // status
  // result
  if (!servo_interfaces__action__RunProgram_Result__init(&msg->result)) {
    servo_interfaces__action__RunProgram_GetResult_Response__fini(msg);
    return false;
  }
  return true;
}

void
servo_interfaces__action__RunProgram_GetResult_Response__fini(servo_interfaces__action__RunProgram_GetResult_Response * msg)
{
  if (!msg) {
    return;
  }
  // status
  // result
  servo_interfaces__action__RunProgram_Result__fini(&msg->result);
}

bool
servo_interfaces__action__RunProgram_GetResult_Response__are_equal(const servo_interfaces__action__RunProgram_GetResult_Response * lhs, const servo_interfaces__action__RunProgram_GetResult_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // status
  if (lhs->status != rhs->status) {
    return false;
  }
  // result
  if (!servo_interfaces__action__RunProgram_Result__are_equal(
      &(lhs->result), &(rhs->result)))
  {
    return false;
  }
  return true;
}

bool
servo_interfaces__action__RunProgram_GetResult_Response__copy(
  const servo_interfaces__action__RunProgram_GetResult_Response * input,
  servo_interfaces__action__RunProgram_GetResult_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // status
  output->status = input->status;
  // result
  if (!servo_interfaces__action__RunProgram_Result__copy(
      &(input->result), &(output->result)))
  {
    return false;
  }
  return true;
}

servo_interfaces__action__RunProgram_GetResult_Response *
servo_interfaces__action__RunProgram_GetResult_Response__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__RunProgram_GetResult_Response * msg = (servo_interfaces__action__RunProgram_GetResult_Response *)allocator.allocate(sizeof(servo_interfaces__action__RunProgram_GetResult_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(servo_interfaces__action__RunProgram_GetResult_Response));
  bool success = servo_interfaces__action__RunProgram_GetResult_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
servo_interfaces__action__RunProgram_GetResult_Response__destroy(servo_interfaces__action__RunProgram_GetResult_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    servo_interfaces__action__RunProgram_GetResult_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
servo_interfaces__action__RunProgram_GetResult_Response__Sequence__init(servo_interfaces__action__RunProgram_GetResult_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__RunProgram_GetResult_Response * data = NULL;

  if (size) {
    data = (servo_interfaces__action__RunProgram_GetResult_Response *)allocator.zero_allocate(size, sizeof(servo_interfaces__action__RunProgram_GetResult_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = servo_interfaces__action__RunProgram_GetResult_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        servo_interfaces__action__RunProgram_GetResult_Response__fini(&data[i - 1]);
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
servo_interfaces__action__RunProgram_GetResult_Response__Sequence__fini(servo_interfaces__action__RunProgram_GetResult_Response__Sequence * array)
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
      servo_interfaces__action__RunProgram_GetResult_Response__fini(&array->data[i]);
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

servo_interfaces__action__RunProgram_GetResult_Response__Sequence *
servo_interfaces__action__RunProgram_GetResult_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__RunProgram_GetResult_Response__Sequence * array = (servo_interfaces__action__RunProgram_GetResult_Response__Sequence *)allocator.allocate(sizeof(servo_interfaces__action__RunProgram_GetResult_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = servo_interfaces__action__RunProgram_GetResult_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
servo_interfaces__action__RunProgram_GetResult_Response__Sequence__destroy(servo_interfaces__action__RunProgram_GetResult_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    servo_interfaces__action__RunProgram_GetResult_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
servo_interfaces__action__RunProgram_GetResult_Response__Sequence__are_equal(const servo_interfaces__action__RunProgram_GetResult_Response__Sequence * lhs, const servo_interfaces__action__RunProgram_GetResult_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!servo_interfaces__action__RunProgram_GetResult_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
servo_interfaces__action__RunProgram_GetResult_Response__Sequence__copy(
  const servo_interfaces__action__RunProgram_GetResult_Response__Sequence * input,
  servo_interfaces__action__RunProgram_GetResult_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(servo_interfaces__action__RunProgram_GetResult_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    servo_interfaces__action__RunProgram_GetResult_Response * data =
      (servo_interfaces__action__RunProgram_GetResult_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!servo_interfaces__action__RunProgram_GetResult_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          servo_interfaces__action__RunProgram_GetResult_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!servo_interfaces__action__RunProgram_GetResult_Response__copy(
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
// #include "servo_interfaces/action/detail/run_program__functions.h"

bool
servo_interfaces__action__RunProgram_GetResult_Event__init(servo_interfaces__action__RunProgram_GetResult_Event * msg)
{
  if (!msg) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__init(&msg->info)) {
    servo_interfaces__action__RunProgram_GetResult_Event__fini(msg);
    return false;
  }
  // request
  if (!servo_interfaces__action__RunProgram_GetResult_Request__Sequence__init(&msg->request, 0)) {
    servo_interfaces__action__RunProgram_GetResult_Event__fini(msg);
    return false;
  }
  // response
  if (!servo_interfaces__action__RunProgram_GetResult_Response__Sequence__init(&msg->response, 0)) {
    servo_interfaces__action__RunProgram_GetResult_Event__fini(msg);
    return false;
  }
  return true;
}

void
servo_interfaces__action__RunProgram_GetResult_Event__fini(servo_interfaces__action__RunProgram_GetResult_Event * msg)
{
  if (!msg) {
    return;
  }
  // info
  service_msgs__msg__ServiceEventInfo__fini(&msg->info);
  // request
  servo_interfaces__action__RunProgram_GetResult_Request__Sequence__fini(&msg->request);
  // response
  servo_interfaces__action__RunProgram_GetResult_Response__Sequence__fini(&msg->response);
}

bool
servo_interfaces__action__RunProgram_GetResult_Event__are_equal(const servo_interfaces__action__RunProgram_GetResult_Event * lhs, const servo_interfaces__action__RunProgram_GetResult_Event * rhs)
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
  if (!servo_interfaces__action__RunProgram_GetResult_Request__Sequence__are_equal(
      &(lhs->request), &(rhs->request)))
  {
    return false;
  }
  // response
  if (!servo_interfaces__action__RunProgram_GetResult_Response__Sequence__are_equal(
      &(lhs->response), &(rhs->response)))
  {
    return false;
  }
  return true;
}

bool
servo_interfaces__action__RunProgram_GetResult_Event__copy(
  const servo_interfaces__action__RunProgram_GetResult_Event * input,
  servo_interfaces__action__RunProgram_GetResult_Event * output)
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
  if (!servo_interfaces__action__RunProgram_GetResult_Request__Sequence__copy(
      &(input->request), &(output->request)))
  {
    return false;
  }
  // response
  if (!servo_interfaces__action__RunProgram_GetResult_Response__Sequence__copy(
      &(input->response), &(output->response)))
  {
    return false;
  }
  return true;
}

servo_interfaces__action__RunProgram_GetResult_Event *
servo_interfaces__action__RunProgram_GetResult_Event__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__RunProgram_GetResult_Event * msg = (servo_interfaces__action__RunProgram_GetResult_Event *)allocator.allocate(sizeof(servo_interfaces__action__RunProgram_GetResult_Event), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(servo_interfaces__action__RunProgram_GetResult_Event));
  bool success = servo_interfaces__action__RunProgram_GetResult_Event__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
servo_interfaces__action__RunProgram_GetResult_Event__destroy(servo_interfaces__action__RunProgram_GetResult_Event * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    servo_interfaces__action__RunProgram_GetResult_Event__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
servo_interfaces__action__RunProgram_GetResult_Event__Sequence__init(servo_interfaces__action__RunProgram_GetResult_Event__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__RunProgram_GetResult_Event * data = NULL;

  if (size) {
    data = (servo_interfaces__action__RunProgram_GetResult_Event *)allocator.zero_allocate(size, sizeof(servo_interfaces__action__RunProgram_GetResult_Event), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = servo_interfaces__action__RunProgram_GetResult_Event__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        servo_interfaces__action__RunProgram_GetResult_Event__fini(&data[i - 1]);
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
servo_interfaces__action__RunProgram_GetResult_Event__Sequence__fini(servo_interfaces__action__RunProgram_GetResult_Event__Sequence * array)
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
      servo_interfaces__action__RunProgram_GetResult_Event__fini(&array->data[i]);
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

servo_interfaces__action__RunProgram_GetResult_Event__Sequence *
servo_interfaces__action__RunProgram_GetResult_Event__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__RunProgram_GetResult_Event__Sequence * array = (servo_interfaces__action__RunProgram_GetResult_Event__Sequence *)allocator.allocate(sizeof(servo_interfaces__action__RunProgram_GetResult_Event__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = servo_interfaces__action__RunProgram_GetResult_Event__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
servo_interfaces__action__RunProgram_GetResult_Event__Sequence__destroy(servo_interfaces__action__RunProgram_GetResult_Event__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    servo_interfaces__action__RunProgram_GetResult_Event__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
servo_interfaces__action__RunProgram_GetResult_Event__Sequence__are_equal(const servo_interfaces__action__RunProgram_GetResult_Event__Sequence * lhs, const servo_interfaces__action__RunProgram_GetResult_Event__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!servo_interfaces__action__RunProgram_GetResult_Event__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
servo_interfaces__action__RunProgram_GetResult_Event__Sequence__copy(
  const servo_interfaces__action__RunProgram_GetResult_Event__Sequence * input,
  servo_interfaces__action__RunProgram_GetResult_Event__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(servo_interfaces__action__RunProgram_GetResult_Event);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    servo_interfaces__action__RunProgram_GetResult_Event * data =
      (servo_interfaces__action__RunProgram_GetResult_Event *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!servo_interfaces__action__RunProgram_GetResult_Event__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          servo_interfaces__action__RunProgram_GetResult_Event__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!servo_interfaces__action__RunProgram_GetResult_Event__copy(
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
// #include "servo_interfaces/action/detail/run_program__functions.h"

bool
servo_interfaces__action__RunProgram_FeedbackMessage__init(servo_interfaces__action__RunProgram_FeedbackMessage * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    servo_interfaces__action__RunProgram_FeedbackMessage__fini(msg);
    return false;
  }
  // feedback
  if (!servo_interfaces__action__RunProgram_Feedback__init(&msg->feedback)) {
    servo_interfaces__action__RunProgram_FeedbackMessage__fini(msg);
    return false;
  }
  return true;
}

void
servo_interfaces__action__RunProgram_FeedbackMessage__fini(servo_interfaces__action__RunProgram_FeedbackMessage * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
  // feedback
  servo_interfaces__action__RunProgram_Feedback__fini(&msg->feedback);
}

bool
servo_interfaces__action__RunProgram_FeedbackMessage__are_equal(const servo_interfaces__action__RunProgram_FeedbackMessage * lhs, const servo_interfaces__action__RunProgram_FeedbackMessage * rhs)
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
  if (!servo_interfaces__action__RunProgram_Feedback__are_equal(
      &(lhs->feedback), &(rhs->feedback)))
  {
    return false;
  }
  return true;
}

bool
servo_interfaces__action__RunProgram_FeedbackMessage__copy(
  const servo_interfaces__action__RunProgram_FeedbackMessage * input,
  servo_interfaces__action__RunProgram_FeedbackMessage * output)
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
  if (!servo_interfaces__action__RunProgram_Feedback__copy(
      &(input->feedback), &(output->feedback)))
  {
    return false;
  }
  return true;
}

servo_interfaces__action__RunProgram_FeedbackMessage *
servo_interfaces__action__RunProgram_FeedbackMessage__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__RunProgram_FeedbackMessage * msg = (servo_interfaces__action__RunProgram_FeedbackMessage *)allocator.allocate(sizeof(servo_interfaces__action__RunProgram_FeedbackMessage), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(servo_interfaces__action__RunProgram_FeedbackMessage));
  bool success = servo_interfaces__action__RunProgram_FeedbackMessage__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
servo_interfaces__action__RunProgram_FeedbackMessage__destroy(servo_interfaces__action__RunProgram_FeedbackMessage * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    servo_interfaces__action__RunProgram_FeedbackMessage__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
servo_interfaces__action__RunProgram_FeedbackMessage__Sequence__init(servo_interfaces__action__RunProgram_FeedbackMessage__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__RunProgram_FeedbackMessage * data = NULL;

  if (size) {
    data = (servo_interfaces__action__RunProgram_FeedbackMessage *)allocator.zero_allocate(size, sizeof(servo_interfaces__action__RunProgram_FeedbackMessage), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = servo_interfaces__action__RunProgram_FeedbackMessage__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        servo_interfaces__action__RunProgram_FeedbackMessage__fini(&data[i - 1]);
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
servo_interfaces__action__RunProgram_FeedbackMessage__Sequence__fini(servo_interfaces__action__RunProgram_FeedbackMessage__Sequence * array)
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
      servo_interfaces__action__RunProgram_FeedbackMessage__fini(&array->data[i]);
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

servo_interfaces__action__RunProgram_FeedbackMessage__Sequence *
servo_interfaces__action__RunProgram_FeedbackMessage__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__RunProgram_FeedbackMessage__Sequence * array = (servo_interfaces__action__RunProgram_FeedbackMessage__Sequence *)allocator.allocate(sizeof(servo_interfaces__action__RunProgram_FeedbackMessage__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = servo_interfaces__action__RunProgram_FeedbackMessage__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
servo_interfaces__action__RunProgram_FeedbackMessage__Sequence__destroy(servo_interfaces__action__RunProgram_FeedbackMessage__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    servo_interfaces__action__RunProgram_FeedbackMessage__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
servo_interfaces__action__RunProgram_FeedbackMessage__Sequence__are_equal(const servo_interfaces__action__RunProgram_FeedbackMessage__Sequence * lhs, const servo_interfaces__action__RunProgram_FeedbackMessage__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!servo_interfaces__action__RunProgram_FeedbackMessage__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
servo_interfaces__action__RunProgram_FeedbackMessage__Sequence__copy(
  const servo_interfaces__action__RunProgram_FeedbackMessage__Sequence * input,
  servo_interfaces__action__RunProgram_FeedbackMessage__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(servo_interfaces__action__RunProgram_FeedbackMessage);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    servo_interfaces__action__RunProgram_FeedbackMessage * data =
      (servo_interfaces__action__RunProgram_FeedbackMessage *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!servo_interfaces__action__RunProgram_FeedbackMessage__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          servo_interfaces__action__RunProgram_FeedbackMessage__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!servo_interfaces__action__RunProgram_FeedbackMessage__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
