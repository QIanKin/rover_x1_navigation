# generated from rosidl_generator_py/resource/_idl.py.em
# with input from custom_msg:msg/MotorState.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

# Member 'cmd_q'
# Member 'cmd_dq'
# Member 'cmd_tau'
# Member 'sta_q'
# Member 'sta_dq'
# Member 'sta_tau'
import numpy  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_MotorState(type):
    """Metaclass of message 'MotorState'."""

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
                'custom_msg.msg.MotorState')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__motor_state
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__motor_state
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__motor_state
            cls._TYPE_SUPPORT = module.type_support_msg__msg__motor_state
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__motor_state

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


class MotorState(metaclass=Metaclass_MotorState):
    """Message class 'MotorState'."""

    __slots__ = [
        '_header',
        '_motor_state',
        '_cmd_q',
        '_cmd_dq',
        '_cmd_tau',
        '_sta_q',
        '_sta_dq',
        '_sta_tau',
    ]

    _fields_and_field_types = {
        'header': 'std_msgs/Header',
        'motor_state': 'uint8',
        'cmd_q': 'float[24]',
        'cmd_dq': 'float[24]',
        'cmd_tau': 'float[24]',
        'sta_q': 'float[24]',
        'sta_dq': 'float[24]',
        'sta_tau': 'float[24]',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['std_msgs', 'msg'], 'Header'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.Array(rosidl_parser.definition.BasicType('float'), 24),  # noqa: E501
        rosidl_parser.definition.Array(rosidl_parser.definition.BasicType('float'), 24),  # noqa: E501
        rosidl_parser.definition.Array(rosidl_parser.definition.BasicType('float'), 24),  # noqa: E501
        rosidl_parser.definition.Array(rosidl_parser.definition.BasicType('float'), 24),  # noqa: E501
        rosidl_parser.definition.Array(rosidl_parser.definition.BasicType('float'), 24),  # noqa: E501
        rosidl_parser.definition.Array(rosidl_parser.definition.BasicType('float'), 24),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from std_msgs.msg import Header
        self.header = kwargs.get('header', Header())
        self.motor_state = kwargs.get('motor_state', int())
        if 'cmd_q' not in kwargs:
            self.cmd_q = numpy.zeros(24, dtype=numpy.float32)
        else:
            self.cmd_q = numpy.array(kwargs.get('cmd_q'), dtype=numpy.float32)
            assert self.cmd_q.shape == (24, )
        if 'cmd_dq' not in kwargs:
            self.cmd_dq = numpy.zeros(24, dtype=numpy.float32)
        else:
            self.cmd_dq = numpy.array(kwargs.get('cmd_dq'), dtype=numpy.float32)
            assert self.cmd_dq.shape == (24, )
        if 'cmd_tau' not in kwargs:
            self.cmd_tau = numpy.zeros(24, dtype=numpy.float32)
        else:
            self.cmd_tau = numpy.array(kwargs.get('cmd_tau'), dtype=numpy.float32)
            assert self.cmd_tau.shape == (24, )
        if 'sta_q' not in kwargs:
            self.sta_q = numpy.zeros(24, dtype=numpy.float32)
        else:
            self.sta_q = numpy.array(kwargs.get('sta_q'), dtype=numpy.float32)
            assert self.sta_q.shape == (24, )
        if 'sta_dq' not in kwargs:
            self.sta_dq = numpy.zeros(24, dtype=numpy.float32)
        else:
            self.sta_dq = numpy.array(kwargs.get('sta_dq'), dtype=numpy.float32)
            assert self.sta_dq.shape == (24, )
        if 'sta_tau' not in kwargs:
            self.sta_tau = numpy.zeros(24, dtype=numpy.float32)
        else:
            self.sta_tau = numpy.array(kwargs.get('sta_tau'), dtype=numpy.float32)
            assert self.sta_tau.shape == (24, )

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
        if self.motor_state != other.motor_state:
            return False
        if all(self.cmd_q != other.cmd_q):
            return False
        if all(self.cmd_dq != other.cmd_dq):
            return False
        if all(self.cmd_tau != other.cmd_tau):
            return False
        if all(self.sta_q != other.sta_q):
            return False
        if all(self.sta_dq != other.sta_dq):
            return False
        if all(self.sta_tau != other.sta_tau):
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
    def motor_state(self):
        """Message field 'motor_state'."""
        return self._motor_state

    @motor_state.setter
    def motor_state(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'motor_state' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'motor_state' field must be an unsigned integer in [0, 255]"
        self._motor_state = value

    @builtins.property
    def cmd_q(self):
        """Message field 'cmd_q'."""
        return self._cmd_q

    @cmd_q.setter
    def cmd_q(self, value):
        if isinstance(value, numpy.ndarray):
            assert value.dtype == numpy.float32, \
                "The 'cmd_q' numpy.ndarray() must have the dtype of 'numpy.float32'"
            assert value.size == 24, \
                "The 'cmd_q' numpy.ndarray() must have a size of 24"
            self._cmd_q = value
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
                 len(value) == 24 and
                 all(isinstance(v, float) for v in value) and
                 all(not (val < -3.402823466e+38 or val > 3.402823466e+38) or math.isinf(val) for val in value)), \
                "The 'cmd_q' field must be a set or sequence with length 24 and each value of type 'float' and each float in [-340282346600000016151267322115014000640.000000, 340282346600000016151267322115014000640.000000]"
        self._cmd_q = numpy.array(value, dtype=numpy.float32)

    @builtins.property
    def cmd_dq(self):
        """Message field 'cmd_dq'."""
        return self._cmd_dq

    @cmd_dq.setter
    def cmd_dq(self, value):
        if isinstance(value, numpy.ndarray):
            assert value.dtype == numpy.float32, \
                "The 'cmd_dq' numpy.ndarray() must have the dtype of 'numpy.float32'"
            assert value.size == 24, \
                "The 'cmd_dq' numpy.ndarray() must have a size of 24"
            self._cmd_dq = value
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
                 len(value) == 24 and
                 all(isinstance(v, float) for v in value) and
                 all(not (val < -3.402823466e+38 or val > 3.402823466e+38) or math.isinf(val) for val in value)), \
                "The 'cmd_dq' field must be a set or sequence with length 24 and each value of type 'float' and each float in [-340282346600000016151267322115014000640.000000, 340282346600000016151267322115014000640.000000]"
        self._cmd_dq = numpy.array(value, dtype=numpy.float32)

    @builtins.property
    def cmd_tau(self):
        """Message field 'cmd_tau'."""
        return self._cmd_tau

    @cmd_tau.setter
    def cmd_tau(self, value):
        if isinstance(value, numpy.ndarray):
            assert value.dtype == numpy.float32, \
                "The 'cmd_tau' numpy.ndarray() must have the dtype of 'numpy.float32'"
            assert value.size == 24, \
                "The 'cmd_tau' numpy.ndarray() must have a size of 24"
            self._cmd_tau = value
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
                 len(value) == 24 and
                 all(isinstance(v, float) for v in value) and
                 all(not (val < -3.402823466e+38 or val > 3.402823466e+38) or math.isinf(val) for val in value)), \
                "The 'cmd_tau' field must be a set or sequence with length 24 and each value of type 'float' and each float in [-340282346600000016151267322115014000640.000000, 340282346600000016151267322115014000640.000000]"
        self._cmd_tau = numpy.array(value, dtype=numpy.float32)

    @builtins.property
    def sta_q(self):
        """Message field 'sta_q'."""
        return self._sta_q

    @sta_q.setter
    def sta_q(self, value):
        if isinstance(value, numpy.ndarray):
            assert value.dtype == numpy.float32, \
                "The 'sta_q' numpy.ndarray() must have the dtype of 'numpy.float32'"
            assert value.size == 24, \
                "The 'sta_q' numpy.ndarray() must have a size of 24"
            self._sta_q = value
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
                 len(value) == 24 and
                 all(isinstance(v, float) for v in value) and
                 all(not (val < -3.402823466e+38 or val > 3.402823466e+38) or math.isinf(val) for val in value)), \
                "The 'sta_q' field must be a set or sequence with length 24 and each value of type 'float' and each float in [-340282346600000016151267322115014000640.000000, 340282346600000016151267322115014000640.000000]"
        self._sta_q = numpy.array(value, dtype=numpy.float32)

    @builtins.property
    def sta_dq(self):
        """Message field 'sta_dq'."""
        return self._sta_dq

    @sta_dq.setter
    def sta_dq(self, value):
        if isinstance(value, numpy.ndarray):
            assert value.dtype == numpy.float32, \
                "The 'sta_dq' numpy.ndarray() must have the dtype of 'numpy.float32'"
            assert value.size == 24, \
                "The 'sta_dq' numpy.ndarray() must have a size of 24"
            self._sta_dq = value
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
                 len(value) == 24 and
                 all(isinstance(v, float) for v in value) and
                 all(not (val < -3.402823466e+38 or val > 3.402823466e+38) or math.isinf(val) for val in value)), \
                "The 'sta_dq' field must be a set or sequence with length 24 and each value of type 'float' and each float in [-340282346600000016151267322115014000640.000000, 340282346600000016151267322115014000640.000000]"
        self._sta_dq = numpy.array(value, dtype=numpy.float32)

    @builtins.property
    def sta_tau(self):
        """Message field 'sta_tau'."""
        return self._sta_tau

    @sta_tau.setter
    def sta_tau(self, value):
        if isinstance(value, numpy.ndarray):
            assert value.dtype == numpy.float32, \
                "The 'sta_tau' numpy.ndarray() must have the dtype of 'numpy.float32'"
            assert value.size == 24, \
                "The 'sta_tau' numpy.ndarray() must have a size of 24"
            self._sta_tau = value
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
                 len(value) == 24 and
                 all(isinstance(v, float) for v in value) and
                 all(not (val < -3.402823466e+38 or val > 3.402823466e+38) or math.isinf(val) for val in value)), \
                "The 'sta_tau' field must be a set or sequence with length 24 and each value of type 'float' and each float in [-340282346600000016151267322115014000640.000000, 340282346600000016151267322115014000640.000000]"
        self._sta_tau = numpy.array(value, dtype=numpy.float32)
