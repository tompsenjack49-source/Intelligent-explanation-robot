# generated from rosidl_generator_py/resource/_idl.py.em
# with input from guohua_msgs:srv/BaseQueryStatus.idl
# generated code does not contain a copyright notice


# Import statements for member types

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_BaseQueryStatus_Request(type):
    """Metaclass of message 'BaseQueryStatus_Request'."""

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
                'guohua_msgs.srv.BaseQueryStatus_Request')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__srv__base_query_status__request
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__srv__base_query_status__request
            cls._CONVERT_TO_PY = module.convert_to_py_msg__srv__base_query_status__request
            cls._TYPE_SUPPORT = module.type_support_msg__srv__base_query_status__request
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__srv__base_query_status__request

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class BaseQueryStatus_Request(metaclass=Metaclass_BaseQueryStatus_Request):
    """Message class 'BaseQueryStatus_Request'."""

    __slots__ = [
    ]

    _fields_and_field_types = {
    }

    SLOT_TYPES = (
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))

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
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

# already imported above
# import rosidl_parser.definition


class Metaclass_BaseQueryStatus_Response(type):
    """Metaclass of message 'BaseQueryStatus_Response'."""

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
                'guohua_msgs.srv.BaseQueryStatus_Response')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__srv__base_query_status__response
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__srv__base_query_status__response
            cls._CONVERT_TO_PY = module.convert_to_py_msg__srv__base_query_status__response
            cls._TYPE_SUPPORT = module.type_support_msg__srv__base_query_status__response
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__srv__base_query_status__response

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class BaseQueryStatus_Response(metaclass=Metaclass_BaseQueryStatus_Response):
    """Message class 'BaseQueryStatus_Response'."""

    __slots__ = [
        '_received',
        '_battery_percent',
        '_battery_valid',
        '_fault_code',
        '_message',
    ]

    _fields_and_field_types = {
        'received': 'boolean',
        'battery_percent': 'double',
        'battery_valid': 'boolean',
        'fault_code': 'int32',
        'message': 'string',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('int32'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.received = kwargs.get('received', bool())
        self.battery_percent = kwargs.get('battery_percent', float())
        self.battery_valid = kwargs.get('battery_valid', bool())
        self.fault_code = kwargs.get('fault_code', int())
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
        if self.received != other.received:
            return False
        if self.battery_percent != other.battery_percent:
            return False
        if self.battery_valid != other.battery_valid:
            return False
        if self.fault_code != other.fault_code:
            return False
        if self.message != other.message:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def received(self):
        """Message field 'received'."""
        return self._received

    @received.setter
    def received(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'received' field must be of type 'bool'"
        self._received = value

    @builtins.property
    def battery_percent(self):
        """Message field 'battery_percent'."""
        return self._battery_percent

    @battery_percent.setter
    def battery_percent(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'battery_percent' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'battery_percent' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._battery_percent = value

    @builtins.property
    def battery_valid(self):
        """Message field 'battery_valid'."""
        return self._battery_valid

    @battery_valid.setter
    def battery_valid(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'battery_valid' field must be of type 'bool'"
        self._battery_valid = value

    @builtins.property
    def fault_code(self):
        """Message field 'fault_code'."""
        return self._fault_code

    @fault_code.setter
    def fault_code(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'fault_code' field must be of type 'int'"
            assert value >= -2147483648 and value < 2147483648, \
                "The 'fault_code' field must be an integer in [-2147483648, 2147483647]"
        self._fault_code = value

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


class Metaclass_BaseQueryStatus(type):
    """Metaclass of service 'BaseQueryStatus'."""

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
                'guohua_msgs.srv.BaseQueryStatus')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._TYPE_SUPPORT = module.type_support_srv__srv__base_query_status

            from guohua_msgs.srv import _base_query_status
            if _base_query_status.Metaclass_BaseQueryStatus_Request._TYPE_SUPPORT is None:
                _base_query_status.Metaclass_BaseQueryStatus_Request.__import_type_support__()
            if _base_query_status.Metaclass_BaseQueryStatus_Response._TYPE_SUPPORT is None:
                _base_query_status.Metaclass_BaseQueryStatus_Response.__import_type_support__()


class BaseQueryStatus(metaclass=Metaclass_BaseQueryStatus):
    from guohua_msgs.srv._base_query_status import BaseQueryStatus_Request as Request
    from guohua_msgs.srv._base_query_status import BaseQueryStatus_Response as Response

    def __init__(self):
        raise NotImplementedError('Service classes can not be instantiated')
