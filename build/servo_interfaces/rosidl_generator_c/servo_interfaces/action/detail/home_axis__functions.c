// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from servo_interfaces:action/HomeAxis.idl
// generated code does not contain a copyright notice
#include "servo_interfaces/action/detail/home_axis__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `axis`
#include "rosidl_runtime_c/string_functions.h"

bool
servo_interfaces__action__HomeAxis_Goal__init(servo_interfaces__action__HomeAxis_Goal * msg)
{
  if (!msg) {
    return false;
  }
  // axis
  if (!rosidl_runtime_c__String__init(&msg->axis)) {
    servo_interfaces__action__HomeAxis_Goal__fini(msg);
    return false;
  }
  // homing_method
  // homing_speed_mm_s
  // homing_speed_zero_mm_s
  return true;
}

void
servo_interfaces__action__HomeAxis_Goal__fini(servo_interfaces__action__HomeAxis_Goal * msg)
{
  if (!msg) {
    return;
  }
  // axis
  rosidl_runtime_c__String__fini(&msg->axis);
  // homing_method
  // homing_speed_mm_s
  // homing_speed_zero_mm_s
}

bool
servo_interfaces__action__HomeAxis_Goal__are_equal(const servo_interfaces__action__HomeAxis_Goal * lhs, const servo_interfaces__action__HomeAxis_Goal * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // axis
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->axis), &(rhs->axis)))
  {
    return false;
  }
  // homing_method
  if (lhs->homing_method != rhs->homing_method) {
    return false;
  }
  // homing_speed_mm_s
  if (lhs->homing_speed_mm_s != rhs->homing_speed_mm_s) {
    return false;
  }
  // homing_speed_zero_mm_s
  if (lhs->homing_speed_zero_mm_s != rhs->homing_speed_zero_mm_s) {
    return false;
  }
  return true;
}

bool
servo_interfaces__action__HomeAxis_Goal__copy(
  const servo_interfaces__action__HomeAxis_Goal * input,
  servo_interfaces__action__HomeAxis_Goal * output)
{
  if (!input || !output) {
    return false;
  }
  // axis
  if (!rosidl_runtime_c__String__copy(
      &(input->axis), &(output->axis)))
  {
    return false;
  }
  // homing_method
  output->homing_method = input->homing_method;
  // homing_speed_mm_s
  output->homing_speed_mm_s = input->homing_speed_mm_s;
  // homing_speed_zero_mm_s
  output->homing_speed_zero_mm_s = input->homing_speed_zero_mm_s;
  return true;
}

servo_interfaces__action__HomeAxis_Goal *
servo_interfaces__action__HomeAxis_Goal__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__HomeAxis_Goal * msg = (servo_interfaces__action__HomeAxis_Goal *)allocator.allocate(sizeof(servo_interfaces__action__HomeAxis_Goal), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(servo_interfaces__action__HomeAxis_Goal));
  bool success = servo_interfaces__action__HomeAxis_Goal__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
