// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from servo_interfaces:msg/DriveStatus.idl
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
#include "servo_interfaces/msg/detail/drive_status__struct.h"
#include "servo_interfaces/msg/detail/drive_status__functions.h"

#include "rosidl_runtime_c/string.h"
#include "rosidl_runtime_c/string_functions.h"


ROSIDL_GENERATOR_C_EXPORT
bool servo_interfaces__msg__drive_status__convert_from_py(PyObject * _pymsg, void * _ros_message)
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
    assert(strncmp("servo_interfaces.msg._drive_status.DriveStatus", full_classname_dest, 46) == 0);
  }
  servo_interfaces__msg__DriveStatus * ros_message = _ros_message;
  {  // servo_on
    PyObject * field = PyObject_GetAttrString(_pymsg, "servo_on");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->servo_on = (Py_True == field);
    Py_DECREF(field);
  }
  {  // halted
    PyObject * field = PyObject_GetAttrString(_pymsg, "halted");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->halted = (Py_True == field);
    Py_DECREF(field);
  }
  {  // sto
    PyObject * field = PyObject_GetAttrString(_pymsg, "sto");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->sto = (Py_True == field);
    Py_DECREF(field);
  }
  {  // server_on
    PyObject * field = PyObject_GetAttrString(_pymsg, "server_on");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->server_on = (Py_True == field);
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
  {  // status_text
    PyObject * field = PyObject_GetAttrString(_pymsg, "status_text");
    if (!field) {
      return false;
    }
    assert(PyUnicode_Check(field));
    PyObject * encoded_field = PyUnicode_AsUTF8String(field);
    if (!encoded_field) {
      Py_DECREF(field);
      return false;
    }
    rosidl_runtime_c__String__assign(&ros_message->status_text, PyBytes_AS_STRING(encoded_field));
    Py_DECREF(encoded_field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * servo_interfaces__msg__drive_status__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of DriveStatus */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("servo_interfaces.msg._drive_status");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "DriveStatus");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  servo_interfaces__msg__DriveStatus * ros_message = (servo_interfaces__msg__DriveStatus *)raw_ros_message;
  {  // servo_on
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->servo_on ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "servo_on", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // halted
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->halted ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "halted", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // sto
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->sto ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "sto", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // server_on
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->server_on ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "server_on", field);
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
  {  // status_text
    PyObject * field = NULL;
    field = PyUnicode_DecodeUTF8(
      ros_message->status_text.data,
      strlen(ros_message->status_text.data),
      "replace");
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "status_text", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
