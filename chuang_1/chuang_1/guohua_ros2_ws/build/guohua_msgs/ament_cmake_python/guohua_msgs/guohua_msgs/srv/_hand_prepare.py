# generated from rosidl_generator_py/resource/_idl.py.em
# with input from guohua_msgs:srv/HandPrepare.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_HandPrepare_Request(type):
    """Metaclass of message 'HandPrepare_Request'."""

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
                'guohua_msgs.srv.HandPrepare_Request')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__srv__hand_prepare__request
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__srv__hand_prepare__request
            cls._CONVERT_TO_PY = module.convert_to_py_msg__srv__hand_prepare__request
            cls._TYPE_SUPPORT = module.type_support_msg__srv__hand_prepare__request
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__srv__hand_prepare__request

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class HandPrepare_Request(metaclass=Metaclass_HandPrepare_Request):
    """Message class 'HandPrepare_Request'."""

    __slots__ = [
        '_side',
        '_position_mode',
    ]

    _fields_and_field_types = {
        'side': 'string',
        'position_mode': 'boolean',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.side = kwargs.get('side', str())
        self.position_mode = kwargs.get('position_mode', bool())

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
        if self.position_mode != other.position_mode:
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
    def position_mode(self):
        """Message field 'position_mode'."""
        return self._position_mode

    @position_mode.setter
    def position_mode(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'position_mode' field must be of type 'bool'"
        self._position_mode = value


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_HandPrepare_Response(type):
    """Metaclass of message 'HandPrepare_Response'."""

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
                'guohua_msgs.srv.HandPrepare_Response')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__srv__hand_prepare__response
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__srv__hand_prepare__response
            cls._CONVERT_TO_PY = module.convert_to_py_msg__srv__hand_prepare__response
            cls._TYPE_SUPPORT = module.type_support_msg__srv__hand_prepare__response
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__srv__hand_prepare__response

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class HandPrepare_Response(metaclass=Metaclass_HandPrepare_Response):
    """Message class 'HandPrepare_Response'."""

    __slots__ = [
        '_success',
        '_speed_readback_confirmed',
        '_position_mode_confirmed',
        '_message',
    ]

    _fields_and_field_types = {
        'success': 'boolean',
        'speed_readback_confirmed': 'boolean',
        'position_mode_confirmed': 'boolean',
        'message': 'string',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.success = kwargs.get('success', bool())
        self.speed_readback_confirmed = kwargs.get('speed_readback_confirmed', bool())
        self.position_mode_confirmed = kwargs.get('position_mode_confirmed', bool())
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
        if self.success != other.success:
            return False
        if self.speed_readback_confirmed != other.speed_readback_confirmed:
            return False
        if self.position_mode_confirmed != other.position_mode_confirmed:
            return False
        if self.message != other.message:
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
    def speed_readback_confirmed(self):
        """Message field 'speed_readback_confirmed'."""
        return self._speed_readback_confirmed

    @speed_readback_confirmed.setter
    def speed_readback_confirmed(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'speed_readback_confirmed' field must be of type 'bool'"
        self._speed_readback_confirmed = value

    @builtins.property
    def position_mode_confirmed(self):
        """Message field 'position_mode_confirmed'."""
        return self._position_mode_confirmed

    @position_mode_confirmed.setter
    def position_mode_confirmed(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'position_mode_confirmed' field must be of type 'bool'"
        self._position_mode_confirmed = value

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


class Metaclass_HandPrepare(type):
    """Metaclass of service 'HandPrepare'."""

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
                'guohua_msgs.srv.HandPrepare')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._TYPE_SUPPORT = module.type_support_srv__srv__hand_prepare

            from guohua_msgs.srv import _hand_prepare
            if _hand_prepare.Metaclass_HandPrepare_Request._TYPE_SUPPORT is None:
                _hand_prepare.Metaclass_HandPrepare_Request.__import_type_support__()
            if _hand_prepare.Metaclass_HandPrepare_Response._TYPE_SUPPORT is None:
                _hand_prepare.Metaclass_HandPrepare_Response.__import_type_support__()


class HandPrepare(metaclass=Metaclass_HandPrepare):
    from guohua_msgs.srv._hand_prepare import HandPrepare_Request as Request
    from guohua_msgs.srv._hand_prepare import HandPrepare_Response as Response

    def __init__(self):
        raise NotImplementedError('Service classes can not be instantiated')