servo_interfaces__action__HomeAxis_Goal__destroy(servo_interfaces__action__HomeAxis_Goal * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    servo_interfaces__action__HomeAxis_Goal__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
servo_interfaces__action__HomeAxis_Goal__Sequence__init(servo_interfaces__action__HomeAxis_Goal__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__HomeAxis_Goal * data = NULL;

  if (size) {
    data = (servo_interfaces__action__HomeAxis_Goal *)allocator.zero_allocate(size, sizeof(servo_interfaces__action__HomeAxis_Goal), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = servo_interfaces__action__HomeAxis_Goal__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        servo_interfaces__action__HomeAxis_Goal__fini(&data[i - 1]);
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
servo_interfaces__action__HomeAxis_Goal__Sequence__fini(servo_interfaces__action__HomeAxis_Goal__Sequence * array)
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
      servo_interfaces__action__HomeAxis_Goal__fini(&array->data[i]);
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

servo_interfaces__action__HomeAxis_Goal__Sequence *
servo_interfaces__action__HomeAxis_Goal__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__HomeAxis_Goal__Sequence * array = (servo_interfaces__action__HomeAxis_Goal__Sequence *)allocator.allocate(sizeof(servo_interfaces__action__HomeAxis_Goal__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = servo_interfaces__action__HomeAxis_Goal__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
servo_interfaces__action__HomeAxis_Goal__Sequence__destroy(servo_interfaces__action__HomeAxis_Goal__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    servo_interfaces__action__HomeAxis_Goal__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
servo_interfaces__action__HomeAxis_Goal__Sequence__are_equal(const servo_interfaces__action__HomeAxis_Goal__Sequence * lhs, const servo_interfaces__action__HomeAxis_Goal__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!servo_interfaces__action__HomeAxis_Goal__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
servo_interfaces__action__HomeAxis_Goal__Sequence__copy(
  const servo_interfaces__action__HomeAxis_Goal__Sequence * input,
  servo_interfaces__action__HomeAxis_Goal__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(servo_interfaces__action__HomeAxis_Goal);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    servo_interfaces__action__HomeAxis_Goal * data =
      (servo_interfaces__action__HomeAxis_Goal *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!servo_interfaces__action__HomeAxis_Goal__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          servo_interfaces__action__HomeAxis_Goal__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!servo_interfaces__action__HomeAxis_Goal__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `message`
// already included above
// #include "rosidl_runtime_c/string_functions.h"

bool
servo_interfaces__action__HomeAxis_Result__init(servo_interfaces__action__HomeAxis_Result * msg)
{
  if (!msg) {
    return false;
  }
  // success
  // message
  if (!rosidl_runtime_c__String__init(&msg->message)) {
    servo_interfaces__action__HomeAxis_Result__fini(msg);
    return false;
  }
  // homed_pos_x
  // homed_pos_y
  // homed_pos_z
  return true;
}

void
servo_interfaces__action__HomeAxis_Result__fini(servo_interfaces__action__HomeAxis_Result * msg)
{
  if (!msg) {
    return;
  }
  // success
  // message
  rosidl_runtime_c__String__fini(&msg->message);
  // homed_pos_x
  // homed_pos_y
  // homed_pos_z
}

bool
servo_interfaces__action__HomeAxis_Result__are_equal(const servo_interfaces__action__HomeAxis_Result * lhs, const servo_interfaces__action__HomeAxis_Result * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // success
  if (lhs->success != rhs->success) {
    return false;
  }
  // message
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->message), &(rhs->message)))
  {
    return false;
  }
  // homed_pos_x
  if (lhs->homed_pos_x != rhs->homed_pos_x) {
    return false;
  }
  // homed_pos_y
  if (lhs->homed_pos_y != rhs->homed_pos_y) {
    return false;
  }
  // homed_pos_z
  if (lhs->homed_pos_z != rhs->homed_pos_z) {
    return false;
  }
  return true;
}

bool
servo_interfaces__action__HomeAxis_Result__copy(
  const servo_interfaces__action__HomeAxis_Result * input,
  servo_interfaces__action__HomeAxis_Result * output)
{
  if (!input || !output) {
    return false;
  }
  // success
  output->success = input->success;
  // message
  if (!rosidl_runtime_c__String__copy(
      &(input->message), &(output->message)))
  {
    return false;
  }
  // homed_pos_x
  output->homed_pos_x = input->homed_pos_x;
  // homed_pos_y
  output->homed_pos_y = input->homed_pos_y;
  // homed_pos_z
  output->homed_pos_z = input->homed_pos_z;
  return true;
}

servo_interfaces__action__HomeAxis_Result *
servo_interfaces__action__HomeAxis_Result__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__HomeAxis_Result * msg = (servo_interfaces__action__HomeAxis_Result *)allocator.allocate(sizeof(servo_interfaces__action__HomeAxis_Result), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(servo_interfaces__action__HomeAxis_Result));
  bool success = servo_interfaces__action__HomeAxis_Result__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
servo_interfaces__action__HomeAxis_Result__destroy(servo_interfaces__action__HomeAxis_Result * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    servo_interfaces__action__HomeAxis_Result__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
servo_interfaces__action__HomeAxis_Result__Sequence__init(servo_interfaces__action__HomeAxis_Result__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__HomeAxis_Result * data = NULL;

  if (size) {
    data = (servo_interfaces__action__HomeAxis_Result *)allocator.zero_allocate(size, sizeof(servo_interfaces__action__HomeAxis_Result), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = servo_interfaces__action__HomeAxis_Result__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        servo_interfaces__action__HomeAxis_Result__fini(&data[i - 1]);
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
servo_interfaces__action__HomeAxis_Result__Sequence__fini(servo_interfaces__action__HomeAxis_Result__Sequence * array)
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
      servo_interfaces__action__HomeAxis_Result__fini(&array->data[i]);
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

servo_interfaces__action__HomeAxis_Result__Sequence *
servo_interfaces__action__HomeAxis_Result__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__HomeAxis_Result__Sequence * array = (servo_interfaces__action__HomeAxis_Result__Sequence *)allocator.allocate(sizeof(servo_interfaces__action__HomeAxis_Result__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = servo_interfaces__action__HomeAxis_Result__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
servo_interfaces__action__HomeAxis_Result__Sequence__destroy(servo_interfaces__action__HomeAxis_Result__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    servo_interfaces__action__HomeAxis_Result__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
servo_interfaces__action__HomeAxis_Result__Sequence__are_equal(const servo_interfaces__action__HomeAxis_Result__Sequence * lhs, const servo_interfaces__action__HomeAxis_Result__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!servo_interfaces__action__HomeAxis_Result__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
servo_interfaces__action__HomeAxis_Result__Sequence__copy(
  const servo_interfaces__action__HomeAxis_Result__Sequence * input,
  servo_interfaces__action__HomeAxis_Result__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(servo_interfaces__action__HomeAxis_Result);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    servo_interfaces__action__HomeAxis_Result * data =
      (servo_interfaces__action__HomeAxis_Result *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!servo_interfaces__action__HomeAxis_Result__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          servo_interfaces__action__HomeAxis_Result__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!servo_interfaces__action__HomeAxis_Result__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `phase`
// Member `current_axis`
// already included above
// #include "rosidl_runtime_c/string_functions.h"

bool
servo_interfaces__action__HomeAxis_Feedback__init(servo_interfaces__action__HomeAxis_Feedback * msg)
{
  if (!msg) {
    return false;
  }
  // phase
  if (!rosidl_runtime_c__String__init(&msg->phase)) {
    servo_interfaces__action__HomeAxis_Feedback__fini(msg);
    return false;
  }
  // current_axis
  if (!rosidl_runtime_c__String__init(&msg->current_axis)) {
    servo_interfaces__action__HomeAxis_Feedback__fini(msg);
    return false;
  }
  // current_pos_mm
  return true;
}

void
servo_interfaces__action__HomeAxis_Feedback__fini(servo_interfaces__action__HomeAxis_Feedback * msg)
{
  if (!msg) {
    return;
  }
  // phase
  rosidl_runtime_c__String__fini(&msg->phase);
  // current_axis
  rosidl_runtime_c__String__fini(&msg->current_axis);
  // current_pos_mm
}

bool
servo_interfaces__action__HomeAxis_Feedback__are_equal(const servo_interfaces__action__HomeAxis_Feedback * lhs, const servo_interfaces__action__HomeAxis_Feedback * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // phase
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->phase), &(rhs->phase)))
  {
    return false;
  }
  // current_axis
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->current_axis), &(rhs->current_axis)))
  {
    return false;
  }
  // current_pos_mm
  if (lhs->current_pos_mm != rhs->current_pos_mm) {
    return false;
  }
  return true;
}

bool
servo_interfaces__action__HomeAxis_Feedback__copy(
  const servo_interfaces__action__HomeAxis_Feedback * input,
  servo_interfaces__action__HomeAxis_Feedback * output)
{
  if (!input || !output) {
    return false;
  }
  // phase
  if (!rosidl_runtime_c__String__copy(
      &(input->phase), &(output->phase)))
  {
    return false;
  }
  // current_axis
  if (!rosidl_runtime_c__String__copy(
      &(input->current_axis), &(output->current_axis)))
  {
    return false;
  }
  // current_pos_mm
  output->current_pos_mm = input->current_pos_mm;
  return true;
}

servo_interfaces__action__HomeAxis_Feedback *
servo_interfaces__action__HomeAxis_Feedback__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__HomeAxis_Feedback * msg = (servo_interfaces__action__HomeAxis_Feedback *)allocator.allocate(sizeof(servo_interfaces__action__HomeAxis_Feedback), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(servo_interfaces__action__HomeAxis_Feedback));
  bool success = servo_interfaces__action__HomeAxis_Feedback__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
servo_interfaces__action__HomeAxis_Feedback__destroy(servo_interfaces__action__HomeAxis_Feedback * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    servo_interfaces__action__HomeAxis_Feedback__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
servo_interfaces__action__HomeAxis_Feedback__Sequence__init(servo_interfaces__action__HomeAxis_Feedback__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__HomeAxis_Feedback * data = NULL;

  if (size) {
    data = (servo_interfaces__action__HomeAxis_Feedback *)allocator.zero_allocate(size, sizeof(servo_interfaces__action__HomeAxis_Feedback), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = servo_interfaces__action__HomeAxis_Feedback__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        servo_interfaces__action__HomeAxis_Feedback__fini(&data[i - 1]);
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
servo_interfaces__action__HomeAxis_Feedback__Sequence__fini(servo_interfaces__action__HomeAxis_Feedback__Sequence * array)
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
      servo_interfaces__action__HomeAxis_Feedback__fini(&array->data[i]);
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

servo_interfaces__action__HomeAxis_Feedback__Sequence *
servo_interfaces__action__HomeAxis_Feedback__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__HomeAxis_Feedback__Sequence * array = (servo_interfaces__action__HomeAxis_Feedback__Sequence *)allocator.allocate(sizeof(servo_interfaces__action__HomeAxis_Feedback__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = servo_interfaces__action__HomeAxis_Feedback__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
servo_interfaces__action__HomeAxis_Feedback__Sequence__destroy(servo_interfaces__action__HomeAxis_Feedback__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    servo_interfaces__action__HomeAxis_Feedback__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
servo_interfaces__action__HomeAxis_Feedback__Sequence__are_equal(const servo_interfaces__action__HomeAxis_Feedback__Sequence * lhs, const servo_interfaces__action__HomeAxis_Feedback__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!servo_interfaces__action__HomeAxis_Feedback__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
servo_interfaces__action__HomeAxis_Feedback__Sequence__copy(
  const servo_interfaces__action__HomeAxis_Feedback__Sequence * input,
  servo_interfaces__action__HomeAxis_Feedback__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(servo_interfaces__action__HomeAxis_Feedback);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    servo_interfaces__action__HomeAxis_Feedback * data =
      (servo_interfaces__action__HomeAxis_Feedback *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!servo_interfaces__action__HomeAxis_Feedback__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          servo_interfaces__action__HomeAxis_Feedback__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!servo_interfaces__action__HomeAxis_Feedback__copy(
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
// #include "servo_interfaces/action/detail/home_axis__functions.h"

bool
servo_interfaces__action__HomeAxis_SendGoal_Request__init(servo_interfaces__action__HomeAxis_SendGoal_Request * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    servo_interfaces__action__HomeAxis_SendGoal_Request__fini(msg);
    return false;
  }
  // goal
  if (!servo_interfaces__action__HomeAxis_Goal__init(&msg->goal)) {
    servo_interfaces__action__HomeAxis_SendGoal_Request__fini(msg);
    return false;
  }
  return true;
}

void
servo_interfaces__action__HomeAxis_SendGoal_Request__fini(servo_interfaces__action__HomeAxis_SendGoal_Request * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
  // goal
  servo_interfaces__action__HomeAxis_Goal__fini(&msg->goal);
}

bool
servo_interfaces__action__HomeAxis_SendGoal_Request__are_equal(const servo_interfaces__action__HomeAxis_SendGoal_Request * lhs, const servo_interfaces__action__HomeAxis_SendGoal_Request * rhs)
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
  if (!servo_interfaces__action__HomeAxis_Goal__are_equal(
      &(lhs->goal), &(rhs->goal)))
  {
    return false;
  }
  return true;
}

bool
servo_interfaces__action__HomeAxis_SendGoal_Request__copy(
  const servo_interfaces__action__HomeAxis_SendGoal_Request * input,
  servo_interfaces__action__HomeAxis_SendGoal_Request * output)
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
  if (!servo_interfaces__action__HomeAxis_Goal__copy(
      &(input->goal), &(output->goal)))
  {
    return false;
  }
  return true;
}

servo_interfaces__action__HomeAxis_SendGoal_Request *
servo_interfaces__action__HomeAxis_SendGoal_Request__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__HomeAxis_SendGoal_Request * msg = (servo_interfaces__action__HomeAxis_SendGoal_Request *)allocator.allocate(sizeof(servo_interfaces__action__HomeAxis_SendGoal_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(servo_interfaces__action__HomeAxis_SendGoal_Request));
  bool success = servo_interfaces__action__HomeAxis_SendGoal_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
servo_interfaces__action__HomeAxis_SendGoal_Request__destroy(servo_interfaces__action__HomeAxis_SendGoal_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    servo_interfaces__action__HomeAxis_SendGoal_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
servo_interfaces__action__HomeAxis_SendGoal_Request__Sequence__init(servo_interfaces__action__HomeAxis_SendGoal_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__HomeAxis_SendGoal_Request * data = NULL;

  if (size) {
    data = (servo_interfaces__action__HomeAxis_SendGoal_Request *)allocator.zero_allocate(size, sizeof(servo_interfaces__action__HomeAxis_SendGoal_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = servo_interfaces__action__HomeAxis_SendGoal_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        servo_interfaces__action__HomeAxis_SendGoal_Request__fini(&data[i - 1]);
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
servo_interfaces__action__HomeAxis_SendGoal_Request__Sequence__fini(servo_interfaces__action__HomeAxis_SendGoal_Request__Sequence * array)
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
      servo_interfaces__action__HomeAxis_SendGoal_Request__fini(&array->data[i]);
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

servo_interfaces__action__HomeAxis_SendGoal_Request__Sequence *
servo_interfaces__action__HomeAxis_SendGoal_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__HomeAxis_SendGoal_Request__Sequence * array = (servo_interfaces__action__HomeAxis_SendGoal_Request__Sequence *)allocator.allocate(sizeof(servo_interfaces__action__HomeAxis_SendGoal_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = servo_interfaces__action__HomeAxis_SendGoal_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
servo_interfaces__action__HomeAxis_SendGoal_Request__Sequence__destroy(servo_interfaces__action__HomeAxis_SendGoal_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    servo_interfaces__action__HomeAxis_SendGoal_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
servo_interfaces__action__HomeAxis_SendGoal_Request__Sequence__are_equal(const servo_interfaces__action__HomeAxis_SendGoal_Request__Sequence * lhs, const servo_interfaces__action__HomeAxis_SendGoal_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!servo_interfaces__action__HomeAxis_SendGoal_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
servo_interfaces__action__HomeAxis_SendGoal_Request__Sequence__copy(
  const servo_interfaces__action__HomeAxis_SendGoal_Request__Sequence * input,
  servo_interfaces__action__HomeAxis_SendGoal_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(servo_interfaces__action__HomeAxis_SendGoal_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    servo_interfaces__action__HomeAxis_SendGoal_Request * data =
      (servo_interfaces__action__HomeAxis_SendGoal_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!servo_interfaces__action__HomeAxis_SendGoal_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          servo_interfaces__action__HomeAxis_SendGoal_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!servo_interfaces__action__HomeAxis_SendGoal_Request__copy(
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
servo_interfaces__action__HomeAxis_SendGoal_Response__init(servo_interfaces__action__HomeAxis_SendGoal_Response * msg)
{
  if (!msg) {
    return false;
  }
  // accepted
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    servo_interfaces__action__HomeAxis_SendGoal_Response__fini(msg);
    return false;
  }
  return true;
}

void
servo_interfaces__action__HomeAxis_SendGoal_Response__fini(servo_interfaces__action__HomeAxis_SendGoal_Response * msg)
{
  if (!msg) {
    return;
  }
  // accepted
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
}

bool
servo_interfaces__action__HomeAxis_SendGoal_Response__are_equal(const servo_interfaces__action__HomeAxis_SendGoal_Response * lhs, const servo_interfaces__action__HomeAxis_SendGoal_Response * rhs)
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
servo_interfaces__action__HomeAxis_SendGoal_Response__copy(
  const servo_interfaces__action__HomeAxis_SendGoal_Response * input,
  servo_interfaces__action__HomeAxis_SendGoal_Response * output)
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

servo_interfaces__action__HomeAxis_SendGoal_Response *
servo_interfaces__action__HomeAxis_SendGoal_Response__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__HomeAxis_SendGoal_Response * msg = (servo_interfaces__action__HomeAxis_SendGoal_Response *)allocator.allocate(sizeof(servo_interfaces__action__HomeAxis_SendGoal_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(servo_interfaces__action__HomeAxis_SendGoal_Response));
  bool success = servo_interfaces__action__HomeAxis_SendGoal_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
servo_interfaces__action__HomeAxis_SendGoal_Response__destroy(servo_interfaces__action__HomeAxis_SendGoal_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    servo_interfaces__action__HomeAxis_SendGoal_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
servo_interfaces__action__HomeAxis_SendGoal_Response__Sequence__init(servo_interfaces__action__HomeAxis_SendGoal_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__HomeAxis_SendGoal_Response * data = NULL;

  if (size) {
    data = (servo_interfaces__action__HomeAxis_SendGoal_Response *)allocator.zero_allocate(size, sizeof(servo_interfaces__action__HomeAxis_SendGoal_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = servo_interfaces__action__HomeAxis_SendGoal_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        servo_interfaces__action__HomeAxis_SendGoal_Response__fini(&data[i - 1]);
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
servo_interfaces__action__HomeAxis_SendGoal_Response__Sequence__fini(servo_interfaces__action__HomeAxis_SendGoal_Response__Sequence * array)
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
      servo_interfaces__action__HomeAxis_SendGoal_Response__fini(&array->data[i]);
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

servo_interfaces__action__HomeAxis_SendGoal_Response__Sequence *
servo_interfaces__action__HomeAxis_SendGoal_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__HomeAxis_SendGoal_Response__Sequence * array = (servo_interfaces__action__HomeAxis_SendGoal_Response__Sequence *)allocator.allocate(sizeof(servo_interfaces__action__HomeAxis_SendGoal_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = servo_interfaces__action__HomeAxis_SendGoal_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
servo_interfaces__action__HomeAxis_SendGoal_Response__Sequence__destroy(servo_interfaces__action__HomeAxis_SendGoal_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    servo_interfaces__action__HomeAxis_SendGoal_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
servo_interfaces__action__HomeAxis_SendGoal_Response__Sequence__are_equal(const servo_interfaces__action__HomeAxis_SendGoal_Response__Sequence * lhs, const servo_interfaces__action__HomeAxis_SendGoal_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!servo_interfaces__action__HomeAxis_SendGoal_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
servo_interfaces__action__HomeAxis_SendGoal_Response__Sequence__copy(
  const servo_interfaces__action__HomeAxis_SendGoal_Response__Sequence * input,
  servo_interfaces__action__HomeAxis_SendGoal_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(servo_interfaces__action__HomeAxis_SendGoal_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    servo_interfaces__action__HomeAxis_SendGoal_Response * data =
      (servo_interfaces__action__HomeAxis_SendGoal_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!servo_interfaces__action__HomeAxis_SendGoal_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          servo_interfaces__action__HomeAxis_SendGoal_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!servo_interfaces__action__HomeAxis_SendGoal_Response__copy(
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
// #include "servo_interfaces/action/detail/home_axis__functions.h"

bool
servo_interfaces__action__HomeAxis_SendGoal_Event__init(servo_interfaces__action__HomeAxis_SendGoal_Event * msg)
{
  if (!msg) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__init(&msg->info)) {
    servo_interfaces__action__HomeAxis_SendGoal_Event__fini(msg);
    return false;
  }
  // request
  if (!servo_interfaces__action__HomeAxis_SendGoal_Request__Sequence__init(&msg->request, 0)) {
    servo_interfaces__action__HomeAxis_SendGoal_Event__fini(msg);
    return false;
  }
  // response
  if (!servo_interfaces__action__HomeAxis_SendGoal_Response__Sequence__init(&msg->response, 0)) {
    servo_interfaces__action__HomeAxis_SendGoal_Event__fini(msg);
    return false;
  }
  return true;
}

void
servo_interfaces__action__HomeAxis_SendGoal_Event__fini(servo_interfaces__action__HomeAxis_SendGoal_Event * msg)
{
  if (!msg) {
    return;
  }
  // info
  service_msgs__msg__ServiceEventInfo__fini(&msg->info);
  // request
  servo_interfaces__action__HomeAxis_SendGoal_Request__Sequence__fini(&msg->request);
  // response
  servo_interfaces__action__HomeAxis_SendGoal_Response__Sequence__fini(&msg->response);
}

bool
servo_interfaces__action__HomeAxis_SendGoal_Event__are_equal(const servo_interfaces__action__HomeAxis_SendGoal_Event * lhs, const servo_interfaces__action__HomeAxis_SendGoal_Event * rhs)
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
  if (!servo_interfaces__action__HomeAxis_SendGoal_Request__Sequence__are_equal(
      &(lhs->request), &(rhs->request)))
  {
    return false;
  }
  // response
  if (!servo_interfaces__action__HomeAxis_SendGoal_Response__Sequence__are_equal(
      &(lhs->response), &(rhs->response)))
  {
    return false;
  }
  return true;
}

bool
servo_interfaces__action__HomeAxis_SendGoal_Event__copy(
  const servo_interfaces__action__HomeAxis_SendGoal_Event * input,
  servo_interfaces__action__HomeAxis_SendGoal_Event * output)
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
  if (!servo_interfaces__action__HomeAxis_SendGoal_Request__Sequence__copy(
      &(input->request), &(output->request)))
  {
    return false;
  }
  // response
  if (!servo_interfaces__action__HomeAxis_SendGoal_Response__Sequence__copy(
      &(input->response), &(output->response)))
  {
    return false;
  }
  return true;
}

servo_interfaces__action__HomeAxis_SendGoal_Event *
servo_interfaces__action__HomeAxis_SendGoal_Event__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__HomeAxis_SendGoal_Event * msg = (servo_interfaces__action__HomeAxis_SendGoal_Event *)allocator.allocate(sizeof(servo_interfaces__action__HomeAxis_SendGoal_Event), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(servo_interfaces__action__HomeAxis_SendGoal_Event));
  bool success = servo_interfaces__action__HomeAxis_SendGoal_Event__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
servo_interfaces__action__HomeAxis_SendGoal_Event__destroy(servo_interfaces__action__HomeAxis_SendGoal_Event * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    servo_interfaces__action__HomeAxis_SendGoal_Event__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
servo_interfaces__action__HomeAxis_SendGoal_Event__Sequence__init(servo_interfaces__action__HomeAxis_SendGoal_Event__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__HomeAxis_SendGoal_Event * data = NULL;

  if (size) {
    data = (servo_interfaces__action__HomeAxis_SendGoal_Event *)allocator.zero_allocate(size, sizeof(servo_interfaces__action__HomeAxis_SendGoal_Event), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = servo_interfaces__action__HomeAxis_SendGoal_Event__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        servo_interfaces__action__HomeAxis_SendGoal_Event__fini(&data[i - 1]);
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
servo_interfaces__action__HomeAxis_SendGoal_Event__Sequence__fini(servo_interfaces__action__HomeAxis_SendGoal_Event__Sequence * array)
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
      servo_interfaces__action__HomeAxis_SendGoal_Event__fini(&array->data[i]);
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

servo_interfaces__action__HomeAxis_SendGoal_Event__Sequence *
servo_interfaces__action__HomeAxis_SendGoal_Event__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__HomeAxis_SendGoal_Event__Sequence * array = (servo_interfaces__action__HomeAxis_SendGoal_Event__Sequence *)allocator.allocate(sizeof(servo_interfaces__action__HomeAxis_SendGoal_Event__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = servo_interfaces__action__HomeAxis_SendGoal_Event__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
servo_interfaces__action__HomeAxis_SendGoal_Event__Sequence__destroy(servo_interfaces__action__HomeAxis_SendGoal_Event__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    servo_interfaces__action__HomeAxis_SendGoal_Event__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
servo_interfaces__action__HomeAxis_SendGoal_Event__Sequence__are_equal(const servo_interfaces__action__HomeAxis_SendGoal_Event__Sequence * lhs, const servo_interfaces__action__HomeAxis_SendGoal_Event__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!servo_interfaces__action__HomeAxis_SendGoal_Event__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
servo_interfaces__action__HomeAxis_SendGoal_Event__Sequence__copy(
  const servo_interfaces__action__HomeAxis_SendGoal_Event__Sequence * input,
  servo_interfaces__action__HomeAxis_SendGoal_Event__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(servo_interfaces__action__HomeAxis_SendGoal_Event);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    servo_interfaces__action__HomeAxis_SendGoal_Event * data =
      (servo_interfaces__action__HomeAxis_SendGoal_Event *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!servo_interfaces__action__HomeAxis_SendGoal_Event__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          servo_interfaces__action__HomeAxis_SendGoal_Event__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!servo_interfaces__action__HomeAxis_SendGoal_Event__copy(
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
servo_interfaces__action__HomeAxis_GetResult_Request__init(servo_interfaces__action__HomeAxis_GetResult_Request * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    servo_interfaces__action__HomeAxis_GetResult_Request__fini(msg);
    return false;
  }
  return true;
}

void
servo_interfaces__action__HomeAxis_GetResult_Request__fini(servo_interfaces__action__HomeAxis_GetResult_Request * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
}

bool
servo_interfaces__action__HomeAxis_GetResult_Request__are_equal(const servo_interfaces__action__HomeAxis_GetResult_Request * lhs, const servo_interfaces__action__HomeAxis_GetResult_Request * rhs)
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
servo_interfaces__action__HomeAxis_GetResult_Request__copy(
  const servo_interfaces__action__HomeAxis_GetResult_Request * input,
  servo_interfaces__action__HomeAxis_GetResult_Request * output)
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

servo_interfaces__action__HomeAxis_GetResult_Request *
servo_interfaces__action__HomeAxis_GetResult_Request__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__HomeAxis_GetResult_Request * msg = (servo_interfaces__action__HomeAxis_GetResult_Request *)allocator.allocate(sizeof(servo_interfaces__action__HomeAxis_GetResult_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(servo_interfaces__action__HomeAxis_GetResult_Request));
  bool success = servo_interfaces__action__HomeAxis_GetResult_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
servo_interfaces__action__HomeAxis_GetResult_Request__destroy(servo_interfaces__action__HomeAxis_GetResult_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    servo_interfaces__action__HomeAxis_GetResult_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
servo_interfaces__action__HomeAxis_GetResult_Request__Sequence__init(servo_interfaces__action__HomeAxis_GetResult_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__HomeAxis_GetResult_Request * data = NULL;

  if (size) {
    data = (servo_interfaces__action__HomeAxis_GetResult_Request *)allocator.zero_allocate(size, sizeof(servo_interfaces__action__HomeAxis_GetResult_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = servo_interfaces__action__HomeAxis_GetResult_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        servo_interfaces__action__HomeAxis_GetResult_Request__fini(&data[i - 1]);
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
servo_interfaces__action__HomeAxis_GetResult_Request__Sequence__fini(servo_interfaces__action__HomeAxis_GetResult_Request__Sequence * array)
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
      servo_interfaces__action__HomeAxis_GetResult_Request__fini(&array->data[i]);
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

servo_interfaces__action__HomeAxis_GetResult_Request__Sequence *
servo_interfaces__action__HomeAxis_GetResult_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__HomeAxis_GetResult_Request__Sequence * array = (servo_interfaces__action__HomeAxis_GetResult_Request__Sequence *)allocator.allocate(sizeof(servo_interfaces__action__HomeAxis_GetResult_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = servo_interfaces__action__HomeAxis_GetResult_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
servo_interfaces__action__HomeAxis_GetResult_Request__Sequence__destroy(servo_interfaces__action__HomeAxis_GetResult_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    servo_interfaces__action__HomeAxis_GetResult_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
servo_interfaces__action__HomeAxis_GetResult_Request__Sequence__are_equal(const servo_interfaces__action__HomeAxis_GetResult_Request__Sequence * lhs, const servo_interfaces__action__HomeAxis_GetResult_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!servo_interfaces__action__HomeAxis_GetResult_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
servo_interfaces__action__HomeAxis_GetResult_Request__Sequence__copy(
  const servo_interfaces__action__HomeAxis_GetResult_Request__Sequence * input,
  servo_interfaces__action__HomeAxis_GetResult_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(servo_interfaces__action__HomeAxis_GetResult_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    servo_interfaces__action__HomeAxis_GetResult_Request * data =
      (servo_interfaces__action__HomeAxis_GetResult_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!servo_interfaces__action__HomeAxis_GetResult_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          servo_interfaces__action__HomeAxis_GetResult_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!servo_interfaces__action__HomeAxis_GetResult_Request__copy(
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
// #include "servo_interfaces/action/detail/home_axis__functions.h"

bool
servo_interfaces__action__HomeAxis_GetResult_Response__init(servo_interfaces__action__HomeAxis_GetResult_Response * msg)
{
  if (!msg) {
    return false;
  }
  // status
  // result
  if (!servo_interfaces__action__HomeAxis_Result__init(&msg->result)) {
    servo_interfaces__action__HomeAxis_GetResult_Response__fini(msg);
    return false;
  }
  return true;
}

void
servo_interfaces__action__HomeAxis_GetResult_Response__fini(servo_interfaces__action__HomeAxis_GetResult_Response * msg)
{
  if (!msg) {
    return;
  }
  // status
  // result
  servo_interfaces__action__HomeAxis_Result__fini(&msg->result);
}

bool
servo_interfaces__action__HomeAxis_GetResult_Response__are_equal(const servo_interfaces__action__HomeAxis_GetResult_Response * lhs, const servo_interfaces__action__HomeAxis_GetResult_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // status
  if (lhs->status != rhs->status) {
    return false;
  }
  // result
  if (!servo_interfaces__action__HomeAxis_Result__are_equal(
      &(lhs->result), &(rhs->result)))
  {
    return false;
  }
  return true;
}

bool
servo_interfaces__action__HomeAxis_GetResult_Response__copy(
  const servo_interfaces__action__HomeAxis_GetResult_Response * input,
  servo_interfaces__action__HomeAxis_GetResult_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // status
  output->status = input->status;
  // result
  if (!servo_interfaces__action__HomeAxis_Result__copy(
      &(input->result), &(output->result)))
  {
    return false;
  }
  return true;
}

servo_interfaces__action__HomeAxis_GetResult_Response *
servo_interfaces__action__HomeAxis_GetResult_Response__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__HomeAxis_GetResult_Response * msg = (servo_interfaces__action__HomeAxis_GetResult_Response *)allocator.allocate(sizeof(servo_interfaces__action__HomeAxis_GetResult_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(servo_interfaces__action__HomeAxis_GetResult_Response));
  bool success = servo_interfaces__action__HomeAxis_GetResult_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
servo_interfaces__action__HomeAxis_GetResult_Response__destroy(servo_interfaces__action__HomeAxis_GetResult_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    servo_interfaces__action__HomeAxis_GetResult_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
servo_interfaces__action__HomeAxis_GetResult_Response__Sequence__init(servo_interfaces__action__HomeAxis_GetResult_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__HomeAxis_GetResult_Response * data = NULL;

  if (size) {
    data = (servo_interfaces__action__HomeAxis_GetResult_Response *)allocator.zero_allocate(size, sizeof(servo_interfaces__action__HomeAxis_GetResult_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = servo_interfaces__action__HomeAxis_GetResult_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        servo_interfaces__action__HomeAxis_GetResult_Response__fini(&data[i - 1]);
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
servo_interfaces__action__HomeAxis_GetResult_Response__Sequence__fini(servo_interfaces__action__HomeAxis_GetResult_Response__Sequence * array)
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
      servo_interfaces__action__HomeAxis_GetResult_Response__fini(&array->data[i]);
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

servo_interfaces__action__HomeAxis_GetResult_Response__Sequence *
servo_interfaces__action__HomeAxis_GetResult_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__HomeAxis_GetResult_Response__Sequence * array = (servo_interfaces__action__HomeAxis_GetResult_Response__Sequence *)allocator.allocate(sizeof(servo_interfaces__action__HomeAxis_GetResult_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = servo_interfaces__action__HomeAxis_GetResult_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
servo_interfaces__action__HomeAxis_GetResult_Response__Sequence__destroy(servo_interfaces__action__HomeAxis_GetResult_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    servo_interfaces__action__HomeAxis_GetResult_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
servo_interfaces__action__HomeAxis_GetResult_Response__Sequence__are_equal(const servo_interfaces__action__HomeAxis_GetResult_Response__Sequence * lhs, const servo_interfaces__action__HomeAxis_GetResult_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!servo_interfaces__action__HomeAxis_GetResult_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
servo_interfaces__action__HomeAxis_GetResult_Response__Sequence__copy(
  const servo_interfaces__action__HomeAxis_GetResult_Response__Sequence * input,
  servo_interfaces__action__HomeAxis_GetResult_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(servo_interfaces__action__HomeAxis_GetResult_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    servo_interfaces__action__HomeAxis_GetResult_Response * data =
      (servo_interfaces__action__HomeAxis_GetResult_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!servo_interfaces__action__HomeAxis_GetResult_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          servo_interfaces__action__HomeAxis_GetResult_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!servo_interfaces__action__HomeAxis_GetResult_Response__copy(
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
// #include "servo_interfaces/action/detail/home_axis__functions.h"

bool
servo_interfaces__action__HomeAxis_GetResult_Event__init(servo_interfaces__action__HomeAxis_GetResult_Event * msg)
{
  if (!msg) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__init(&msg->info)) {
    servo_interfaces__action__HomeAxis_GetResult_Event__fini(msg);
    return false;
  }
  // request
  if (!servo_interfaces__action__HomeAxis_GetResult_Request__Sequence__init(&msg->request, 0)) {
    servo_interfaces__action__HomeAxis_GetResult_Event__fini(msg);
    return false;
  }
  // response
  if (!servo_interfaces__action__HomeAxis_GetResult_Response__Sequence__init(&msg->response, 0)) {
    servo_interfaces__action__HomeAxis_GetResult_Event__fini(msg);
    return false;
  }
  return true;
}

void
servo_interfaces__action__HomeAxis_GetResult_Event__fini(servo_interfaces__action__HomeAxis_GetResult_Event * msg)
{
  if (!msg) {
    return;
  }
  // info
  service_msgs__msg__ServiceEventInfo__fini(&msg->info);
  // request
  servo_interfaces__action__HomeAxis_GetResult_Request__Sequence__fini(&msg->request);
  // response
  servo_interfaces__action__HomeAxis_GetResult_Response__Sequence__fini(&msg->response);
}

bool
servo_interfaces__action__HomeAxis_GetResult_Event__are_equal(const servo_interfaces__action__HomeAxis_GetResult_Event * lhs, const servo_interfaces__action__HomeAxis_GetResult_Event * rhs)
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
  if (!servo_interfaces__action__HomeAxis_GetResult_Request__Sequence__are_equal(
      &(lhs->request), &(rhs->request)))
  {
    return false;
  }
  // response
  if (!servo_interfaces__action__HomeAxis_GetResult_Response__Sequence__are_equal(
      &(lhs->response), &(rhs->response)))
  {
    return false;
  }
  return true;
}

bool
servo_interfaces__action__HomeAxis_GetResult_Event__copy(
  const servo_interfaces__action__HomeAxis_GetResult_Event * input,
  servo_interfaces__action__HomeAxis_GetResult_Event * output)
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
  if (!servo_interfaces__action__HomeAxis_GetResult_Request__Sequence__copy(
      &(input->request), &(output->request)))
  {
    return false;
  }
  // response
  if (!servo_interfaces__action__HomeAxis_GetResult_Response__Sequence__copy(
      &(input->response), &(output->response)))
  {
    return false;
  }
  return true;
}

servo_interfaces__action__HomeAxis_GetResult_Event *
servo_interfaces__action__HomeAxis_GetResult_Event__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__HomeAxis_GetResult_Event * msg = (servo_interfaces__action__HomeAxis_GetResult_Event *)allocator.allocate(sizeof(servo_interfaces__action__HomeAxis_GetResult_Event), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(servo_interfaces__action__HomeAxis_GetResult_Event));
  bool success = servo_interfaces__action__HomeAxis_GetResult_Event__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
servo_interfaces__action__HomeAxis_GetResult_Event__destroy(servo_interfaces__action__HomeAxis_GetResult_Event * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    servo_interfaces__action__HomeAxis_GetResult_Event__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
servo_interfaces__action__HomeAxis_GetResult_Event__Sequence__init(servo_interfaces__action__HomeAxis_GetResult_Event__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__HomeAxis_GetResult_Event * data = NULL;

  if (size) {
    data = (servo_interfaces__action__HomeAxis_GetResult_Event *)allocator.zero_allocate(size, sizeof(servo_interfaces__action__HomeAxis_GetResult_Event), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = servo_interfaces__action__HomeAxis_GetResult_Event__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        servo_interfaces__action__HomeAxis_GetResult_Event__fini(&data[i - 1]);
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
servo_interfaces__action__HomeAxis_GetResult_Event__Sequence__fini(servo_interfaces__action__HomeAxis_GetResult_Event__Sequence * array)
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
      servo_interfaces__action__HomeAxis_GetResult_Event__fini(&array->data[i]);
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

servo_interfaces__action__HomeAxis_GetResult_Event__Sequence *
servo_interfaces__action__HomeAxis_GetResult_Event__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__HomeAxis_GetResult_Event__Sequence * array = (servo_interfaces__action__HomeAxis_GetResult_Event__Sequence *)allocator.allocate(sizeof(servo_interfaces__action__HomeAxis_GetResult_Event__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = servo_interfaces__action__HomeAxis_GetResult_Event__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
servo_interfaces__action__HomeAxis_GetResult_Event__Sequence__destroy(servo_interfaces__action__HomeAxis_GetResult_Event__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    servo_interfaces__action__HomeAxis_GetResult_Event__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
servo_interfaces__action__HomeAxis_GetResult_Event__Sequence__are_equal(const servo_interfaces__action__HomeAxis_GetResult_Event__Sequence * lhs, const servo_interfaces__action__HomeAxis_GetResult_Event__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!servo_interfaces__action__HomeAxis_GetResult_Event__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
servo_interfaces__action__HomeAxis_GetResult_Event__Sequence__copy(
  const servo_interfaces__action__HomeAxis_GetResult_Event__Sequence * input,
  servo_interfaces__action__HomeAxis_GetResult_Event__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(servo_interfaces__action__HomeAxis_GetResult_Event);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    servo_interfaces__action__HomeAxis_GetResult_Event * data =
      (servo_interfaces__action__HomeAxis_GetResult_Event *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!servo_interfaces__action__HomeAxis_GetResult_Event__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          servo_interfaces__action__HomeAxis_GetResult_Event__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!servo_interfaces__action__HomeAxis_GetResult_Event__copy(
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
// #include "servo_interfaces/action/detail/home_axis__functions.h"

bool
servo_interfaces__action__HomeAxis_FeedbackMessage__init(servo_interfaces__action__HomeAxis_FeedbackMessage * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    servo_interfaces__action__HomeAxis_FeedbackMessage__fini(msg);
    return false;
  }
  // feedback
  if (!servo_interfaces__action__HomeAxis_Feedback__init(&msg->feedback)) {
    servo_interfaces__action__HomeAxis_FeedbackMessage__fini(msg);
    return false;
  }
  return true;
}

void
servo_interfaces__action__HomeAxis_FeedbackMessage__fini(servo_interfaces__action__HomeAxis_FeedbackMessage * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
  // feedback
  servo_interfaces__action__HomeAxis_Feedback__fini(&msg->feedback);
}

bool
servo_interfaces__action__HomeAxis_FeedbackMessage__are_equal(const servo_interfaces__action__HomeAxis_FeedbackMessage * lhs, const servo_interfaces__action__HomeAxis_FeedbackMessage * rhs)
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
  if (!servo_interfaces__action__HomeAxis_Feedback__are_equal(
      &(lhs->feedback), &(rhs->feedback)))
  {
    return false;
  }
  return true;
}

bool
servo_interfaces__action__HomeAxis_FeedbackMessage__copy(
  const servo_interfaces__action__HomeAxis_FeedbackMessage * input,
  servo_interfaces__action__HomeAxis_FeedbackMessage * output)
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
  if (!servo_interfaces__action__HomeAxis_Feedback__copy(
      &(input->feedback), &(output->feedback)))
  {
    return false;
  }
  return true;
}

servo_interfaces__action__HomeAxis_FeedbackMessage *
servo_interfaces__action__HomeAxis_FeedbackMessage__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__HomeAxis_FeedbackMessage * msg = (servo_interfaces__action__HomeAxis_FeedbackMessage *)allocator.allocate(sizeof(servo_interfaces__action__HomeAxis_FeedbackMessage), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(servo_interfaces__action__HomeAxis_FeedbackMessage));
  bool success = servo_interfaces__action__HomeAxis_FeedbackMessage__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
servo_interfaces__action__HomeAxis_FeedbackMessage__destroy(servo_interfaces__action__HomeAxis_FeedbackMessage * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    servo_interfaces__action__HomeAxis_FeedbackMessage__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
servo_interfaces__action__HomeAxis_FeedbackMessage__Sequence__init(servo_interfaces__action__HomeAxis_FeedbackMessage__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__HomeAxis_FeedbackMessage * data = NULL;

  if (size) {
    data = (servo_interfaces__action__HomeAxis_FeedbackMessage *)allocator.zero_allocate(size, sizeof(servo_interfaces__action__HomeAxis_FeedbackMessage), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = servo_interfaces__action__HomeAxis_FeedbackMessage__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        servo_interfaces__action__HomeAxis_FeedbackMessage__fini(&data[i - 1]);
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
servo_interfaces__action__HomeAxis_FeedbackMessage__Sequence__fini(servo_interfaces__action__HomeAxis_FeedbackMessage__Sequence * array)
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
      servo_interfaces__action__HomeAxis_FeedbackMessage__fini(&array->data[i]);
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

servo_interfaces__action__HomeAxis_FeedbackMessage__Sequence *
servo_interfaces__action__HomeAxis_FeedbackMessage__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  servo_interfaces__action__HomeAxis_FeedbackMessage__Sequence * array = (servo_interfaces__action__HomeAxis_FeedbackMessage__Sequence *)allocator.allocate(sizeof(servo_interfaces__action__HomeAxis_FeedbackMessage__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = servo_interfaces__action__HomeAxis_FeedbackMessage__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
servo_interfaces__action__HomeAxis_FeedbackMessage__Sequence__destroy(servo_interfaces__action__HomeAxis_FeedbackMessage__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    servo_interfaces__action__HomeAxis_FeedbackMessage__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
servo_interfaces__action__HomeAxis_FeedbackMessage__Sequence__are_equal(const servo_interfaces__action__HomeAxis_FeedbackMessage__Sequence * lhs, const servo_interfaces__action__HomeAxis_FeedbackMessage__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!servo_interfaces__action__HomeAxis_FeedbackMessage__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
servo_interfaces__action__HomeAxis_FeedbackMessage__Sequence__copy(
  const servo_interfaces__action__HomeAxis_FeedbackMessage__Sequence * input,
  servo_interfaces__action__HomeAxis_FeedbackMessage__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(servo_interfaces__action__HomeAxis_FeedbackMessage);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    servo_interfaces__action__HomeAxis_FeedbackMessage * data =
      (servo_interfaces__action__HomeAxis_FeedbackMessage *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!servo_interfaces__action__HomeAxis_FeedbackMessage__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          servo_interfaces__action__HomeAxis_FeedbackMessage__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!servo_interfaces__action__HomeAxis_FeedbackMessage__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
