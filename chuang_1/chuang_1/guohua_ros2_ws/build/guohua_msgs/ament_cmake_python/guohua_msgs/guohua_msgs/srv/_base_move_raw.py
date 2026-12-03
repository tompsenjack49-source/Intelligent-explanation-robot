# generated from rosidl_generator_py/resource/_idl.py.em
# with input from guohua_msgs:srv/BaseMoveRaw.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_BaseMoveRaw_Request(type):
    """Metaclass of message 'BaseMoveRaw_Request'."""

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
                'guohua_msgs.srv.BaseMoveRaw_Request')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__srv__base_move_raw__request
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__srv__base_move_raw__request
            cls._CONVERT_TO_PY = module.convert_to_py_msg__srv__base_move_raw__request
            cls._TYPE_SUPPORT = module.type_support_msg__srv__base_move_raw__request
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__srv__base_move_raw__request

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class BaseMoveRaw_Request(metaclass=Metaclass_BaseMoveRaw_Request):
    """Message class 'BaseMoveRaw_Request'."""

    __slots__ = [
        '_linear_raw',
        '_angular_raw',
        '_duration_ms',
    ]

    _fields_and_field_types = {
        'linear_raw': 'int16',
        'angular_raw': 'int16',
        'duration_ms': 'uint16',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('int16'),  # noqa: E501
        rosidl_parser.definition.BasicType('int16'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.linear_raw = kwargs.get('linear_raw', int())
        self.angular_raw = kwargs.get('angular_raw', int())
        self.duration_ms = kwargs.get('duration_ms', int())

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
        if self.linear_raw != other.linear_raw:
            return False
        if self.angular_raw != other.angular_raw:
            return False
        if self.duration_ms != other.duration_ms:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def linear_raw(self):
        """Message field 'linear_raw'."""
        return self._linear_raw

    @linear_raw.setter
    def linear_raw(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'linear_raw' field must be of type 'int'"
            assert value >= -32768 and value < 32768, \
                "The 'linear_raw' field must be an integer in [-32768, 32767]"
        self._linear_raw = value

    @builtins.property
    def angular_raw(self):
        """Message field 'angular_raw'."""
        return self._angular_raw

    @angular_raw.setter
    def angular_raw(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'angular_raw' field must be of type 'int'"
            assert value >= -32768 and value < 32768, \
                "The 'angular_raw' field must be an integer in [-32768, 32767]"
        self._angular_raw = value

    @builtins.property
    def duration_ms(self):
        """Message field 'duration_ms'."""
        return self._duration_ms

    @duration_ms.setter
    def duration_ms(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'duration_ms' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 'duration_ms' field must be an unsigned integer in [0, 65535]"
        self._duration_ms = value


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_BaseMoveRaw_Response(type):
    """Metaclass of message 'BaseMoveRaw_Response'."""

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
                'guohua_msgs.srv.BaseMoveRaw_Response')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__srv__base_move_raw__response
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__srv__base_move_raw__response
            cls._CONVERT_TO_PY = module.convert_to_py_msg__srv__base_move_raw__response
            cls._TYPE_SUPPORT = module.type_support_msg__srv__base_move_raw__response
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__srv__base_move_raw__response

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class BaseMoveRaw_Response(metaclass=Metaclass_BaseMoveRaw_Response):
    """Message class 'BaseMoveRaw_Response'."""

    __slots__ = [
        '_accepted',
        '_stop_frames_sent',
        '_message',
    ]

    _fields_and_field_types = {
        'accepted': 'boolean',
        'stop_frames_sent': 'boolean',
        'message': 'string',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.accepted = kwargs.get('accepted', bool())
        self.stop_frames_sent = kwargs.get('stop_frames_sent', bool())
        self.message = kwargs.get('message', str())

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
        if self.accepted != other.accepted:
            return False
        if self.stop_frames_sent != other.stop_frames_sent:
            return False
        if self.message != other.message:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def accepted(self):
        """Message field 'accepted'."""
        return self._accepted

    @accepted.setter
    def accepted(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'accepted' field must be of type 'bool'"
        self._accepted = value

    @builtins.property
    def stop_frames_sent(self):
        """Message field 'stop_frames_sent'."""
        return self._stop_frames_sent

    @stop_frames_sent.setter
    def stop_frames_sent(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'stop_frames_sent' field must be of type 'bool'"
        self._stop_frames_sent = value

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


class Metaclass_BaseMoveRaw(type):
    """Metaclass of service 'BaseMoveRaw'."""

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
                'guohua_msgs.srv.BaseMoveRaw')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._TYPE_SUPPORT = module.type_support_srv__srv__base_move_raw

            from guohua_msgs.srv import _base_move_raw
            if _base_move_raw.Metaclass_BaseMoveRaw_Request._TYPE_SUPPORT is None:
                _base_move_raw.Metaclass_BaseMoveRaw_Request.__import_type_support__()
            if _base_move_raw.Metaclass_BaseMoveRaw_Response._TYPE_SUPPORT is None:
                _base_move_raw.Metaclass_BaseMoveRaw_Response.__import_type_support__()


class BaseMoveRaw(metaclass=Metaclass_BaseMoveRaw):
    from guohua_msgs.srv._base_move_raw import BaseMoveRaw_Request as Request
    from guohua_msgs.srv._base_move_raw import BaseMoveRaw_Response as Response

    def __init__(self):
        raise NotImplementedError('Service classes can not be instantiated')
