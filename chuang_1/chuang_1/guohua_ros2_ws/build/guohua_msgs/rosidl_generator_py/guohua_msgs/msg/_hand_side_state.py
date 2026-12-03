# generated from rosidl_generator_py/resource/_idl.py.em
# with input from guohua_msgs:msg/HandSideState.idl
# generated code does not contain a copyright notice


# Import statements for member types

# Member 'positions'
# Member 'joint_angles_deg'
# Member 'speeds_rpm'
# Member 'currents_ma'
# Member 'stall'
# Member 'hall_fault'
# Member 'phase_fault'
# Member 'current_sample_fault'
# Member 'position_limit'
# Member 'joint_angle_limit'
import array  # noqa: E402, I100

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_HandSideState(type):
    """Metaclass of message 'HandSideState'."""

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
            module = import_type_support('guohua_msgs')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'guohua_msgs.msg.HandSideState')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__hand_side_state
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__hand_side_state
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__hand_side_state
            cls._TYPE_SUPPORT = module.type_support_msg__msg__hand_side_state
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__hand_side_state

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


class HandSideState(metaclass=Metaclass_HandSideState):
    """Message class 'HandSideState'."""

    __slots__ = [
        '_header',
        '_device',
        '_online',
        '_last_error',
        '_positions',
        '_joint_angles_deg',
        '_speeds_rpm',
        '_currents_ma',
        '_voltage',
        '_stall',
        '_hall_fault',
        '_phase_fault',
        '_current_sample_fault',
        '_position_limit',
        '_joint_angle_limit',
    ]

    _fields_and_field_types = {
        'header': 'std_msgs/Header',
        'device': 'string',
        'online': 'boolean',
        'last_error': 'string',
        'positions': 'sequence<int32>',
        'joint_angles_deg': 'sequence<double>',
        'speeds_rpm': 'sequence<int32>',
        'currents_ma': 'sequence<int32>',
        'voltage': 'double',
        'stall': 'sequence<int32>',
        'hall_fault': 'sequence<int32>',
        'phase_fault': 'sequence<int32>',
        'current_sample_fault': 'sequence<int32>',
        'position_limit': 'sequence<int32>',
        'joint_angle_limit': 'sequence<double>',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['std_msgs', 'msg'], 'Header'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('int32')),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('double')),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('int32')),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('int32')),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('int32')),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('int32')),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('int32')),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('int32')),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('int32')),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('double')),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from std_msgs.msg import Header
        self.header = kwargs.get('header', Header())
        self.device = kwargs.get('device', str())
        self.online = kwargs.get('online', bool())
        self.last_error = kwargs.get('last_error', str())
        self.positions = array.array('i', kwargs.get('positions', []))
        self.joint_angles_deg = array.array('d', kwargs.get('joint_angles_deg', []))
        self.speeds_rpm = array.array('i', kwargs.get('speeds_rpm', []))
        self.currents_ma = array.array('i', kwargs.get('currents_ma', []))
        self.voltage = kwargs.get('voltage', float())
        self.stall = array.array('i', kwargs.get('stall', []))
        self.hall_fault = array.array('i', kwargs.get('hall_fault', []))
        self.phase_fault = array.array('i', kwargs.get('phase_fault', []))
        self.current_sample_fault = array.array('i', kwargs.get('current_sample_fault', []))
        self.position_limit = array.array('i', kwargs.get('position_limit', []))
        self.joint_angle_limit = array.array('d', kwargs.get('joint_angle_limit', []))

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
        if self.device != other.device:
            return False
        if self.online != other.online:
            return False
        if self.last_error != other.last_error:
            return False
        if self.positions != other.positions:
            return False
        if self.joint_angles_deg != other.joint_angles_deg:
            return False
        if self.speeds_rpm != other.speeds_rpm:
            return False
        if self.currents_ma != other.currents_ma:
            return False
        if self.voltage != other.voltage:
            return False
        if self.stall != other.stall:
            return False
        if self.hall_fault != other.hall_fault:
            return False
        if self.phase_fault != other.phase_fault:
            return False
        if self.current_sample_fault != other.current_sample_fault:
            return False
        if self.position_limit != other.position_limit:
            return False
        if self.joint_angle_limit != other.joint_angle_limit:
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
    def device(self):
        """Message field 'device'."""
        return self._device

    @device.setter
    def device(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'device' field must be of type 'str'"
        self._device = value

    @builtins.property
    def online(self):
        """Message field 'online'."""
        return self._online

    @online.setter
    def online(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'online' field must be of type 'bool'"
        self._online = value

    @builtins.property
    def last_error(self):
        """Message field 'last_error'."""
        return self._last_error

    @last_error.setter
    def last_error(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'last_error' field must be of type 'str'"
        self._last_error = value

    @builtins.property
    def positions(self):
        """Message field 'positions'."""
        return self._positions

    @positions.setter
    def positions(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'i', \
                "The 'positions' array.array() must have the type code of 'i'"
            self._positions = value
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
                 all(val >= -2147483648 and val < 2147483648 for val in value)), \
                "The 'positions' field must be a set or sequence and each value of type 'int' and each integer in [-2147483648, 2147483647]"
        self._positions = array.array('i', value)

    @builtins.property
    def joint_angles_deg(self):
        """Message field 'joint_angles_deg'."""
        return self._joint_angles_deg

    @joint_angles_deg.setter
    def joint_angles_deg(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'd', \
                "The 'joint_angles_deg' array.array() must have the type code of 'd'"
            self._joint_angles_deg = value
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
                 all(not (val < -1.7976931348623157e+308 or val > 1.7976931348623157e+308) or math.isinf(val) for val in value)), \
                "The 'joint_angles_deg' field must be a set or sequence and each value of type 'float' and each double in [-179769313486231570814527423731704356798070567525844996598917476803157260780028538760589558632766878171540458953514382464234321326889464182768467546703537516986049910576551282076245490090389328944075868508455133942304583236903222948165808559332123348274797826204144723168738177180919299881250404026184124858368.000000, 179769313486231570814527423731704356798070567525844996598917476803157260780028538760589558632766878171540458953514382464234321326889464182768467546703537516986049910576551282076245490090389328944075868508455133942304583236903222948165808559332123348274797826204144723168738177180919299881250404026184124858368.000000]"
        self._joint_angles_deg = array.array('d', value)

    @builtins.property
    def speeds_rpm(self):
        """Message field 'speeds_rpm'."""
        return self._speeds_rpm

    @speeds_rpm.setter
    def speeds_rpm(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'i', \
                "The 'speeds_rpm' array.array() must have the type code of 'i'"
            self._speeds_rpm = value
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
                 all(val >= -2147483648 and val < 2147483648 for val in value)), \
                "The 'speeds_rpm' field must be a set or sequence and each value of type 'int' and each integer in [-2147483648, 2147483647]"
        self._speeds_rpm = array.array('i', value)

    @builtins.property
    def currents_ma(self):
        """Message field 'currents_ma'."""
        return self._currents_ma

    @currents_ma.setter
    def currents_ma(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'i', \
                "The 'currents_ma' array.array() must have the type code of 'i'"
            self._currents_ma = value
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
                 all(val >= -2147483648 and val < 2147483648 for val in value)), \
                "The 'currents_ma' field must be a set or sequence and each value of type 'int' and each integer in [-2147483648, 2147483647]"
        self._currents_ma = array.array('i', value)

    @builtins.property
    def voltage(self):
        """Message field 'voltage'."""
        return self._voltage

    @voltage.setter
    def voltage(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'voltage' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'voltage' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._voltage = value

    @builtins.property
    def stall(self):
        """Message field 'stall'."""
        return self._stall

    @stall.setter
    def stall(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'i', \
                "The 'stall' array.array() must have the type code of 'i'"
            self._stall = value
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
                 all(val >= -2147483648 and val < 2147483648 for val in value)), \
                "The 'stall' field must be a set or sequence and each value of type 'int' and each integer in [-2147483648, 2147483647]"
        self._stall = array.array('i', value)

    @builtins.property
    def hall_fault(self):
        """Message field 'hall_fault'."""
        return self._hall_fault

    @hall_fault.setter
    def hall_fault(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'i', \
                "The 'hall_fault' array.array() must have the type code of 'i'"
            self._hall_fault = value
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
                 all(val >= -2147483648 and val < 2147483648 for val in value)), \
                "The 'hall_fault' field must be a set or sequence and each value of type 'int' and each integer in [-2147483648, 2147483647]"
        self._hall_fault = array.array('i', value)

    @builtins.property
    def phase_fault(self):
        """Message field 'phase_fault'."""
        return self._phase_fault

    @phase_fault.setter
    def phase_fault(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'i', \
                "The 'phase_fault' array.array() must have the type code of 'i'"
            self._phase_fault = value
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
                 all(val >= -2147483648 and val < 2147483648 for val in value)), \
                "The 'phase_fault' field must be a set or sequence and each value of type 'int' and each integer in [-2147483648, 2147483647]"
        self._phase_fault = array.array('i', value)

    @builtins.property
    def current_sample_fault(self):
        """Message field 'current_sample_fault'."""
        return self._current_sample_fault

    @current_sample_fault.setter
    def current_sample_fault(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'i', \
                "The 'current_sample_fault' array.array() must have the type code of 'i'"
            self._current_sample_fault = value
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
                 all(val >= -2147483648 and val < 2147483648 for val in value)), \
                "The 'current_sample_fault' field must be a set or sequence and each value of type 'int' and each integer in [-2147483648, 2147483647]"
        self._current_sample_fault = array.array('i', value)

    @builtins.property
    def position_limit(self):
        """Message field 'position_limit'."""
        return self._position_limit

    @position_limit.setter
    def position_limit(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'i', \
                "The 'position_limit' array.array() must have the type code of 'i'"
            self._position_limit = value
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
                 all(val >= -2147483648 and val < 2147483648 for val in value)), \
                "The 'position_limit' field must be a set or sequence and each value of type 'int' and each integer in [-2147483648, 2147483647]"
        self._position_limit = array.array('i', value)

    @builtins.property
    def joint_angle_limit(self):
        """Message field 'joint_angle_limit'."""
        return self._joint_angle_limit

    @joint_angle_limit.setter
    def joint_angle_limit(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'd', \
                "The 'joint_angle_limit' array.array() must have the type code of 'd'"
            self._joint_angle_limit = value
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
                 all(not (val < -1.7976931348623157e+308 or val > 1.7976931348623157e+308) or math.isinf(val) for val in value)), \
                "The 'joint_angle_limit' field must be a set or sequence and each value of type 'float' and each double in [-179769313486231570814527423731704356798070567525844996598917476803157260780028538760589558632766878171540458953514382464234321326889464182768467546703537516986049910576551282076245490090389328944075868508455133942304583236903222948165808559332123348274797826204144723168738177180919299881250404026184124858368.000000, 179769313486231570814527423731704356798070567525844996598917476803157260780028538760589558632766878171540458953514382464234321326889464182768467546703537516986049910576551282076245490090389328944075868508455133942304583236903222948165808559332123348274797826204144723168738177180919299881250404026184124858368.000000]"
        self._joint_angle_limit = array.array('d', value)
