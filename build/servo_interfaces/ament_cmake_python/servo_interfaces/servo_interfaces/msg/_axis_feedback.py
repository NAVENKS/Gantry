# generated from rosidl_generator_py/resource/_idl.py.em
# with input from servo_interfaces:msg/AxisFeedback.idl
# generated code does not contain a copyright notice

# This is being done at the module level and not on the instance level to avoid looking
# for the same variable multiple times on each instance. This variable is not supposed to
# change during runtime so it makes sense to only look for it once.
from os import getenv

ros_python_check_fields = getenv('ROS_PYTHON_CHECK_FIELDS', default='')


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_AxisFeedback(type):
    """Metaclass of message 'AxisFeedback'."""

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
                'servo_interfaces.msg.AxisFeedback')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__axis_feedback
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__axis_feedback
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__axis_feedback
            cls._TYPE_SUPPORT = module.type_support_msg__msg__axis_feedback
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__axis_feedback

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


class AxisFeedback(metaclass=Metaclass_AxisFeedback):
    """Message class 'AxisFeedback'."""

    __slots__ = [
        '_stamp',
        '_pos_x_mm',
        '_pos_y_mm',
        '_pos_z_mm',
        '_enc_x',
        '_enc_y',
        '_enc_z',
        '_vel_x_mm_s',
        '_vel_y_mm_s',
        '_vel_z_mm_s',
        '_vel_x_cnt_s',
        '_vel_y_cnt_s',
        '_vel_z_cnt_s',
        '_sw_x',
        '_sw_y',
        '_sw_z',
        '_moving_x',
        '_moving_y',
        '_moving_z',
        '_any_moving',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'stamp': 'builtin_interfaces/Time',
        'pos_x_mm': 'double',
        'pos_y_mm': 'double',
        'pos_z_mm': 'double',
        'enc_x': 'int32',
        'enc_y': 'int32',
        'enc_z': 'int32',
        'vel_x_mm_s': 'double',
        'vel_y_mm_s': 'double',
        'vel_z_mm_s': 'double',
        'vel_x_cnt_s': 'int32',
        'vel_y_cnt_s': 'int32',
        'vel_z_cnt_s': 'int32',
        'sw_x': 'uint16',
        'sw_y': 'uint16',
        'sw_z': 'uint16',
        'moving_x': 'boolean',
        'moving_y': 'boolean',
        'moving_z': 'boolean',
        'any_moving': 'boolean',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['builtin_interfaces', 'msg'], 'Time'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('int32'),  # noqa: E501
        rosidl_parser.definition.BasicType('int32'),  # noqa: E501
        rosidl_parser.definition.BasicType('int32'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('int32'),  # noqa: E501
        rosidl_parser.definition.BasicType('int32'),  # noqa: E501
        rosidl_parser.definition.BasicType('int32'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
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
        self.pos_x_mm = kwargs.get('pos_x_mm', float())
        self.pos_y_mm = kwargs.get('pos_y_mm', float())
        self.pos_z_mm = kwargs.get('pos_z_mm', float())
        self.enc_x = kwargs.get('enc_x', int())
        self.enc_y = kwargs.get('enc_y', int())
        self.enc_z = kwargs.get('enc_z', int())
        self.vel_x_mm_s = kwargs.get('vel_x_mm_s', float())
        self.vel_y_mm_s = kwargs.get('vel_y_mm_s', float())
        self.vel_z_mm_s = kwargs.get('vel_z_mm_s', float())
        self.vel_x_cnt_s = kwargs.get('vel_x_cnt_s', int())
        self.vel_y_cnt_s = kwargs.get('vel_y_cnt_s', int())
        self.vel_z_cnt_s = kwargs.get('vel_z_cnt_s', int())
        self.sw_x = kwargs.get('sw_x', int())
        self.sw_y = kwargs.get('sw_y', int())
        self.sw_z = kwargs.get('sw_z', int())
        self.moving_x = kwargs.get('moving_x', bool())
        self.moving_y = kwargs.get('moving_y', bool())
        self.moving_z = kwargs.get('moving_z', bool())
        self.any_moving = kwargs.get('any_moving', bool())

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
        if self.pos_x_mm != other.pos_x_mm:
            return False
        if self.pos_y_mm != other.pos_y_mm:
            return False
        if self.pos_z_mm != other.pos_z_mm:
            return False
        if self.enc_x != other.enc_x:
            return False
        if self.enc_y != other.enc_y:
            return False
        if self.enc_z != other.enc_z:
            return False
        if self.vel_x_mm_s != other.vel_x_mm_s:
            return False
        if self.vel_y_mm_s != other.vel_y_mm_s:
            return False
        if self.vel_z_mm_s != other.vel_z_mm_s:
            return False
        if self.vel_x_cnt_s != other.vel_x_cnt_s:
            return False
        if self.vel_y_cnt_s != other.vel_y_cnt_s:
            return False
        if self.vel_z_cnt_s != other.vel_z_cnt_s:
            return False
        if self.sw_x != other.sw_x:
            return False
        if self.sw_y != other.sw_y:
            return False
        if self.sw_z != other.sw_z:
            return False
        if self.moving_x != other.moving_x:
            return False
        if self.moving_y != other.moving_y:
            return False
        if self.moving_z != other.moving_z:
            return False
        if self.any_moving != other.any_moving:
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
    def pos_x_mm(self):
        """Message field 'pos_x_mm'."""
        return self._pos_x_mm

    @pos_x_mm.setter
    def pos_x_mm(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'pos_x_mm' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'pos_x_mm' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._pos_x_mm = value

    @builtins.property
    def pos_y_mm(self):
        """Message field 'pos_y_mm'."""
        return self._pos_y_mm

    @pos_y_mm.setter
    def pos_y_mm(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'pos_y_mm' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'pos_y_mm' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._pos_y_mm = value

    @builtins.property
    def pos_z_mm(self):
        """Message field 'pos_z_mm'."""
        return self._pos_z_mm

    @pos_z_mm.setter
    def pos_z_mm(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'pos_z_mm' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'pos_z_mm' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._pos_z_mm = value

    @builtins.property
    def enc_x(self):
        """Message field 'enc_x'."""
        return self._enc_x

    @enc_x.setter
    def enc_x(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'enc_x' field must be of type 'int'"
            assert value >= -2147483648 and value < 2147483648, \
                "The 'enc_x' field must be an integer in [-2147483648, 2147483647]"
        self._enc_x = value

    @builtins.property
    def enc_y(self):
        """Message field 'enc_y'."""
        return self._enc_y

    @enc_y.setter
    def enc_y(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'enc_y' field must be of type 'int'"
            assert value >= -2147483648 and value < 2147483648, \
                "The 'enc_y' field must be an integer in [-2147483648, 2147483647]"
        self._enc_y = value

    @builtins.property
    def enc_z(self):
        """Message field 'enc_z'."""
        return self._enc_z

    @enc_z.setter
    def enc_z(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'enc_z' field must be of type 'int'"
            assert value >= -2147483648 and value < 2147483648, \
                "The 'enc_z' field must be an integer in [-2147483648, 2147483647]"
        self._enc_z = value

    @builtins.property
    def vel_x_mm_s(self):
        """Message field 'vel_x_mm_s'."""
        return self._vel_x_mm_s

    @vel_x_mm_s.setter
    def vel_x_mm_s(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'vel_x_mm_s' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'vel_x_mm_s' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._vel_x_mm_s = value

    @builtins.property
    def vel_y_mm_s(self):
        """Message field 'vel_y_mm_s'."""
        return self._vel_y_mm_s

    @vel_y_mm_s.setter
    def vel_y_mm_s(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'vel_y_mm_s' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'vel_y_mm_s' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._vel_y_mm_s = value

    @builtins.property
    def vel_z_mm_s(self):
        """Message field 'vel_z_mm_s'."""
        return self._vel_z_mm_s

    @vel_z_mm_s.setter
    def vel_z_mm_s(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'vel_z_mm_s' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'vel_z_mm_s' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._vel_z_mm_s = value

    @builtins.property
    def vel_x_cnt_s(self):
        """Message field 'vel_x_cnt_s'."""
        return self._vel_x_cnt_s

    @vel_x_cnt_s.setter
    def vel_x_cnt_s(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'vel_x_cnt_s' field must be of type 'int'"
            assert value >= -2147483648 and value < 2147483648, \
                "The 'vel_x_cnt_s' field must be an integer in [-2147483648, 2147483647]"
        self._vel_x_cnt_s = value

    @builtins.property
    def vel_y_cnt_s(self):
        """Message field 'vel_y_cnt_s'."""
        return self._vel_y_cnt_s

    @vel_y_cnt_s.setter
    def vel_y_cnt_s(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'vel_y_cnt_s' field must be of type 'int'"
            assert value >= -2147483648 and value < 2147483648, \
                "The 'vel_y_cnt_s' field must be an integer in [-2147483648, 2147483647]"
        self._vel_y_cnt_s = value

    @builtins.property
    def vel_z_cnt_s(self):
        """Message field 'vel_z_cnt_s'."""
        return self._vel_z_cnt_s

    @vel_z_cnt_s.setter
    def vel_z_cnt_s(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'vel_z_cnt_s' field must be of type 'int'"
            assert value >= -2147483648 and value < 2147483648, \
                "The 'vel_z_cnt_s' field must be an integer in [-2147483648, 2147483647]"
        self._vel_z_cnt_s = value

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
    def moving_x(self):
        """Message field 'moving_x'."""
        return self._moving_x

    @moving_x.setter
    def moving_x(self, value):
        if self._check_fields:
            assert \
                isinstance(value, bool), \
                "The 'moving_x' field must be of type 'bool'"
        self._moving_x = value

    @builtins.property
    def moving_y(self):
        """Message field 'moving_y'."""
        return self._moving_y

    @moving_y.setter
    def moving_y(self, value):
        if self._check_fields:
            assert \
                isinstance(value, bool), \
                "The 'moving_y' field must be of type 'bool'"
        self._moving_y = value

    @builtins.property
    def moving_z(self):
        """Message field 'moving_z'."""
        return self._moving_z

    @moving_z.setter
    def moving_z(self, value):
        if self._check_fields:
            assert \
                isinstance(value, bool), \
                "The 'moving_z' field must be of type 'bool'"
        self._moving_z = value

    @builtins.property
    def any_moving(self):
        """Message field 'any_moving'."""
        return self._any_moving

    @any_moving.setter
    def any_moving(self, value):
        if self._check_fields:
            assert \
                isinstance(value, bool), \
                "The 'any_moving' field must be of type 'bool'"
        self._any_moving = value
