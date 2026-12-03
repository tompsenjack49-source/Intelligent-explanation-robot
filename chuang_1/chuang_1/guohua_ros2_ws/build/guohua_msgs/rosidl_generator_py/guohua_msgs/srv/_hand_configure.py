# generated from rosidl_generator_py/resource/_idl.py.em
# with input from guohua_msgs:srv/HandConfigure.idl
# generated code does not contain a copyright notice


# Import statements for member types

# Member 'current_limits'
# Member 'speed_limits'
import array  # noqa: E402, I100

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_HandConfigure_Request(type):
    """Metaclass of message 'HandConfigure_Request'."""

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
                'guohua_msgs.srv.HandConfigure_Request')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__srv__hand_configure__request
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__srv__hand_configure__request
            cls._CONVERT_TO_PY = module.convert_to_py_msg__srv__hand_configure__request
            cls._TYPE_SUPPORT = module.type_support_msg__srv__hand_configure__request
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__srv__hand_configure__request

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class HandConfigure_Request(metaclass=Metaclass_HandConfigure_Request):
    """Message class 'HandConfigure_Request'."""

    __slots__ = [
        '_side',
        '_current_limits',
        '_speed_limits',
    ]

    _fields_and_field_types = {
        'side': 'string',
        'current_limits': 'sequence<uint8>',
        'speed_limits': 'sequence<uint8>',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('uint8')),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('uint8')),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.side = kwargs.get('side', str())
        self.current_limits = array.array('B', kwargs.get('current_limits', []))
        self.speed_limits = array.array('B', kwargs.get('speed_limits', []))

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
        if self.side != other.side:
            return False
        if self.current_limits != other.current_limits:
            return False
        if self.speed_limits != other.speed_limits:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def side(self):
        """Message field 'side'."""
        return self._side

    @side.setter
    def side(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'side' field must be of type 'str'"
        self._side = value

    @builtins.property
    def current_limits(self):
        """Message field 'current_limits'."""
        return self._current_limits

    @current_limits.setter
    def current_limits(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'B', \
                "The 'current_limits' array.array() must have the type code of 'B'"
            self._current_limits = value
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
                 all(val >= 0 and val < 256 for val in value)), \
                "The 'current_limits' field must be a set or sequence and each value of type 'int' and each unsigned integer in [0, 255]"
        self._current_limits = array.array('B', value)

    @builtins.property
    def speed_limits(self):
        """Message field 'speed_limits'."""
        return self._speed_limits

    @speed_limits.setter
    def speed_limits(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'B', \
                "The 'speed_limits' array.array() must have the type code of 'B'"
            self._speed_limits = value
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
                 all(val >= 0 and val < 256 for val in value)), \
                "The 'speed_limits' field must be a set or sequence and each value of type 'int' and each unsigned integer in [0, 255]"
        self._speed_limits = array.array('B', value)


# Import statements for member types

# Member 'current_limits'
# Member 'speed_limits'
# already imported above
# import array

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_HandConfigure_Response(type):
    """Metaclass of message 'HandConfigure_Response'."""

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
                'guohua_msgs.srv.HandConfigure_Response')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__srv__hand_configure__response
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__srv__hand_configure__response
            cls._CONVERT_TO_PY = module.convert_to_py_msg__srv__hand_configure__response
            cls._TYPE_SUPPORT = module.type_support_msg__srv__hand_configure__response
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__srv__hand_configure__response

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class HandConfigure_Response(metaclass=Metaclass_HandConfigure_Response):
    """Message class 'HandConfigure_Response'."""

    __slots__ = [
        '_success',
        '_message',
        '_current_limits',
        '_speed_limits',
    ]

    _fields_and_field_types = {
        'success': 'boolean',
        'message': 'string',
        'current_limits': 'sequence<uint8>',
        'speed_limits': 'sequence<uint8>',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('uint8')),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('uint8')),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.success = kwargs.get('success', bool())
        self.message = kwargs.get('message', str())
        self.current_limits = array.array('B', kwargs.get('current_limits', []))
        self.speed_limits = array.array('B', kwargs.get('speed_limits', []))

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
        if self.current_limits != other.current_limits:
            return False
        if self.speed_limits != other.speed_limits:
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
    def current_limits(self):
        """Message field 'current_limits'."""
        return self._current_limits

    @current_limits.setter
    def current_limits(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'B', \
                "The 'current_limits' array.array() must have the type code of 'B'"
            self._current_limits = value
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
                 all(val >= 0 and val < 256 for val in value)), \
                "The 'current_limits' field must be a set or sequence and each value of type 'int' and each unsigned integer in [0, 255]"
        self._current_limits = array.array('B', value)

    @builtins.property
    def speed_limits(self):
        """Message field 'speed_limits'."""
        return self._speed_limits

    @speed_limits.setter
    def speed_limits(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'B', \
                "The 'speed_limits' array.array() must have the type code of 'B'"
            self._speed_limits = value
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
                 all(val >= 0 and val < 256 for val in value)), \
                "The 'speed_limits' field must be a set or sequence and each value of type 'int' and each unsigned integer in [0, 255]"
        self._speed_limits = array.array('B', value)


class Metaclass_HandConfigure(type):
    """Metaclass of service 'HandConfigure'."""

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
                'guohua_msgs.srv.HandConfigure')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._TYPE_SUPPORT = module.type_support_srv__srv__hand_configure

            from guohua_msgs.srv import _hand_configure
            if _hand_configure.Metaclass_HandConfigure_Request._TYPE_SUPPORT is None:
                _hand_configure.Metaclass_HandConfigure_Request.__import_type_support__()
            if _hand_configure.Metaclass_HandConfigure_Response._TYPE_SUPPORT is None:
                _hand_configure.Metaclass_HandConfigure_Response.__import_type_support__()


class HandConfigure(metaclass=Metaclass_HandConfigure):
    from guohua_msgs.srv._hand_configure import HandConfigure_Request as Request
    from guohua_msgs.srv._hand_configure import HandConfigure_Response as Response

    def __init__(self):
        raise NotImplementedError('Service classes can not be instantiated')
