// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from servo_interfaces:msg/AxisFeedback.idl
// generated code does not contain a copyright notice
#define NPY_NO_DEPRECATED_API NPY_1_7_API_VERSION
#include <Python.h>
#include <stdbool.h>
#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-function"
#endif
#include "numpy/ndarrayobject.h"
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif
#include "rosidl_runtime_c/visibility_control.h"
#include "servo_interfaces/msg/detail/axis_feedback__struct.h"
#include "servo_interfaces/msg/detail/axis_feedback__functions.h"

ROSIDL_GENERATOR_C_IMPORT
bool builtin_interfaces__msg__time__convert_from_py(PyObject * _pymsg, void * _ros_message);
ROSIDL_GENERATOR_C_IMPORT
PyObject * builtin_interfaces__msg__time__convert_to_py(void * raw_ros_message);

ROSIDL_GENERATOR_C_EXPORT
bool servo_interfaces__msg__axis_feedback__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[49];
    {
      char * class_name = NULL;
      char * module_name = NULL;
      {
        PyObject * class_attr = PyObject_GetAttrString(_pymsg, "__class__");
        if (class_attr) {
          PyObject * name_attr = PyObject_GetAttrString(class_attr, "__name__");
          if (name_attr) {
            class_name = (char *)PyUnicode_1BYTE_DATA(name_attr);
            Py_DECREF(name_attr);
          }
          PyObject * module_attr = PyObject_GetAttrString(class_attr, "__module__");
          if (module_attr) {
            module_name = (char *)PyUnicode_1BYTE_DATA(module_attr);
            Py_DECREF(module_attr);
          }
          Py_DECREF(class_attr);
        }
      }
      if (!class_name || !module_name) {
        return false;
      }
      snprintf(full_classname_dest, sizeof(full_classname_dest), "%s.%s", module_name, class_name);
    }
    assert(strncmp("servo_interfaces.msg._axis_feedback.AxisFeedback", full_classname_dest, 48) == 0);
  }
  servo_interfaces__msg__AxisFeedback * ros_message = _ros_message;
  {  // stamp
    PyObject * field = PyObject_GetAttrString(_pymsg, "stamp");
    if (!field) {
      return false;
    }
    if (!builtin_interfaces__msg__time__convert_from_py(field, &ros_message->stamp)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // pos_x_mm
    PyObject * field = PyObject_GetAttrString(_pymsg, "pos_x_mm");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->pos_x_mm = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // pos_y_mm
    PyObject * field = PyObject_GetAttrString(_pymsg, "pos_y_mm");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->pos_y_mm = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // pos_z_mm
    PyObject * field = PyObject_GetAttrString(_pymsg, "pos_z_mm");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->pos_z_mm = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // enc_x
    PyObject * field = PyObject_GetAttrString(_pymsg, "enc_x");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->enc_x = (int32_t)PyLong_AsLong(field);
    Py_DECREF(field);
  }
  {  // enc_y
    PyObject * field = PyObject_GetAttrString(_pymsg, "enc_y");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->enc_y = (int32_t)PyLong_AsLong(field);
    Py_DECREF(field);
  }
  {  // enc_z
    PyObject * field = PyObject_GetAttrString(_pymsg, "enc_z");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->enc_z = (int32_t)PyLong_AsLong(field);
    Py_DECREF(field);
  }
  {  // vel_x_mm_s
    PyObject * field = PyObject_GetAttrString(_pymsg, "vel_x_mm_s");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->vel_x_mm_s = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // vel_y_mm_s
    PyObject * field = PyObject_GetAttrString(_pymsg, "vel_y_mm_s");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->vel_y_mm_s = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // vel_z_mm_s
    PyObject * field = PyObject_GetAttrString(_pymsg, "vel_z_mm_s");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->vel_z_mm_s = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // vel_x_cnt_s
    PyObject * field = PyObject_GetAttrString(_pymsg, "vel_x_cnt_s");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->vel_x_cnt_s = (int32_t)PyLong_AsLong(field);
    Py_DECREF(field);
  }
  {  // vel_y_cnt_s
    PyObject * field = PyObject_GetAttrString(_pymsg, "vel_y_cnt_s");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->vel_y_cnt_s = (int32_t)PyLong_AsLong(field);
    Py_DECREF(field);
  }
  {  // vel_z_cnt_s
    PyObject * field = PyObject_GetAttrString(_pymsg, "vel_z_cnt_s");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->vel_z_cnt_s = (int32_t)PyLong_AsLong(field);
    Py_DECREF(field);
  }
  {  // sw_x
    PyObject * field = PyObject_GetAttrString(_pymsg, "sw_x");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->sw_x = (uint16_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // sw_y
    PyObject * field = PyObject_GetAttrString(_pymsg, "sw_y");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->sw_y = (uint16_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // sw_z
    PyObject * field = PyObject_GetAttrString(_pymsg, "sw_z");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->sw_z = (uint16_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // moving_x
    PyObject * field = PyObject_GetAttrString(_pymsg, "moving_x");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->moving_x = (Py_True == field);
    Py_DECREF(field);
  }
  {  // moving_y
    PyObject * field = PyObject_GetAttrString(_pymsg, "moving_y");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->moving_y = (Py_True == field);
    Py_DECREF(field);
  }
  {  // moving_z
    PyObject * field = PyObject_GetAttrString(_pymsg, "moving_z");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->moving_z = (Py_True == field);
    Py_DECREF(field);
  }
  {  // any_moving
    PyObject * field = PyObject_GetAttrString(_pymsg, "any_moving");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->any_moving = (Py_True == field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * servo_interfaces__msg__axis_feedback__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of AxisFeedback */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("servo_interfaces.msg._axis_feedback");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "AxisFeedback");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  servo_interfaces__msg__AxisFeedback * ros_message = (servo_interfaces__msg__AxisFeedback *)raw_ros_message;
  {  // stamp
    PyObject * field = NULL;
    field = builtin_interfaces__msg__time__convert_to_py(&ros_message->stamp);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "stamp", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // pos_x_mm
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->pos_x_mm);
    {
      int rc = PyObject_SetAttrString(_pymessage, "pos_x_mm", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // pos_y_mm
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->pos_y_mm);
    {
      int rc = PyObject_SetAttrString(_pymessage, "pos_y_mm", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // pos_z_mm
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->pos_z_mm);
    {
      int rc = PyObject_SetAttrString(_pymessage, "pos_z_mm", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // enc_x
    PyObject * field = NULL;
    field = PyLong_FromLong(ros_message->enc_x);
    {
      int rc = PyObject_SetAttrString(_pymessage, "enc_x", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // enc_y
    PyObject * field = NULL;
    field = PyLong_FromLong(ros_message->enc_y);
    {
      int rc = PyObject_SetAttrString(_pymessage, "enc_y", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // enc_z
    PyObject * field = NULL;
    field = PyLong_FromLong(ros_message->enc_z);
    {
      int rc = PyObject_SetAttrString(_pymessage, "enc_z", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // vel_x_mm_s
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->vel_x_mm_s);
    {
      int rc = PyObject_SetAttrString(_pymessage, "vel_x_mm_s", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // vel_y_mm_s
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->vel_y_mm_s);
    {
      int rc = PyObject_SetAttrString(_pymessage, "vel_y_mm_s", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // vel_z_mm_s
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->vel_z_mm_s);
    {
      int rc = PyObject_SetAttrString(_pymessage, "vel_z_mm_s", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // vel_x_cnt_s
    PyObject * field = NULL;
    field = PyLong_FromLong(ros_message->vel_x_cnt_s);
    {
      int rc = PyObject_SetAttrString(_pymessage, "vel_x_cnt_s", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // vel_y_cnt_s
    PyObject * field = NULL;
    field = PyLong_FromLong(ros_message->vel_y_cnt_s);
    {
      int rc = PyObject_SetAttrString(_pymessage, "vel_y_cnt_s", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // vel_z_cnt_s
    PyObject * field = NULL;
    field = PyLong_FromLong(ros_message->vel_z_cnt_s);
    {
      int rc = PyObject_SetAttrString(_pymessage, "vel_z_cnt_s", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // sw_x
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->sw_x);
    {
      int rc = PyObject_SetAttrString(_pymessage, "sw_x", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // sw_y
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->sw_y);
    {
      int rc = PyObject_SetAttrString(_pymessage, "sw_y", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // sw_z
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->sw_z);
    {
      int rc = PyObject_SetAttrString(_pymessage, "sw_z", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // moving_x
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->moving_x ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "moving_x", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // moving_y
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->moving_y ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "moving_y", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // moving_z
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->moving_z ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "moving_z", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // any_moving
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->any_moving ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "any_moving", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
