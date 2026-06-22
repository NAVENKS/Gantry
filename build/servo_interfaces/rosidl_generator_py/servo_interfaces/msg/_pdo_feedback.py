# generated from rosidl_generator_py/resource/_idl.py.em
# with input from servo_interfaces:msg/PdoFeedback.idl
# generated code does not contain a copyright notice

# This is being done at the module level and not on the instance level to avoid looking
# for the same variable multiple times on each instance. This variable is not supposed to
# change during runtime so it makes sense to only look for it once.
from os import getenv

ros_python_check_fields = getenv('ROS_PYTHON_CHECK_FIELDS', default='')


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_PdoFeedback(type):
    """Metaclass of message 'PdoFeedback'."""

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
                'servo_interfaces.msg.PdoFeedback')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__pdo_feedback
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__pdo_feedback
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__pdo_feedback
            cls._TYPE_SUPPORT = module.type_support_msg__msg__pdo_feedback
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__pdo_feedback

            from builtin_interfaces.msg import Time
            if Time.__class__._TYPE_SUPPORT is None:
                Time.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class PdoFeedback(metaclass=Metaclass_PdoFeedback):
    """Message class 'PdoFeedback'."""

    __slots__ = [
        '_stamp',
        '_sw_x',
        '_pos_x',
        '_vel_x',
        '_sw_y',
        '_pos_y',
        '_vel_y',
        '_sw_z',
        '_pos_z',
        '_vel_z',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'stamp': 'builtin_interfaces/Time',
        'sw_x': 'uint16',
        'pos_x': 'int32',
        'vel_x': 'int32',
        'sw_y': 'uint16',
        'pos_y': 'int32',
        'vel_y': 'int32',
        'sw_z': 'uint16',
        'pos_z': 'int32',
        'vel_z': 'int32',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['builtin_interfaces', 'msg'], 'Time'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
        rosidl_parser.definition.BasicType('int32'),  # noqa: E501
        rosidl_parser.definition.BasicType('int32'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
        rosidl_parser.definition.BasicType('int32'),  # noqa: E501
        rosidl_parser.definition.BasicType('int32'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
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
        from builtin_interfaces.msg import Time
        self.stamp = kwargs.get('stamp', Time())
        self.sw_x = kwargs.get('sw_x', int())
        self.pos_x = kwargs.get('pos_x', int())
        self.vel_x = kwargs.get('vel_x', int())
        self.sw_y = kwargs.get('sw_y', int())
        self.pos_y = kwargs.get('pos_y', int())
        self.vel_y = kwargs.get('vel_y', int())
        self.sw_z = kwargs.get('sw_z', int())
        self.pos_z = kwargs.get('pos_z', int())
        self.vel_z = kwargs.get('vel_z', int())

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
        if self.stamp != other.stamp:
            return False
        if self.sw_x != other.sw_x:
            return False
        if self.pos_x != other.pos_x:
            return False
        if self.vel_x != other.vel_x:
            return False
        if self.sw_y != other.sw_y:
            return False
        if self.pos_y != other.pos_y:
            return False
        if self.vel_y != other.vel_y:
            return False
        if self.sw_z != other.sw_z:
            return False
        if self.pos_z != other.pos_z:
            return False
        if self.vel_z != other.vel_z:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def stamp(self):
        """Message field 'stamp'."""
        return self._stamp

    @stamp.setter
    def stamp(self, value):
        if self._check_fields:
            from builtin_interfaces.msg import Time
            assert \
                isinstance(value, Time), \
                "The 'stamp' field must be a sub message of type 'Time'"
        self._stamp = value

    @builtins.property
    def sw_x(self):
        """Message field 'sw_x'."""
        return self._sw_x

    @sw_x.setter
    def sw_x(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'sw_x' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 'sw_x' field must be an unsigned integer in [0, 65535]"
        self._sw_x = value

    @builtins.property
    def pos_x(self):
        """Message field 'pos_x'."""
        return self._pos_x

    @pos_x.setter
    def pos_x(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'pos_x' field must be of type 'int'"
            assert value >= -2147483648 and value < 2147483648, \
                "The 'pos_x' field must be an integer in [-2147483648, 2147483647]"
        self._pos_x = value

    @builtins.property
    def vel_x(self):
        """Message field 'vel_x'."""
        return self._vel_x

    @vel_x.setter
    def vel_x(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'vel_x' field must be of type 'int'"
            assert value >= -2147483648 and value < 2147483648, \
                "The 'vel_x' field must be an integer in [-2147483648, 2147483647]"
        self._vel_x = value

    @builtins.property
    def sw_y(self):
        """Message field 'sw_y'."""
        return self._sw_y

    @sw_y.setter
    def sw_y(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'sw_y' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 'sw_y' field must be an unsigned integer in [0, 65535]"
        self._sw_y = value

    @builtins.property
    def pos_y(self):
        """Message field 'pos_y'."""
        return self._pos_y

    @pos_y.setter
    def pos_y(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'pos_y' field must be of type 'int'"
            assert value >= -2147483648 and value < 2147483648, \
                "The 'pos_y' field must be an integer in [-2147483648, 2147483647]"
        self._pos_y = value

    @builtins.property
    def vel_y(self):
        """Message field 'vel_y'."""
        return self._vel_y

    @vel_y.setter
    def vel_y(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'vel_y' field must be of type 'int'"
            assert value >= -2147483648 and value < 2147483648, \
                "The 'vel_y' field must be an integer in [-2147483648, 2147483647]"
        self._vel_y = value

    @builtins.property
    def sw_z(self):
        """Message field 'sw_z'."""
        return self._sw_z

    @sw_z.setter
    def sw_z(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'sw_z' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 'sw_z' field must be an unsigned integer in [0, 65535]"
        self._sw_z = value

    @builtins.property
    def pos_z(self):
        """Message field 'pos_z'."""
        return self._pos_z

    @pos_z.setter
    def pos_z(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'pos_z' field must be of type 'int'"
            assert value >= -2147483648 and value < 2147483648, \
                "The 'pos_z' field must be an integer in [-2147483648, 2147483647]"
        self._pos_z = value

    @builtins.property
    def vel_z(self):
        """Message field 'vel_z'."""
        return self._vel_z

    @vel_z.setter
    def vel_z(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'vel_z' field must be of type 'int'"
            assert value >= -2147483648 and value < 2147483648, \
                "The 'vel_z' field must be an integer in [-2147483648, 2147483647]"
        self._vel_z = value
