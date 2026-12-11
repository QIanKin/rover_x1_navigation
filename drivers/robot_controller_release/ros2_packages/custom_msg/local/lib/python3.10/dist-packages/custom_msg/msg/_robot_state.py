# generated from rosidl_generator_py/resource/_idl.py.em
# with input from custom_msg:msg/RobotState.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

# Member 'jtau_leg'
# Member 'jvel_leg'
# Member 'jpos_leg'
# Member 'jtau_leg_des'
# Member 'jvel_leg_des'
# Member 'jpos_leg_des'
# Member 'jpower_leg'
# Member 'jpos_cmd_leg'
# Member 'jtau_arm'
# Member 'jvel_arm'
# Member 'jpos_arm'
# Member 'pos_body'
# Member 'vel_body'
# Member 'acc_body'
# Member 'ori_body'
# Member 'omega_body'
# Member 'pos_foot_left'
# Member 'pos_foot_right'
# Member 'vel_foot_left'
# Member 'vel_foot_right'
# Member 'grf_left'
# Member 'grf_right'
# Member 'grf_vertical_filtered'
# Member 'temp'
import numpy  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_RobotState(type):
    """Metaclass of message 'RobotState'."""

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
                'custom_msg.msg.RobotState')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__robot_state
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__robot_state
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__robot_state
            cls._TYPE_SUPPORT = module.type_support_msg__msg__robot_state
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__robot_state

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


