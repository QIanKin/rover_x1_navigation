# generated from rosidl_generator_py/resource/_idl.py.em
# with input from custom_msg:msg/ObstacleDetection.idl
# generated code does not contain a copyright notice


# Import statements for member types

# Member 'obstacle_position'
# Member 'obstacle_volume'
import array  # noqa: E402, I100

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_ObstacleDetection(type):
    """Metaclass of message 'ObstacleDetection'."""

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
            module = import_type_support('custom_msg')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'custom_msg.msg.ObstacleDetection')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__obstacle_detection
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__obstacle_detection
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__obstacle_detection
            cls._TYPE_SUPPORT = module.type_support_msg__msg__obstacle_detection
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__obstacle_detection

            from std_msgs.msg import Header
            if Header.__class__._TYPE_SUPPORT is None:
                Header.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class ObstacleDetection(metaclass=Metaclass_ObstacleDetection):
    """Message class 'ObstacleDetection'."""

    __slots__ = [
        '_header',
        '_detect_state',
        '_direction',
        '_obstacle_position',
        '_obstacle_volume',
    ]

    _fields_and_field_types = {
        'header': 'std_msgs/Header',
        'detect_state': 'boolean',
        'direction': 'int8',
        'obstacle_position': 'sequence<float>',
        'obstacle_volume': 'sequence<float>',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['std_msgs', 'msg'], 'Header'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('int8'),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('float')),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('float')),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from std_msgs.msg import Header
        self.header = kwargs.get('header', Header())
        self.detect_state = kwargs.get('detect_state', bool())
        self.direction = kwargs.get('direction', int())
        self.obstacle_position = array.array('f', kwargs.get('obstacle_position', []))
        self.obstacle_volume = array.array('f', kwargs.get('obstacle_volume', []))

    def __repr__(self):
        typename = self.__class__.__module__.split('.')
        typename.pop()
        typename.append(self.__class__.__name__)
        args = []
        for s, t in zip(self.__slots__, self.SLOT_TYPES):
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
                    assert fieldstr.startswith('array(')
                    prefix = "array('X', "
                    suffix = ')'
                    fieldstr = fieldstr[len(prefix):-len(suffix)]
            args.append(s[1:] + '=' + fieldstr)
        return '%s(%s)' % ('.'.join(typename), ', '.join(args))

    def __eq__(self, other):
        if not isinstance(other, self.__class__):
            return False
        if self.header != other.header:
            return False
        if self.detect_state != other.detect_state:
            return False
        if self.direction != other.direction:
            return False
        if self.obstacle_position != other.obstacle_position:
            return False
        if self.obstacle_volume != other.obstacle_volume:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def header(self):
        """Message field 'header'."""
        return self._header

    @header.setter
    def header(self, value):
        if __debug__:
            from std_msgs.msg import Header
            assert \
                isinstance(value, Header), \
                "The 'header' field must be a sub message of type 'Header'"
        self._header = value

    @builtins.property
    def detect_state(self):
        """Message field 'detect_state'."""
        return self._detect_state

    @detect_state.setter
    def detect_state(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'detect_state' field must be of type 'bool'"
        self._detect_state = value

    @builtins.property
    def direction(self):
        """Message field 'direction'."""
        return self._direction

    @direction.setter
    def direction(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'direction' field must be of type 'int'"
            assert value >= -128 and value < 128, \
                "The 'direction' field must be an integer in [-128, 127]"
        self._direction = value

    @builtins.property
    def obstacle_position(self):
        """Message field 'obstacle_position'."""
        return self._obstacle_position

    @obstacle_position.setter
    def obstacle_position(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'f', \
                "The 'obstacle_position' array.array() must have the type code of 'f'"
            self._obstacle_position = value
            return
        if __debug__:
            from collections.abc import Sequence
            from collections.abc import Set
            from collections import UserList
            from collections import UserString
            assert \
                ((isinstance(value, Sequence) or
                  isinstance(value, Set) or
                  isinstance(value, UserList)) and
                 not isinstance(value, str) and
                 not isinstance(value, UserString) and
                 all(isinstance(v, float) for v in value) and
                 all(not (val < -3.402823466e+38 or val > 3.402823466e+38) or math.isinf(val) for val in value)), \
                "The 'obstacle_position' field must be a set or sequence and each value of type 'float' and each float in [-340282346600000016151267322115014000640.000000, 340282346600000016151267322115014000640.000000]"
        self._obstacle_position = array.array('f', value)

    @builtins.property
    def obstacle_volume(self):
        """Message field 'obstacle_volume'."""
        return self._obstacle_volume

    @obstacle_volume.setter
    def obstacle_volume(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'f', \
                "The 'obstacle_volume' array.array() must have the type code of 'f'"
            self._obstacle_volume = value
            return
        if __debug__:
            from collections.abc import Sequence
            from collections.abc import Set
            from collections import UserList
            from collections import UserString
            assert \
                ((isinstance(value, Sequence) or
                  isinstance(value, Set) or
                  isinstance(value, UserList)) and
                 not isinstance(value, str) and
                 not isinstance(value, UserString) and
                 all(isinstance(v, float) for v in value) and
                 all(not (val < -3.402823466e+38 or val > 3.402823466e+38) or math.isinf(val) for val in value)), \
                "The 'obstacle_volume' field must be a set or sequence and each value of type 'float' and each float in [-340282346600000016151267322115014000640.000000, 340282346600000016151267322115014000640.000000]"
        self._obstacle_volume = array.array('f', value)
