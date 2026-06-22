# generated from rosidl_generator_py/resource/_idl.py.em
# with input from servo_interfaces:msg/ProgramStatus.idl
# generated code does not contain a copyright notice

# This is being done at the module level and not on the instance level to avoid looking
# for the same variable multiple times on each instance. This variable is not supposed to
# change during runtime so it makes sense to only look for it once.
from os import getenv

ros_python_check_fields = getenv('ROS_PYTHON_CHECK_FIELDS', default='')


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_ProgramStatus(type):
    """Metaclass of message 'ProgramStatus'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
    }

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('servo_interfaces')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'servo_interfaces.msg.ProgramStatus')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__program_status
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__program_status
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__program_status
            cls._TYPE_SUPPORT = module.type_support_msg__msg__program_status
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__program_status

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class ProgramStatus(metaclass=Metaclass_ProgramStatus):
    """Message class 'ProgramStatus'."""

    __slots__ = [
        '_running',
        '_aborted',
        '_line_index',
        '_loop_depth',
        '_loop_iteration',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'running': 'boolean',
        'aborted': 'boolean',
        'line_index': 'int32',
        'loop_depth': 'int32',
        'loop_iteration': 'int32',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('int32'),  # noqa: E501
        rosidl_parser.definition.BasicType('int32'),  # noqa: E501
        rosidl_parser.definition.BasicType('int32'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        if 'check_fields' in kwargs:
            self._check_fields = kwargs['check_fields']
        else:
            self._check_fields = ros_python_check_fields == '1'
        if self._check_fields:
            assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
                'Invalid arguments passed to constructor: %s' % \
                ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.running = kwargs.get('running', bool())
        self.aborted = kwargs.get('aborted', bool())
        self.line_index = kwargs.get('line_index', int())
        self.loop_depth = kwargs.get('loop_depth', int())
        self.loop_iteration = kwargs.get('loop_iteration', int())

    def __repr__(self):
        typename = self.__class__.__module__.split('.')
        typename.pop()
        typename.append(self.__class__.__name__)
        args = []
        for s, t in zip(self.get_fields_and_field_types().keys(), self.SLOT_TYPES):
            field = getattr(self, s)
            fieldstr = repr(field)
            # We use Python array type for fields that can be directly stored
            # in them, and "normal" sequences for everything else.  If it is
            # a type that we store in an array, strip off the 'array' portion.
            if (
                isinstance(t, rosidl_parser.definition.AbstractSequence) and
                isinstance(t.value_type, rosidl_parser.definition.BasicType) and
                t.value_type.typename in ['float', 'double', 'int8', 'uint8', 'int16', 'uint16', 'int32', 'uint32', 'int64', 'uint64']
            ):
                if len(field) == 0:
                    fieldstr = '[]'
                else:
                    if self._check_fields:
                        assert fieldstr.startswith('array(')
                    prefix = "array('X', "
                    suffix = ')'
                    fieldstr = fieldstr[len(prefix):-len(suffix)]
            args.append(s + '=' + fieldstr)
        return '%s(%s)' % ('.'.join(typename), ', '.join(args))

    def __eq__(self, other):
        if not isinstance(other, self.__class__):
            return False
        if self.running != other.running:
            return False
        if self.aborted != other.aborted:
            return False
        if self.line_index != other.line_index:
            return False
        if self.loop_depth != other.loop_depth:
            return False
        if self.loop_iteration != other.loop_iteration:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def running(self):
        """Message field 'running'."""
        return self._running

    @running.setter
    def running(self, value):
        if self._check_fields:
            assert \
                isinstance(value, bool), \
                "The 'running' field must be of type 'bool'"
        self._running = value

    @builtins.property
    def aborted(self):
        """Message field 'aborted'."""
        return self._aborted

    @aborted.setter
    def aborted(self, value):
        if self._check_fields:
            assert \
                isinstance(value, bool), \
                "The 'aborted' field must be of type 'bool'"
        self._aborted = value

    @builtins.property
    def line_index(self):
        """Message field 'line_index'."""
        return self._line_index

    @line_index.setter
    def line_index(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'line_index' field must be of type 'int'"
            assert value >= -2147483648 and value < 2147483648, \
                "The 'line_index' field must be an integer in [-2147483648, 2147483647]"
        self._line_index = value

    @builtins.property
    def loop_depth(self):
        """Message field 'loop_depth'."""
        return self._loop_depth

    @loop_depth.setter
    def loop_depth(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'loop_depth' field must be of type 'int'"
            assert value >= -2147483648 and value < 2147483648, \
                "The 'loop_depth' field must be an integer in [-2147483648, 2147483647]"
        self._loop_depth = value

    @builtins.property
    def loop_iteration(self):
        """Message field 'loop_iteration'."""
        return self._loop_iteration

    @loop_iteration.setter
    def loop_iteration(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'loop_iteration' field must be of type 'int'"
            assert value >= -2147483648 and value < 2147483648, \
                "The 'loop_iteration' field must be an integer in [-2147483648, 2147483647]"
        self._loop_iteration = value
