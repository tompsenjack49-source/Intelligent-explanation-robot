# generated from rosidl_generator_py/resource/_idl.py.em
# with input from guohua_msgs:msg/ArmStatus.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_ArmStatus(type):
    """Metaclass of message 'ArmStatus'."""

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
                'guohua_msgs.msg.ArmStatus')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__arm_status
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__arm_status
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__arm_status
            cls._TYPE_SUPPORT = module.type_support_msg__msg__arm_status
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__arm_status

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


class ArmStatus(metaclass=Metaclass_ArmStatus):
    """Message class 'ArmStatus'."""

    __slots__ = [
        '_header',
        '_linked',
        '_servo_op',
        '_soft_estop_normal',
        '_servo_enabled',
        '_servo_enabled_reported',
        '_speed_percent',
        '_motion_state',
        '_ready',
        '_alarms',
        '_config_sha256',
    ]

    _fields_and_field_types = {
        'header': 'std_msgs/Header',
        'linked': 'boolean',
        'servo_op': 'boolean',
        'soft_estop_normal': 'boolean',
        'servo_enabled': 'boolean',
        'servo_enabled_reported': 'boolean',
        'speed_percent': 'double',
        'motion_state': 'int32',
        'ready': 'boolean',
        'alarms': 'sequence<string>',
        'config_sha256': 'string',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['std_msgs', 'msg'], 'Header'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('int32'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.UnboundedString()),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from std_msgs.msg import Header
        self.header = kwargs.get('header', Header())
        self.linked = kwargs.get('linked', bool())
        self.servo_op = kwargs.get('servo_op', bool())
        self.soft_estop_normal = kwargs.get('soft_estop_normal', bool())
        self.servo_enabled = kwargs.get('servo_enabled', bool())
        self.servo_enabled_reported = kwargs.get('servo_enabled_reported', bool())
        self.speed_percent = kwargs.get('speed_percent', float())
        self.motion_state = kwargs.get('motion_state', int())
        self.ready = kwargs.get('ready', bool())
        self.alarms = kwargs.get('alarms', [])
        self.config_sha256 = kwargs.get('config_sha256', str())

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
        if self.linked != other.linked:
            return False
        if self.servo_op != other.servo_op:
            return False
        if self.soft_estop_normal != other.soft_estop_normal:
            return False
        if self.servo_enabled != other.servo_enabled:
            return False
        if self.servo_enabled_reported != other.servo_enabled_reported:
            return False
        if self.speed_percent != other.speed_percent:
            return False
        if self.motion_state != other.motion_state:
            return False
        if self.ready != other.ready:
            return False
        if self.alarms != other.alarms:
            return False
        if self.config_sha256 != other.config_sha256:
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
    def linked(self):
        """Message field 'linked'."""
        return self._linked

    @linked.setter
    def linked(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'linked' field must be of type 'bool'"
        self._linked = value

    @builtins.property
    def servo_op(self):
        """Message field 'servo_op'."""
        return self._servo_op

    @servo_op.setter
    def servo_op(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'servo_op' field must be of type 'bool'"
        self._servo_op = value

    @builtins.property
    def soft_estop_normal(self):
        """Message field 'soft_estop_normal'."""
        return self._soft_estop_normal

    @soft_estop_normal.setter
    def soft_estop_normal(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'soft_estop_normal' field must be of type 'bool'"
        self._soft_estop_normal = value

    @builtins.property
    def servo_enabled(self):
        """Message field 'servo_enabled'."""
        return self._servo_enabled

    @servo_enabled.setter
    def servo_enabled(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'servo_enabled' field must be of type 'bool'"
        self._servo_enabled = value

    @builtins.property
    def servo_enabled_reported(self):
        """Message field 'servo_enabled_reported'."""
        return self._servo_enabled_reported

    @servo_enabled_reported.setter
    def servo_enabled_reported(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'servo_enabled_reported' field must be of type 'bool'"
        self._servo_enabled_reported = value

    @builtins.property
    def speed_percent(self):
        """Message field 'speed_percent'."""
        return self._speed_percent

    @speed_percent.setter
    def speed_percent(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'speed_percent' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'speed_percent' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._speed_percent = value

    @builtins.property
    def motion_state(self):
        """Message field 'motion_state'."""
        return self._motion_state

    @motion_state.setter
    def motion_state(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'motion_state' field must be of type 'int'"
            assert value >= -2147483648 and value < 2147483648, \
                "The 'motion_state' field must be an integer in [-2147483648, 2147483647]"
        self._motion_state = value

    @builtins.property
    def ready(self):
        """Message field 'ready'."""
        return self._ready

    @ready.setter
    def ready(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'ready' field must be of type 'bool'"
        self._ready = value

    @builtins.property
    def alarms(self):
        """Message field 'alarms'."""
        return self._alarms

    @alarms.setter
    def alarms(self, value):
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
                 all(isinstance(v, str) for v in value) and
                 True), \
                "The 'alarms' field must be a set or sequence and each value of type 'str'"
        self._alarms = value

    @builtins.property
    def config_sha256(self):
        """Message field 'config_sha256'."""
        return self._config_sha256

    @config_sha256.setter
    def config_sha256(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'config_sha256' field must be of type 'str'"
        self._config_sha256 = value