class RobotState(metaclass=Metaclass_RobotState):
    """Message class 'RobotState'."""

    __slots__ = [
        '_header',
        '_control_cmd',
        '_jtau_leg',
        '_jvel_leg',
        '_jpos_leg',
        '_jtau_leg_des',
        '_jvel_leg_des',
        '_jpos_leg_des',
        '_jpower_leg',
        '_jpos_cmd_leg',
        '_jtau_arm',
        '_jvel_arm',
        '_jpos_arm',
        '_jtau_total',
        '_jpower_total',
        '_pos_body',
        '_vel_body',
        '_acc_body',
        '_ori_body',
        '_omega_body',
        '_pos_foot_left',
        '_pos_foot_right',
        '_vel_foot_left',
        '_vel_foot_right',
        '_grf_left',
        '_grf_right',
        '_grf_vertical_filtered',
        '_temp',
    ]

    _fields_and_field_types = {
        'header': 'std_msgs/Header',
        'control_cmd': 'uint8',
        'jtau_leg': 'float[18]',
        'jvel_leg': 'float[18]',
        'jpos_leg': 'float[18]',
        'jtau_leg_des': 'float[18]',
        'jvel_leg_des': 'float[18]',
        'jpos_leg_des': 'float[18]',
        'jpower_leg': 'float[18]',
        'jpos_cmd_leg': 'float[18]',
        'jtau_arm': 'float[8]',
        'jvel_arm': 'float[8]',
        'jpos_arm': 'float[8]',
        'jtau_total': 'float',
        'jpower_total': 'float',
        'pos_body': 'float[3]',
        'vel_body': 'float[3]',
        'acc_body': 'float[3]',
        'ori_body': 'float[4]',
        'omega_body': 'float[3]',
        'pos_foot_left': 'float[3]',
        'pos_foot_right': 'float[3]',
        'vel_foot_left': 'float[3]',
        'vel_foot_right': 'float[3]',
        'grf_left': 'float[3]',
        'grf_right': 'float[3]',
        'grf_vertical_filtered': 'float[2]',
        'temp': 'float[12]',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['std_msgs', 'msg'], 'Header'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.Array(rosidl_parser.definition.BasicType('float'), 18),  # noqa: E501
        rosidl_parser.definition.Array(rosidl_parser.definition.BasicType('float'), 18),  # noqa: E501
        rosidl_parser.definition.Array(rosidl_parser.definition.BasicType('float'), 18),  # noqa: E501
        rosidl_parser.definition.Array(rosidl_parser.definition.BasicType('float'), 18),  # noqa: E501
        rosidl_parser.definition.Array(rosidl_parser.definition.BasicType('float'), 18),  # noqa: E501
        rosidl_parser.definition.Array(rosidl_parser.definition.BasicType('float'), 18),  # noqa: E501
        rosidl_parser.definition.Array(rosidl_parser.definition.BasicType('float'), 18),  # noqa: E501
        rosidl_parser.definition.Array(rosidl_parser.definition.BasicType('float'), 18),  # noqa: E501
        rosidl_parser.definition.Array(rosidl_parser.definition.BasicType('float'), 8),  # noqa: E501
        rosidl_parser.definition.Array(rosidl_parser.definition.BasicType('float'), 8),  # noqa: E501
        rosidl_parser.definition.Array(rosidl_parser.definition.BasicType('float'), 8),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.Array(rosidl_parser.definition.BasicType('float'), 3),  # noqa: E501
        rosidl_parser.definition.Array(rosidl_parser.definition.BasicType('float'), 3),  # noqa: E501
        rosidl_parser.definition.Array(rosidl_parser.definition.BasicType('float'), 3),  # noqa: E501
        rosidl_parser.definition.Array(rosidl_parser.definition.BasicType('float'), 4),  # noqa: E501
        rosidl_parser.definition.Array(rosidl_parser.definition.BasicType('float'), 3),  # noqa: E501
        rosidl_parser.definition.Array(rosidl_parser.definition.BasicType('float'), 3),  # noqa: E501
        rosidl_parser.definition.Array(rosidl_parser.definition.BasicType('float'), 3),  # noqa: E501
        rosidl_parser.definition.Array(rosidl_parser.definition.BasicType('float'), 3),  # noqa: E501
        rosidl_parser.definition.Array(rosidl_parser.definition.BasicType('float'), 3),  # noqa: E501
        rosidl_parser.definition.Array(rosidl_parser.definition.BasicType('float'), 3),  # noqa: E501
        rosidl_parser.definition.Array(rosidl_parser.definition.BasicType('float'), 3),  # noqa: E501
        rosidl_parser.definition.Array(rosidl_parser.definition.BasicType('float'), 2),  # noqa: E501
        rosidl_parser.definition.Array(rosidl_parser.definition.BasicType('float'), 12),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from std_msgs.msg import Header
        self.header = kwargs.get('header', Header())
        self.control_cmd = kwargs.get('control_cmd', int())
        if 'jtau_leg' not in kwargs:
            self.jtau_leg = numpy.zeros(18, dtype=numpy.float32)
        else:
            self.jtau_leg = numpy.array(kwargs.get('jtau_leg'), dtype=numpy.float32)
            assert self.jtau_leg.shape == (18, )
        if 'jvel_leg' not in kwargs:
            self.jvel_leg = numpy.zeros(18, dtype=numpy.float32)
        else:
            self.jvel_leg = numpy.array(kwargs.get('jvel_leg'), dtype=numpy.float32)
            assert self.jvel_leg.shape == (18, )
        if 'jpos_leg' not in kwargs:
            self.jpos_leg = numpy.zeros(18, dtype=numpy.float32)
        else:
            self.jpos_leg = numpy.array(kwargs.get('jpos_leg'), dtype=numpy.float32)
            assert self.jpos_leg.shape == (18, )
        if 'jtau_leg_des' not in kwargs:
            self.jtau_leg_des = numpy.zeros(18, dtype=numpy.float32)
        else:
            self.jtau_leg_des = numpy.array(kwargs.get('jtau_leg_des'), dtype=numpy.float32)
            assert self.jtau_leg_des.shape == (18, )
        if 'jvel_leg_des' not in kwargs:
            self.jvel_leg_des = numpy.zeros(18, dtype=numpy.float32)
        else:
            self.jvel_leg_des = numpy.array(kwargs.get('jvel_leg_des'), dtype=numpy.float32)
            assert self.jvel_leg_des.shape == (18, )
        if 'jpos_leg_des' not in kwargs:
            self.jpos_leg_des = numpy.zeros(18, dtype=numpy.float32)
        else:
            self.jpos_leg_des = numpy.array(kwargs.get('jpos_leg_des'), dtype=numpy.float32)
            assert self.jpos_leg_des.shape == (18, )
        if 'jpower_leg' not in kwargs:
            self.jpower_leg = numpy.zeros(18, dtype=numpy.float32)
        else:
            self.jpower_leg = numpy.array(kwargs.get('jpower_leg'), dtype=numpy.float32)
            assert self.jpower_leg.shape == (18, )
        if 'jpos_cmd_leg' not in kwargs:
            self.jpos_cmd_leg = numpy.zeros(18, dtype=numpy.float32)
        else:
            self.jpos_cmd_leg = numpy.array(kwargs.get('jpos_cmd_leg'), dtype=numpy.float32)
            assert self.jpos_cmd_leg.shape == (18, )
        if 'jtau_arm' not in kwargs:
            self.jtau_arm = numpy.zeros(8, dtype=numpy.float32)
        else:
            self.jtau_arm = numpy.array(kwargs.get('jtau_arm'), dtype=numpy.float32)
            assert self.jtau_arm.shape == (8, )
        if 'jvel_arm' not in kwargs:
            self.jvel_arm = numpy.zeros(8, dtype=numpy.float32)
        else:
            self.jvel_arm = numpy.array(kwargs.get('jvel_arm'), dtype=numpy.float32)
            assert self.jvel_arm.shape == (8, )
        if 'jpos_arm' not in kwargs:
            self.jpos_arm = numpy.zeros(8, dtype=numpy.float32)
        else:
            self.jpos_arm = numpy.array(kwargs.get('jpos_arm'), dtype=numpy.float32)
            assert self.jpos_arm.shape == (8, )
        self.jtau_total = kwargs.get('jtau_total', float())
        self.jpower_total = kwargs.get('jpower_total', float())
        if 'pos_body' not in kwargs:
            self.pos_body = numpy.zeros(3, dtype=numpy.float32)
        else:
            self.pos_body = numpy.array(kwargs.get('pos_body'), dtype=numpy.float32)
            assert self.pos_body.shape == (3, )
        if 'vel_body' not in kwargs:
            self.vel_body = numpy.zeros(3, dtype=numpy.float32)
        else:
            self.vel_body = numpy.array(kwargs.get('vel_body'), dtype=numpy.float32)
            assert self.vel_body.shape == (3, )
        if 'acc_body' not in kwargs:
            self.acc_body = numpy.zeros(3, dtype=numpy.float32)
        else:
            self.acc_body = numpy.array(kwargs.get('acc_body'), dtype=numpy.float32)
            assert self.acc_body.shape == (3, )
        if 'ori_body' not in kwargs:
            self.ori_body = numpy.zeros(4, dtype=numpy.float32)
        else:
            self.ori_body = numpy.array(kwargs.get('ori_body'), dtype=numpy.float32)
            assert self.ori_body.shape == (4, )
        if 'omega_body' not in kwargs:
            self.omega_body = numpy.zeros(3, dtype=numpy.float32)
        else:
            self.omega_body = numpy.array(kwargs.get('omega_body'), dtype=numpy.float32)
            assert self.omega_body.shape == (3, )
        if 'pos_foot_left' not in kwargs:
            self.pos_foot_left = numpy.zeros(3, dtype=numpy.float32)
        else:
            self.pos_foot_left = numpy.array(kwargs.get('pos_foot_left'), dtype=numpy.float32)
            assert self.pos_foot_left.shape == (3, )
        if 'pos_foot_right' not in kwargs:
            self.pos_foot_right = numpy.zeros(3, dtype=numpy.float32)
        else:
            self.pos_foot_right = numpy.array(kwargs.get('pos_foot_right'), dtype=numpy.float32)
            assert self.pos_foot_right.shape == (3, )
        if 'vel_foot_left' not in kwargs:
            self.vel_foot_left = numpy.zeros(3, dtype=numpy.float32)
        else:
            self.vel_foot_left = numpy.array(kwargs.get('vel_foot_left'), dtype=numpy.float32)
            assert self.vel_foot_left.shape == (3, )
        if 'vel_foot_right' not in kwargs:
            self.vel_foot_right = numpy.zeros(3, dtype=numpy.float32)
        else:
            self.vel_foot_right = numpy.array(kwargs.get('vel_foot_right'), dtype=numpy.float32)
            assert self.vel_foot_right.shape == (3, )
        if 'grf_left' not in kwargs:
            self.grf_left = numpy.zeros(3, dtype=numpy.float32)
        else:
            self.grf_left = numpy.array(kwargs.get('grf_left'), dtype=numpy.float32)
            assert self.grf_left.shape == (3, )
        if 'grf_right' not in kwargs:
            self.grf_right = numpy.zeros(3, dtype=numpy.float32)
        else:
            self.grf_right = numpy.array(kwargs.get('grf_right'), dtype=numpy.float32)
            assert self.grf_right.shape == (3, )
        if 'grf_vertical_filtered' not in kwargs:
            self.grf_vertical_filtered = numpy.zeros(2, dtype=numpy.float32)
        else:
            self.grf_vertical_filtered = numpy.array(kwargs.get('grf_vertical_filtered'), dtype=numpy.float32)
            assert self.grf_vertical_filtered.shape == (2, )
        if 'temp' not in kwargs:
            self.temp = numpy.zeros(12, dtype=numpy.float32)
        else:
            self.temp = numpy.array(kwargs.get('temp'), dtype=numpy.float32)
            assert self.temp.shape == (12, )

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
        if self.control_cmd != other.control_cmd:
            return False
        if all(self.jtau_leg != other.jtau_leg):
            return False
        if all(self.jvel_leg != other.jvel_leg):
            return False
        if all(self.jpos_leg != other.jpos_leg):
            return False
        if all(self.jtau_leg_des != other.jtau_leg_des):
            return False
        if all(self.jvel_leg_des != other.jvel_leg_des):
            return False
        if all(self.jpos_leg_des != other.jpos_leg_des):
            return False
        if all(self.jpower_leg != other.jpower_leg):
            return False
        if all(self.jpos_cmd_leg != other.jpos_cmd_leg):
            return False
        if all(self.jtau_arm != other.jtau_arm):
            return False
        if all(self.jvel_arm != other.jvel_arm):
            return False
        if all(self.jpos_arm != other.jpos_arm):
            return False
        if self.jtau_total != other.jtau_total:
            return False
        if self.jpower_total != other.jpower_total:
            return False
        if all(self.pos_body != other.pos_body):
            return False
        if all(self.vel_body != other.vel_body):
            return False
        if all(self.acc_body != other.acc_body):
            return False
        if all(self.ori_body != other.ori_body):
            return False
        if all(self.omega_body != other.omega_body):
            return False
        if all(self.pos_foot_left != other.pos_foot_left):
            return False
        if all(self.pos_foot_right != other.pos_foot_right):
            return False
        if all(self.vel_foot_left != other.vel_foot_left):
            return False
        if all(self.vel_foot_right != other.vel_foot_right):
            return False
        if all(self.grf_left != other.grf_left):
            return False
        if all(self.grf_right != other.grf_right):
            return False
        if all(self.grf_vertical_filtered != other.grf_vertical_filtered):
            return False
        if all(self.temp != other.temp):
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
    def control_cmd(self):
        """Message field 'control_cmd'."""
        return self._control_cmd

    @control_cmd.setter
    def control_cmd(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'control_cmd' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'control_cmd' field must be an unsigned integer in [0, 255]"
        self._control_cmd = value

    @builtins.property
    def jtau_leg(self):
        """Message field 'jtau_leg'."""
        return self._jtau_leg

    @jtau_leg.setter
    def jtau_leg(self, value):
        if isinstance(value, numpy.ndarray):
            assert value.dtype == numpy.float32, \
                "The 'jtau_leg' numpy.ndarray() must have the dtype of 'numpy.float32'"
            assert value.size == 18, \
                "The 'jtau_leg' numpy.ndarray() must have a size of 18"
            self._jtau_leg = value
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
                 len(value) == 18 and
                 all(isinstance(v, float) for v in value) and
                 all(not (val < -3.402823466e+38 or val > 3.402823466e+38) or math.isinf(val) for val in value)), \
                "The 'jtau_leg' field must be a set or sequence with length 18 and each value of type 'float' and each float in [-340282346600000016151267322115014000640.000000, 340282346600000016151267322115014000640.000000]"
        self._jtau_leg = numpy.array(value, dtype=numpy.float32)

    @builtins.property
    def jvel_leg(self):
        """Message field 'jvel_leg'."""
        return self._jvel_leg

    @jvel_leg.setter
    def jvel_leg(self, value):
        if isinstance(value, numpy.ndarray):
            assert value.dtype == numpy.float32, \
                "The 'jvel_leg' numpy.ndarray() must have the dtype of 'numpy.float32'"
            assert value.size == 18, \
                "The 'jvel_leg' numpy.ndarray() must have a size of 18"
            self._jvel_leg = value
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
                 len(value) == 18 and
                 all(isinstance(v, float) for v in value) and
                 all(not (val < -3.402823466e+38 or val > 3.402823466e+38) or math.isinf(val) for val in value)), \
                "The 'jvel_leg' field must be a set or sequence with length 18 and each value of type 'float' and each float in [-340282346600000016151267322115014000640.000000, 340282346600000016151267322115014000640.000000]"
        self._jvel_leg = numpy.array(value, dtype=numpy.float32)

    @builtins.property
    def jpos_leg(self):
        """Message field 'jpos_leg'."""
        return self._jpos_leg

    @jpos_leg.setter
    def jpos_leg(self, value):
        if isinstance(value, numpy.ndarray):
            assert value.dtype == numpy.float32, \
                "The 'jpos_leg' numpy.ndarray() must have the dtype of 'numpy.float32'"
            assert value.size == 18, \
                "The 'jpos_leg' numpy.ndarray() must have a size of 18"
            self._jpos_leg = value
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
                 len(value) == 18 and
                 all(isinstance(v, float) for v in value) and
                 all(not (val < -3.402823466e+38 or val > 3.402823466e+38) or math.isinf(val) for val in value)), \
                "The 'jpos_leg' field must be a set or sequence with length 18 and each value of type 'float' and each float in [-340282346600000016151267322115014000640.000000, 340282346600000016151267322115014000640.000000]"
        self._jpos_leg = numpy.array(value, dtype=numpy.float32)

    @builtins.property
    def jtau_leg_des(self):
        """Message field 'jtau_leg_des'."""
        return self._jtau_leg_des

    @jtau_leg_des.setter
    def jtau_leg_des(self, value):
        if isinstance(value, numpy.ndarray):
            assert value.dtype == numpy.float32, \
                "The 'jtau_leg_des' numpy.ndarray() must have the dtype of 'numpy.float32'"
            assert value.size == 18, \
                "The 'jtau_leg_des' numpy.ndarray() must have a size of 18"
            self._jtau_leg_des = value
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
                 len(value) == 18 and
                 all(isinstance(v, float) for v in value) and
                 all(not (val < -3.402823466e+38 or val > 3.402823466e+38) or math.isinf(val) for val in value)), \
                "The 'jtau_leg_des' field must be a set or sequence with length 18 and each value of type 'float' and each float in [-340282346600000016151267322115014000640.000000, 340282346600000016151267322115014000640.000000]"
        self._jtau_leg_des = numpy.array(value, dtype=numpy.float32)

    @builtins.property
    def jvel_leg_des(self):
        """Message field 'jvel_leg_des'."""
        return self._jvel_leg_des

    @jvel_leg_des.setter
    def jvel_leg_des(self, value):
        if isinstance(value, numpy.ndarray):
            assert value.dtype == numpy.float32, \
                "The 'jvel_leg_des' numpy.ndarray() must have the dtype of 'numpy.float32'"
            assert value.size == 18, \
                "The 'jvel_leg_des' numpy.ndarray() must have a size of 18"
            self._jvel_leg_des = value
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
                 len(value) == 18 and
                 all(isinstance(v, float) for v in value) and
                 all(not (val < -3.402823466e+38 or val > 3.402823466e+38) or math.isinf(val) for val in value)), \
                "The 'jvel_leg_des' field must be a set or sequence with length 18 and each value of type 'float' and each float in [-340282346600000016151267322115014000640.000000, 340282346600000016151267322115014000640.000000]"
        self._jvel_leg_des = numpy.array(value, dtype=numpy.float32)

    @builtins.property
    def jpos_leg_des(self):
        """Message field 'jpos_leg_des'."""
        return self._jpos_leg_des

    @jpos_leg_des.setter
    def jpos_leg_des(self, value):
        if isinstance(value, numpy.ndarray):
            assert value.dtype == numpy.float32, \
                "The 'jpos_leg_des' numpy.ndarray() must have the dtype of 'numpy.float32'"
            assert value.size == 18, \
                "The 'jpos_leg_des' numpy.ndarray() must have a size of 18"
            self._jpos_leg_des = value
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
                 len(value) == 18 and
                 all(isinstance(v, float) for v in value) and
                 all(not (val < -3.402823466e+38 or val > 3.402823466e+38) or math.isinf(val) for val in value)), \
                "The 'jpos_leg_des' field must be a set or sequence with length 18 and each value of type 'float' and each float in [-340282346600000016151267322115014000640.000000, 340282346600000016151267322115014000640.000000]"
        self._jpos_leg_des = numpy.array(value, dtype=numpy.float32)

    @builtins.property
    def jpower_leg(self):
        """Message field 'jpower_leg'."""
        return self._jpower_leg

    @jpower_leg.setter
    def jpower_leg(self, value):
        if isinstance(value, numpy.ndarray):
            assert value.dtype == numpy.float32, \
                "The 'jpower_leg' numpy.ndarray() must have the dtype of 'numpy.float32'"
            assert value.size == 18, \
                "The 'jpower_leg' numpy.ndarray() must have a size of 18"
            self._jpower_leg = value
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
                 len(value) == 18 and
                 all(isinstance(v, float) for v in value) and
                 all(not (val < -3.402823466e+38 or val > 3.402823466e+38) or math.isinf(val) for val in value)), \
                "The 'jpower_leg' field must be a set or sequence with length 18 and each value of type 'float' and each float in [-340282346600000016151267322115014000640.000000, 340282346600000016151267322115014000640.000000]"
        self._jpower_leg = numpy.array(value, dtype=numpy.float32)

    @builtins.property
    def jpos_cmd_leg(self):
        """Message field 'jpos_cmd_leg'."""
        return self._jpos_cmd_leg

    @jpos_cmd_leg.setter
    def jpos_cmd_leg(self, value):
        if isinstance(value, numpy.ndarray):
            assert value.dtype == numpy.float32, \
                "The 'jpos_cmd_leg' numpy.ndarray() must have the dtype of 'numpy.float32'"
            assert value.size == 18, \
                "The 'jpos_cmd_leg' numpy.ndarray() must have a size of 18"
            self._jpos_cmd_leg = value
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
                 len(value) == 18 and
                 all(isinstance(v, float) for v in value) and
                 all(not (val < -3.402823466e+38 or val > 3.402823466e+38) or math.isinf(val) for val in value)), \
                "The 'jpos_cmd_leg' field must be a set or sequence with length 18 and each value of type 'float' and each float in [-340282346600000016151267322115014000640.000000, 340282346600000016151267322115014000640.000000]"
        self._jpos_cmd_leg = numpy.array(value, dtype=numpy.float32)

    @builtins.property
    def jtau_arm(self):
        """Message field 'jtau_arm'."""
        return self._jtau_arm

    @jtau_arm.setter
    def jtau_arm(self, value):
        if isinstance(value, numpy.ndarray):
            assert value.dtype == numpy.float32, \
                "The 'jtau_arm' numpy.ndarray() must have the dtype of 'numpy.float32'"
            assert value.size == 8, \
                "The 'jtau_arm' numpy.ndarray() must have a size of 8"
            self._jtau_arm = value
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
                 len(value) == 8 and
                 all(isinstance(v, float) for v in value) and
                 all(not (val < -3.402823466e+38 or val > 3.402823466e+38) or math.isinf(val) for val in value)), \
                "The 'jtau_arm' field must be a set or sequence with length 8 and each value of type 'float' and each float in [-340282346600000016151267322115014000640.000000, 340282346600000016151267322115014000640.000000]"
        self._jtau_arm = numpy.array(value, dtype=numpy.float32)

    @builtins.property
    def jvel_arm(self):
        """Message field 'jvel_arm'."""
        return self._jvel_arm

    @jvel_arm.setter
    def jvel_arm(self, value):
        if isinstance(value, numpy.ndarray):
            assert value.dtype == numpy.float32, \
                "The 'jvel_arm' numpy.ndarray() must have the dtype of 'numpy.float32'"
            assert value.size == 8, \
                "The 'jvel_arm' numpy.ndarray() must have a size of 8"
            self._jvel_arm = value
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
                 len(value) == 8 and
                 all(isinstance(v, float) for v in value) and
                 all(not (val < -3.402823466e+38 or val > 3.402823466e+38) or math.isinf(val) for val in value)), \
                "The 'jvel_arm' field must be a set or sequence with length 8 and each value of type 'float' and each float in [-340282346600000016151267322115014000640.000000, 340282346600000016151267322115014000640.000000]"
        self._jvel_arm = numpy.array(value, dtype=numpy.float32)

    @builtins.property
    def jpos_arm(self):
        """Message field 'jpos_arm'."""
        return self._jpos_arm

    @jpos_arm.setter
    def jpos_arm(self, value):
        if isinstance(value, numpy.ndarray):
            assert value.dtype == numpy.float32, \
                "The 'jpos_arm' numpy.ndarray() must have the dtype of 'numpy.float32'"
            assert value.size == 8, \
                "The 'jpos_arm' numpy.ndarray() must have a size of 8"
            self._jpos_arm = value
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
                 len(value) == 8 and
                 all(isinstance(v, float) for v in value) and
                 all(not (val < -3.402823466e+38 or val > 3.402823466e+38) or math.isinf(val) for val in value)), \
                "The 'jpos_arm' field must be a set or sequence with length 8 and each value of type 'float' and each float in [-340282346600000016151267322115014000640.000000, 340282346600000016151267322115014000640.000000]"
        self._jpos_arm = numpy.array(value, dtype=numpy.float32)

    @builtins.property
    def jtau_total(self):
        """Message field 'jtau_total'."""
        return self._jtau_total

    @jtau_total.setter
    def jtau_total(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'jtau_total' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'jtau_total' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._jtau_total = value

    @builtins.property
    def jpower_total(self):
        """Message field 'jpower_total'."""
        return self._jpower_total

    @jpower_total.setter
    def jpower_total(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'jpower_total' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'jpower_total' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._jpower_total = value

    @builtins.property
    def pos_body(self):
        """Message field 'pos_body'."""
        return self._pos_body

    @pos_body.setter
    def pos_body(self, value):
        if isinstance(value, numpy.ndarray):
            assert value.dtype == numpy.float32, \
                "The 'pos_body' numpy.ndarray() must have the dtype of 'numpy.float32'"
            assert value.size == 3, \
                "The 'pos_body' numpy.ndarray() must have a size of 3"
            self._pos_body = value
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
                 len(value) == 3 and
                 all(isinstance(v, float) for v in value) and
                 all(not (val < -3.402823466e+38 or val > 3.402823466e+38) or math.isinf(val) for val in value)), \
                "The 'pos_body' field must be a set or sequence with length 3 and each value of type 'float' and each float in [-340282346600000016151267322115014000640.000000, 340282346600000016151267322115014000640.000000]"
        self._pos_body = numpy.array(value, dtype=numpy.float32)

    @builtins.property
    def vel_body(self):
        """Message field 'vel_body'."""
        return self._vel_body

    @vel_body.setter
    def vel_body(self, value):
        if isinstance(value, numpy.ndarray):
            assert value.dtype == numpy.float32, \
                "The 'vel_body' numpy.ndarray() must have the dtype of 'numpy.float32'"
            assert value.size == 3, \
                "The 'vel_body' numpy.ndarray() must have a size of 3"
            self._vel_body = value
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
                 len(value) == 3 and
                 all(isinstance(v, float) for v in value) and
                 all(not (val < -3.402823466e+38 or val > 3.402823466e+38) or math.isinf(val) for val in value)), \
                "The 'vel_body' field must be a set or sequence with length 3 and each value of type 'float' and each float in [-340282346600000016151267322115014000640.000000, 340282346600000016151267322115014000640.000000]"
        self._vel_body = numpy.array(value, dtype=numpy.float32)

    @builtins.property
    def acc_body(self):
        """Message field 'acc_body'."""
        return self._acc_body

    @acc_body.setter
    def acc_body(self, value):
        if isinstance(value, numpy.ndarray):
            assert value.dtype == numpy.float32, \
                "The 'acc_body' numpy.ndarray() must have the dtype of 'numpy.float32'"
            assert value.size == 3, \
                "The 'acc_body' numpy.ndarray() must have a size of 3"
            self._acc_body = value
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
                 len(value) == 3 and
                 all(isinstance(v, float) for v in value) and
                 all(not (val < -3.402823466e+38 or val > 3.402823466e+38) or math.isinf(val) for val in value)), \
                "The 'acc_body' field must be a set or sequence with length 3 and each value of type 'float' and each float in [-340282346600000016151267322115014000640.000000, 340282346600000016151267322115014000640.000000]"
        self._acc_body = numpy.array(value, dtype=numpy.float32)

    @builtins.property
    def ori_body(self):
        """Message field 'ori_body'."""
        return self._ori_body

    @ori_body.setter
    def ori_body(self, value):
        if isinstance(value, numpy.ndarray):
            assert value.dtype == numpy.float32, \
                "The 'ori_body' numpy.ndarray() must have the dtype of 'numpy.float32'"
            assert value.size == 4, \
                "The 'ori_body' numpy.ndarray() must have a size of 4"
            self._ori_body = value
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
                 len(value) == 4 and
                 all(isinstance(v, float) for v in value) and
                 all(not (val < -3.402823466e+38 or val > 3.402823466e+38) or math.isinf(val) for val in value)), \
                "The 'ori_body' field must be a set or sequence with length 4 and each value of type 'float' and each float in [-340282346600000016151267322115014000640.000000, 340282346600000016151267322115014000640.000000]"
        self._ori_body = numpy.array(value, dtype=numpy.float32)

    @builtins.property
    def omega_body(self):
        """Message field 'omega_body'."""
        return self._omega_body

    @omega_body.setter
    def omega_body(self, value):
        if isinstance(value, numpy.ndarray):
            assert value.dtype == numpy.float32, \
                "The 'omega_body' numpy.ndarray() must have the dtype of 'numpy.float32'"
            assert value.size == 3, \
                "The 'omega_body' numpy.ndarray() must have a size of 3"
            self._omega_body = value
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
                 len(value) == 3 and
                 all(isinstance(v, float) for v in value) and
                 all(not (val < -3.402823466e+38 or val > 3.402823466e+38) or math.isinf(val) for val in value)), \
                "The 'omega_body' field must be a set or sequence with length 3 and each value of type 'float' and each float in [-340282346600000016151267322115014000640.000000, 340282346600000016151267322115014000640.000000]"
        self._omega_body = numpy.array(value, dtype=numpy.float32)

    @builtins.property
    def pos_foot_left(self):
        """Message field 'pos_foot_left'."""
        return self._pos_foot_left

    @pos_foot_left.setter
    def pos_foot_left(self, value):
        if isinstance(value, numpy.ndarray):
            assert value.dtype == numpy.float32, \
                "The 'pos_foot_left' numpy.ndarray() must have the dtype of 'numpy.float32'"
            assert value.size == 3, \
                "The 'pos_foot_left' numpy.ndarray() must have a size of 3"
            self._pos_foot_left = value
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
                 len(value) == 3 and
                 all(isinstance(v, float) for v in value) and
                 all(not (val < -3.402823466e+38 or val > 3.402823466e+38) or math.isinf(val) for val in value)), \
                "The 'pos_foot_left' field must be a set or sequence with length 3 and each value of type 'float' and each float in [-340282346600000016151267322115014000640.000000, 340282346600000016151267322115014000640.000000]"
        self._pos_foot_left = numpy.array(value, dtype=numpy.float32)

    @builtins.property
    def pos_foot_right(self):
        """Message field 'pos_foot_right'."""
        return self._pos_foot_right

    @pos_foot_right.setter
    def pos_foot_right(self, value):
        if isinstance(value, numpy.ndarray):
            assert value.dtype == numpy.float32, \
                "The 'pos_foot_right' numpy.ndarray() must have the dtype of 'numpy.float32'"
            assert value.size == 3, \
                "The 'pos_foot_right' numpy.ndarray() must have a size of 3"
            self._pos_foot_right = value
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
                 len(value) == 3 and
                 all(isinstance(v, float) for v in value) and
                 all(not (val < -3.402823466e+38 or val > 3.402823466e+38) or math.isinf(val) for val in value)), \
                "The 'pos_foot_right' field must be a set or sequence with length 3 and each value of type 'float' and each float in [-340282346600000016151267322115014000640.000000, 340282346600000016151267322115014000640.000000]"
        self._pos_foot_right = numpy.array(value, dtype=numpy.float32)

    @builtins.property
    def vel_foot_left(self):
        """Message field 'vel_foot_left'."""
        return self._vel_foot_left

    @vel_foot_left.setter
    def vel_foot_left(self, value):
        if isinstance(value, numpy.ndarray):
            assert value.dtype == numpy.float32, \
                "The 'vel_foot_left' numpy.ndarray() must have the dtype of 'numpy.float32'"
            assert value.size == 3, \
                "The 'vel_foot_left' numpy.ndarray() must have a size of 3"
            self._vel_foot_left = value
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
                 len(value) == 3 and
                 all(isinstance(v, float) for v in value) and
                 all(not (val < -3.402823466e+38 or val > 3.402823466e+38) or math.isinf(val) for val in value)), \
                "The 'vel_foot_left' field must be a set or sequence with length 3 and each value of type 'float' and each float in [-340282346600000016151267322115014000640.000000, 340282346600000016151267322115014000640.000000]"
        self._vel_foot_left = numpy.array(value, dtype=numpy.float32)

    @builtins.property
    def vel_foot_right(self):
        """Message field 'vel_foot_right'."""
        return self._vel_foot_right

    @vel_foot_right.setter
    def vel_foot_right(self, value):
        if isinstance(value, numpy.ndarray):
            assert value.dtype == numpy.float32, \
                "The 'vel_foot_right' numpy.ndarray() must have the dtype of 'numpy.float32'"
            assert value.size == 3, \
                "The 'vel_foot_right' numpy.ndarray() must have a size of 3"
            self._vel_foot_right = value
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
                 len(value) == 3 and
                 all(isinstance(v, float) for v in value) and
                 all(not (val < -3.402823466e+38 or val > 3.402823466e+38) or math.isinf(val) for val in value)), \
                "The 'vel_foot_right' field must be a set or sequence with length 3 and each value of type 'float' and each float in [-340282346600000016151267322115014000640.000000, 340282346600000016151267322115014000640.000000]"
        self._vel_foot_right = numpy.array(value, dtype=numpy.float32)

    @builtins.property
    def grf_left(self):
        """Message field 'grf_left'."""
        return self._grf_left

    @grf_left.setter
    def grf_left(self, value):
        if isinstance(value, numpy.ndarray):
            assert value.dtype == numpy.float32, \
                "The 'grf_left' numpy.ndarray() must have the dtype of 'numpy.float32'"
            assert value.size == 3, \
                "The 'grf_left' numpy.ndarray() must have a size of 3"
            self._grf_left = value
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
                 len(value) == 3 and
                 all(isinstance(v, float) for v in value) and
                 all(not (val < -3.402823466e+38 or val > 3.402823466e+38) or math.isinf(val) for val in value)), \
                "The 'grf_left' field must be a set or sequence with length 3 and each value of type 'float' and each float in [-340282346600000016151267322115014000640.000000, 340282346600000016151267322115014000640.000000]"
        self._grf_left = numpy.array(value, dtype=numpy.float32)

    @builtins.property
    def grf_right(self):
        """Message field 'grf_right'."""
        return self._grf_right

    @grf_right.setter
    def grf_right(self, value):
        if isinstance(value, numpy.ndarray):
            assert value.dtype == numpy.float32, \
                "The 'grf_right' numpy.ndarray() must have the dtype of 'numpy.float32'"
            assert value.size == 3, \
                "The 'grf_right' numpy.ndarray() must have a size of 3"
            self._grf_right = value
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
                 len(value) == 3 and
                 all(isinstance(v, float) for v in value) and
                 all(not (val < -3.402823466e+38 or val > 3.402823466e+38) or math.isinf(val) for val in value)), \
                "The 'grf_right' field must be a set or sequence with length 3 and each value of type 'float' and each float in [-340282346600000016151267322115014000640.000000, 340282346600000016151267322115014000640.000000]"
        self._grf_right = numpy.array(value, dtype=numpy.float32)

    @builtins.property
    def grf_vertical_filtered(self):
        """Message field 'grf_vertical_filtered'."""
        return self._grf_vertical_filtered

    @grf_vertical_filtered.setter
    def grf_vertical_filtered(self, value):
        if isinstance(value, numpy.ndarray):
            assert value.dtype == numpy.float32, \
                "The 'grf_vertical_filtered' numpy.ndarray() must have the dtype of 'numpy.float32'"
            assert value.size == 2, \
                "The 'grf_vertical_filtered' numpy.ndarray() must have a size of 2"
            self._grf_vertical_filtered = value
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
                 len(value) == 2 and
                 all(isinstance(v, float) for v in value) and
                 all(not (val < -3.402823466e+38 or val > 3.402823466e+38) or math.isinf(val) for val in value)), \
                "The 'grf_vertical_filtered' field must be a set or sequence with length 2 and each value of type 'float' and each float in [-340282346600000016151267322115014000640.000000, 340282346600000016151267322115014000640.000000]"
        self._grf_vertical_filtered = numpy.array(value, dtype=numpy.float32)

    @builtins.property
    def temp(self):
        """Message field 'temp'."""
        return self._temp

    @temp.setter
    def temp(self, value):
        if isinstance(value, numpy.ndarray):
            assert value.dtype == numpy.float32, \
                "The 'temp' numpy.ndarray() must have the dtype of 'numpy.float32'"
            assert value.size == 12, \
                "The 'temp' numpy.ndarray() must have a size of 12"
            self._temp = value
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
                 len(value) == 12 and
                 all(isinstance(v, float) for v in value) and
                 all(not (val < -3.402823466e+38 or val > 3.402823466e+38) or math.isinf(val) for val in value)), \
                "The 'temp' field must be a set or sequence with length 12 and each value of type 'float' and each float in [-340282346600000016151267322115014000640.000000, 340282346600000016151267322115014000640.000000]"
        self._temp = numpy.array(value, dtype=numpy.float32)
