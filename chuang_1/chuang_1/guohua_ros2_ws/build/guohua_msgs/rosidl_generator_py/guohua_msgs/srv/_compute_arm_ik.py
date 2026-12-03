# generated from rosidl_generator_py/resource/_idl.py.em
# with input from guohua_msgs:srv/ComputeArmIK.idl
# generated code does not contain a copyright notice


# Import statements for member types

# Member 'seed_positions_rad'
import array  # noqa: E402, I100

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_ComputeArmIK_Request(type):
    """Metaclass of message 'ComputeArmIK_Request'."""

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
                'guohua_msgs.srv.ComputeArmIK_Request')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__srv__compute_arm_ik__request
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__srv__compute_arm_ik__request
            cls._CONVERT_TO_PY = module.convert_to_py_msg__srv__compute_arm_ik__request
            cls._TYPE_SUPPORT = module.type_support_msg__srv__compute_arm_ik__request
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__srv__compute_arm_ik__request

            from geometry_msgs.msg import PoseStamped
            if PoseStamped.__class__._TYPE_SUPPORT is None:
                PoseStamped.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class ComputeArmIK_Request(metaclass=Metaclass_ComputeArmIK_Request):
    """Message class 'ComputeArmIK_Request'."""

    __slots__ = [
        '_arm',
        '_target',
        '_seed_positions_rad',
    ]

    _fields_and_field_types = {
        'arm': 'string',
        'target': 'geometry_msgs/PoseStamped',
        'seed_positions_rad': 'sequence<double>',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['geometry_msgs', 'msg'], 'PoseStamped'),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('double')),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.arm = kwargs.get('arm', str())
        from geometry_msgs.msg import PoseStamped
        self.target = kwargs.get('target', PoseStamped())
        self.seed_positions_rad = array.array('d', kwargs.get('seed_positions_rad', []))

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
        if self.arm != other.arm:
            return False
        if self.target != other.target:
            return False
        if self.seed_positions_rad != other.seed_positions_rad:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def arm(self):
        """Message field 'arm'."""
        return self._arm

    @arm.setter
    def arm(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'arm' field must be of type 'str'"
        self._arm = value

    @builtins.property
    def target(self):
        """Message field 'target'."""
        return self._target

    @target.setter
    def target(self, value):
        if __debug__:
            from geometry_msgs.msg import PoseStamped
            assert \
                isinstance(value, PoseStamped), \
                "The 'target' field must be a sub message of type 'PoseStamped'"
        self._target = value

    @builtins.property
    def seed_positions_rad(self):
        """Message field 'seed_positions_rad'."""
        return self._seed_positions_rad

    @seed_positions_rad.setter
    def seed_positions_rad(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'd', \
                "The 'seed_positions_rad' array.array() must have the type code of 'd'"
            self._seed_positions_rad = value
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
                "The 'seed_positions_rad' field must be a set or sequence and each value of type 'float' and each double in [-179769313486231570814527423731704356798070567525844996598917476803157260780028538760589558632766878171540458953514382464234321326889464182768467546703537516986049910576551282076245490090389328944075868508455133942304583236903222948165808559332123348274797826204144723168738177180919299881250404026184124858368.000000, 179769313486231570814527423731704356798070567525844996598917476803157260780028538760589558632766878171540458953514382464234321326889464182768467546703537516986049910576551282076245490090389328944075868508455133942304583236903222948165808559332123348274797826204144723168738177180919299881250404026184124858368.000000]"
        self._seed_positions_rad = array.array('d', value)


# Import statements for member types

# Member 'joint_positions_rad'
# already imported above
# import array

# already imported above
# import builtins

# already imported above
# import math

# already imported above
# import rosidl_parser.definition


class Metaclass_ComputeArmIK_Response(type):
    """Metaclass of message 'ComputeArmIK_Response'."""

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
                'guohua_msgs.srv.ComputeArmIK_Response')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__srv__compute_arm_ik__response
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__srv__compute_arm_ik__response
            cls._CONVERT_TO_PY = module.convert_to_py_msg__srv__compute_arm_ik__response
            cls._TYPE_SUPPORT = module.type_support_msg__srv__compute_arm_ik__response
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__srv__compute_arm_ik__response

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class ComputeArmIK_Response(metaclass=Metaclass_ComputeArmIK_Response):
    """Message class 'ComputeArmIK_Response'."""

    __slots__ = [
        '_success',
        '_message',
        '_joint_names',
        '_joint_positions_rad',
        '_position_error_m',
        '_orientation_error_rad',
    ]

    _fields_and_field_types = {
        'success': 'boolean',
        'message': 'string',
        'joint_names': 'sequence<string>',
        'joint_positions_rad': 'sequence<double>',
        'position_error_m': 'double',
        'orientation_error_rad': 'double',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.UnboundedString()),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('double')),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.success = kwargs.get('success', bool())
        self.message = kwargs.get('message', str())
        self.joint_names = kwargs.get('joint_names', [])
        self.joint_positions_rad = array.array('d', kwargs.get('joint_positions_rad', []))
        self.position_error_m = kwargs.get('position_error_m', float())
        self.orientation_error_rad = kwargs.get('orientation_error_rad', float())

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
        if self.success != other.success:
            return False
        if self.message != other.message:
            return False
        if self.joint_names != other.joint_names:
            return False
        if self.joint_positions_rad != other.joint_positions_rad:
            return False
        if self.position_error_m != other.position_error_m:
            return False
        if self.orientation_error_rad != other.orientation_error_rad:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def success(self):
        """Message field 'success'."""
        return self._success

    @success.setter
    def success(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'success' field must be of type 'bool'"
        self._success = value

    @builtins.property
    def message(self):
        """Message field 'message'."""
        return self._message

    @message.setter
    def message(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'message' field must be of type 'str'"
        self._message = value

    @builtins.property
    def joint_names(self):
        """Message field 'joint_names'."""
        return self._joint_names

    @joint_names.setter
    def joint_names(self, value):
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
                "The 'joint_names' field must be a set or sequence and each value of type 'str'"
        self._joint_names = value

    @builtins.property
    def joint_positions_rad(self):
        """Message field 'joint_positions_rad'."""
        return self._joint_positions_rad

    @joint_positions_rad.setter
    def joint_positions_rad(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'd', \
                "The 'joint_positions_rad' array.array() must have the type code of 'd'"
            self._joint_positions_rad = value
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
                "The 'joint_positions_rad' field must be a set or sequence and each value of type 'float' and each double in [-179769313486231570814527423731704356798070567525844996598917476803157260780028538760589558632766878171540458953514382464234321326889464182768467546703537516986049910576551282076245490090389328944075868508455133942304583236903222948165808559332123348274797826204144723168738177180919299881250404026184124858368.000000, 179769313486231570814527423731704356798070567525844996598917476803157260780028538760589558632766878171540458953514382464234321326889464182768467546703537516986049910576551282076245490090389328944075868508455133942304583236903222948165808559332123348274797826204144723168738177180919299881250404026184124858368.000000]"
        self._joint_positions_rad = array.array('d', value)

    @builtins.property
    def position_error_m(self):
        """Message field 'position_error_m'."""
        return self._position_error_m

    @position_error_m.setter
    def position_error_m(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'position_error_m' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'position_error_m' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._position_error_m = value

    @builtins.property
    def orientation_error_rad(self):
        """Message field 'orientation_error_rad'."""
        return self._orientation_error_rad

    @orientation_error_rad.setter
    def orientation_error_rad(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'orientation_error_rad' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'orientation_error_rad' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._orientation_error_rad = value


class Metaclass_ComputeArmIK(type):
    """Metaclass of service 'ComputeArmIK'."""

    _TYPE_SUPPORT = None

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('guohua_msgs')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'guohua_msgs.srv.ComputeArmIK')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._TYPE_SUPPORT = module.type_support_srv__srv__compute_arm_ik

            from guohua_msgs.srv import _compute_arm_ik
            if _compute_arm_ik.Metaclass_ComputeArmIK_Request._TYPE_SUPPORT is None:
                _compute_arm_ik.Metaclass_ComputeArmIK_Request.__import_type_support__()
            if _compute_arm_ik.Metaclass_ComputeArmIK_Response._TYPE_SUPPORT is None:
                _compute_arm_ik.Metaclass_ComputeArmIK_Response.__import_type_support__()


class ComputeArmIK(metaclass=Metaclass_ComputeArmIK):
    from guohua_msgs.srv._compute_arm_ik import ComputeArmIK_Request as Request
    from guohua_msgs.srv._compute_arm_ik import ComputeArmIK_Response as Response

    def __init__(self):
        raise NotImplementedError('Service classes can not be instantiated')
