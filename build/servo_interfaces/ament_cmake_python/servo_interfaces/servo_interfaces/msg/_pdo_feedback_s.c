// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from servo_interfaces:msg/PdoFeedback.idl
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
#include "servo_interfaces/msg/detail/pdo_feedback__struct.h"
#include "servo_interfaces/msg/detail/pdo_feedback__functions.h"

ROSIDL_GENERATOR_C_IMPORT
bool builtin_interfaces__msg__time__convert_from_py(PyObject * _pymsg, void * _ros_message);
ROSIDL_GENERATOR_C_IMPORT
PyObject * builtin_interfaces__msg__time__convert_to_py(void * raw_ros_message);

ROSIDL_GENERATOR_C_EXPORT
bool servo_interfaces__msg__pdo_feedback__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[47];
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
    assert(strncmp("servo_interfaces.msg._pdo_feedback.PdoFeedback", full_classname_dest, 46) == 0);
  }
  servo_interfaces__msg__PdoFeedback * ros_message = _ros_message;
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
  {  // sw_x
    PyObject * field = PyObject_GetAttrString(_pymsg, "sw_x");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->sw_x = (uint16_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // pos_x
    PyObject * field = PyObject_GetAttrString(_pymsg, "pos_x");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->pos_x = (int32_t)PyLong_AsLong(field);
    Py_DECREF(field);
  }
  {  // vel_x
    PyObject * field = PyObject_GetAttrString(_pymsg, "vel_x");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->vel_x = (int32_t)PyLong_AsLong(field);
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
  {  // pos_y
    PyObject * field = PyObject_GetAttrString(_pymsg, "pos_y");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->pos_y = (int32_t)PyLong_AsLong(field);
    Py_DECREF(field);
  }
  {  // vel_y
    PyObject * field = PyObject_GetAttrString(_pymsg, "vel_y");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->vel_y = (int32_t)PyLong_AsLong(field);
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
  {  // pos_z
    PyObject * field = PyObject_GetAttrString(_pymsg, "pos_z");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->pos_z = (int32_t)PyLong_AsLong(field);
    Py_DECREF(field);
  }
  {  // vel_z
    PyObject * field = PyObject_GetAttrString(_pymsg, "vel_z");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->vel_z = (int32_t)PyLong_AsLong(field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * servo_interfaces__msg__pdo_feedback__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of PdoFeedback */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("servo_interfaces.msg._pdo_feedback");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "PdoFeedback");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  servo_interfaces__msg__PdoFeedback * ros_message = (servo_interfaces__msg__PdoFeedback *)raw_ros_message;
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
  {  // pos_x
    PyObject * field = NULL;
    field = PyLong_FromLong(ros_message->pos_x);
    {
      int rc = PyObject_SetAttrString(_pymessage, "pos_x", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // vel_x
    PyObject * field = NULL;
    field = PyLong_FromLong(ros_message->vel_x);
    {
      int rc = PyObject_SetAttrString(_pymessage, "vel_x", field);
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
  {  // pos_y
    PyObject * field = NULL;
    field = PyLong_FromLong(ros_message->pos_y);
    {
      int rc = PyObject_SetAttrString(_pymessage, "pos_y", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // vel_y
    PyObject * field = NULL;
    field = PyLong_FromLong(ros_message->vel_y);
    {
      int rc = PyObject_SetAttrString(_pymessage, "vel_y", field);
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
  {  // pos_z
    PyObject * field = NULL;
    field = PyLong_FromLong(ros_message->pos_z);
    {
      int rc = PyObject_SetAttrString(_pymessage, "pos_z", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // vel_z
    PyObject * field = NULL;
    field = PyLong_FromLong(ros_message->vel_z);
    {
      int rc = PyObject_SetAttrString(_pymessage, "vel_z", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
