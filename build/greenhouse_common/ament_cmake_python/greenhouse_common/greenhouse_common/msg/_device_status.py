# generated from rosidl_generator_py/resource/_idl.py.em
# with input from greenhouse_common:msg/DeviceStatus.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_DeviceStatus(type):
    """Metaclass of message 'DeviceStatus'."""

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
            module = import_type_support('greenhouse_common')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'greenhouse_common.msg.DeviceStatus')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__device_status
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__device_status
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__device_status
            cls._TYPE_SUPPORT = module.type_support_msg__msg__device_status
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__device_status

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class DeviceStatus(metaclass=Metaclass_DeviceStatus):
    """Message class 'DeviceStatus'."""

    __slots__ = [
        '_device_id',
        '_fan_status',
        '_pump_status',
        '_light_status',
        '_window_status',
        '_battery_level',
        '_status_message',
    ]

    _fields_and_field_types = {
        'device_id': 'string',
        'fan_status': 'boolean',
        'pump_status': 'boolean',
        'light_status': 'boolean',
        'window_status': 'boolean',
        'battery_level': 'double',
        'status_message': 'string',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.device_id = kwargs.get('device_id', str())
        self.fan_status = kwargs.get('fan_status', bool())
        self.pump_status = kwargs.get('pump_status', bool())
        self.light_status = kwargs.get('light_status', bool())
        self.window_status = kwargs.get('window_status', bool())
        self.battery_level = kwargs.get('battery_level', float())
        self.status_message = kwargs.get('status_message', str())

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
        if self.device_id != other.device_id:
            return False
        if self.fan_status != other.fan_status:
            return False
        if self.pump_status != other.pump_status:
            return False
        if self.light_status != other.light_status:
            return False
        if self.window_status != other.window_status:
            return False
        if self.battery_level != other.battery_level:
            return False
        if self.status_message != other.status_message:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def device_id(self):
        """Message field 'device_id'."""
        return self._device_id

    @device_id.setter
    def device_id(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'device_id' field must be of type 'str'"
        self._device_id = value

    @builtins.property
    def fan_status(self):
        """Message field 'fan_status'."""
        return self._fan_status

    @fan_status.setter
    def fan_status(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'fan_status' field must be of type 'bool'"
        self._fan_status = value

    @builtins.property
    def pump_status(self):
        """Message field 'pump_status'."""
        return self._pump_status

    @pump_status.setter
    def pump_status(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'pump_status' field must be of type 'bool'"
        self._pump_status = value

    @builtins.property
    def light_status(self):
        """Message field 'light_status'."""
        return self._light_status

    @light_status.setter
    def light_status(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'light_status' field must be of type 'bool'"
        self._light_status = value

    @builtins.property
    def window_status(self):
        """Message field 'window_status'."""
        return self._window_status

    @window_status.setter
    def window_status(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'window_status' field must be of type 'bool'"
        self._window_status = value

    @builtins.property
    def battery_level(self):
        """Message field 'battery_level'."""
        return self._battery_level

    @battery_level.setter
    def battery_level(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'battery_level' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'battery_level' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._battery_level = value

    @builtins.property
    def status_message(self):
        """Message field 'status_message'."""
        return self._status_message

    @status_message.setter
    def status_message(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'status_message' field must be of type 'str'"
        self._status_message = value
