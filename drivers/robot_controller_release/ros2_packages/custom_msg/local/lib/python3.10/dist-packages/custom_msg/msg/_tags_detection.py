# generated from rosidl_generator_py/resource/_idl.py.em
# with input from custom_msg:msg/TagsDetection.idl
# generated code does not contain a copyright notice


# Import statements for member types

# Member 'tags_id'
# Member 'tags_position'
# Member 'tags_eular_angle'
# Member 'tags_rotation'
# Member 'tags_translation'
import array  # noqa: E402, I100

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_TagsDetection(type):
    """Metaclass of message 'TagsDetection'."""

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
                'custom_msg.msg.TagsDetection')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__tags_detection
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__tags_detection
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__tags_detection
            cls._TYPE_SUPPORT = module.type_support_msg__msg__tags_detection
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__tags_detection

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


class TagsDetection(metaclass=Metaclass_TagsDetection):
    """Message class 'TagsDetection'."""

    __slots__ = [
        '_header',
        '_detect_state',
        '_tags_num',
        '_tags_id',
        '_tags_position',
        '_tags_eular_angle',
        '_tags_rotation',
        '_tags_translation',
    ]

    _fields_and_field_types = {
        'header': 'std_msgs/Header',
        'detect_state': 'boolean',
        'tags_num': 'int8',
        'tags_id': 'sequence<int8>',
        'tags_position': 'sequence<float>',
        'tags_eular_angle': 'sequence<float>',
        'tags_rotation': 'sequence<float>',
        'tags_translation': 'sequence<float>',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['std_msgs', 'msg'], 'Header'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('int8'),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('int8')),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('float')),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('float')),  # noqa: E501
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
        self.tags_num = kwargs.get('tags_num', int())
        self.tags_id = array.array('b', kwargs.get('tags_id', []))
        self.tags_position = array.array('f', kwargs.get('tags_position', []))
        self.tags_eular_angle = array.array('f', kwargs.get('tags_eular_angle', []))
        self.tags_rotation = array.array('f', kwargs.get('tags_rotation', []))
        self.tags_translation = array.array('f', kwargs.get('tags_translation', []))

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
        if self.tags_num != other.tags_num:
            return False
        if self.tags_id != other.tags_id:
            return False
        if self.tags_position != other.tags_position:
            return False
        if self.tags_eular_angle != other.tags_eular_angle:
            return False
        if self.tags_rotation != other.tags_rotation:
            return False
        if self.tags_translation != other.tags_translation:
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
    def tags_num(self):
        """Message field 'tags_num'."""
        return self._tags_num

    @tags_num.setter
    def tags_num(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'tags_num' field must be of type 'int'"
            assert value >= -128 and value < 128, \
                "The 'tags_num' field must be an integer in [-128, 127]"
        self._tags_num = value

    @builtins.property
    def tags_id(self):
        """Message field 'tags_id'."""
        return self._tags_id

    @tags_id.setter
    def tags_id(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'b', \
                "The 'tags_id' array.array() must have the type code of 'b'"
            self._tags_id = value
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
                 all(isinstance(v, int) for v in value) and
                 all(val >= -128 and val < 128 for val in value)), \
                "The 'tags_id' field must be a set or sequence and each value of type 'int' and each integer in [-128, 127]"
        self._tags_id = array.array('b', value)

    @builtins.property
    def tags_position(self):
        """Message field 'tags_position'."""
        return self._tags_position

    @tags_position.setter
    def tags_position(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'f', \
                "The 'tags_position' array.array() must have the type code of 'f'"
            self._tags_position = value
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
                "The 'tags_position' field must be a set or sequence and each value of type 'float' and each float in [-340282346600000016151267322115014000640.000000, 340282346600000016151267322115014000640.000000]"
        self._tags_position = array.array('f', value)

    @builtins.property
    def tags_eular_angle(self):
        """Message field 'tags_eular_angle'."""
        return self._tags_eular_angle

    @tags_eular_angle.setter
    def tags_eular_angle(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'f', \
                "The 'tags_eular_angle' array.array() must have the type code of 'f'"
            self._tags_eular_angle = value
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
                "The 'tags_eular_angle' field must be a set or sequence and each value of type 'float' and each float in [-340282346600000016151267322115014000640.000000, 340282346600000016151267322115014000640.000000]"
        self._tags_eular_angle = array.array('f', value)

    @builtins.property
    def tags_rotation(self):
        """Message field 'tags_rotation'."""
        return self._tags_rotation

    @tags_rotation.setter
    def tags_rotation(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'f', \
                "The 'tags_rotation' array.array() must have the type code of 'f'"
            self._tags_rotation = value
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
                "The 'tags_rotation' field must be a set or sequence and each value of type 'float' and each float in [-340282346600000016151267322115014000640.000000, 340282346600000016151267322115014000640.000000]"
        self._tags_rotation = array.array('f', value)

    @builtins.property
    def tags_translation(self):
        """Message field 'tags_translation'."""
        return self._tags_translation

    @tags_translation.setter
    def tags_translation(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'f', \
                "The 'tags_translation' array.array() must have the type code of 'f'"
            self._tags_translation = value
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
                "The 'tags_translation' field must be a set or sequence and each value of type 'float' and each float in [-340282346600000016151267322115014000640.000000, 340282346600000016151267322115014000640.000000]"
        self._tags_translation = array.array('f', value)
