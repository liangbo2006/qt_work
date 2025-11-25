# generated from rosidl_generator_py/resource/_idl.py.em
# with input from greenhouse_common:msg/ControlCommand.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_ControlCommand(type):
    """Metaclass of message 'ControlCommand'."""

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
                'greenhouse_common.msg.ControlCommand')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__control_command
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__control_command
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__control_command
            cls._TYPE_SUPPORT = module.type_support_msg__msg__control_command
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__control_command

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class ControlCommand(metaclass=Metaclass_ControlCommand):
    """Message class 'ControlCommand'."""

    __slots__ = [
        '_fan_control',
        '_water_pump_control',
        '_light_control',
        '_window_control',
        '_temp_setpoint',
        '_humidity_setpoint',
        '_device_id',
    ]

    _fields_and_field_types = {
        'fan_control': 'boolean',
        'water_pump_control': 'boolean',
        'light_control': 'boolean',
        'window_control': 'boolean',
        'temp_setpoint': 'double',
        'humidity_setpoint': 'double',
        'device_id': 'string',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.fan_control = kwargs.get('fan_control', bool())
        self.water_pump_control = kwargs.get('water_pump_control', bool())
        self.light_control = kwargs.get('light_control', bool())
        self.window_control = kwargs.get('window_control', bool())
        self.temp_setpoint = kwargs.get('temp_setpoint', float())
        self.humidity_setpoint = kwargs.get('humidity_setpoint', float())
        self.device_id = kwargs.get('device_id', str())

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
        if self.fan_control != other.fan_control:
            return False
        if self.water_pump_control != other.water_pump_control:
            return False
        if self.light_control != other.light_control:
            return False
        if self.window_control != other.window_control:
            return False
        if self.temp_setpoint != other.temp_setpoint:
            return False
        if self.humidity_setpoint != other.humidity_setpoint:
            return False
        if self.device_id != other.device_id:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def fan_control(self):
        """Message field 'fan_control'."""
        return self._fan_control

    @fan_control.setter
    def fan_control(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'fan_control' field must be of type 'bool'"
        self._fan_control = value

    @builtins.property
    def water_pump_control(self):
        """Message field 'water_pump_control'."""
        return self._water_pump_control

    @water_pump_control.setter
    def water_pump_control(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'water_pump_control' field must be of type 'bool'"
        self._water_pump_control = value

    @builtins.property
    def light_control(self):
        """Message field 'light_control'."""
        return self._light_control

    @light_control.setter
    def light_control(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'light_control' field must be of type 'bool'"
        self._light_control = value

    @builtins.property
    def window_control(self):
        """Message field 'window_control'."""
        return self._window_control

    @window_control.setter
    def window_control(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'window_control' field must be of type 'bool'"
        self._window_control = value

    @builtins.property
    def temp_setpoint(self):
        """Message field 'temp_setpoint'."""
        return self._temp_setpoint

    @temp_setpoint.setter
    def temp_setpoint(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'temp_setpoint' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'temp_setpoint' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._temp_setpoint = value

    @builtins.property
    def humidity_setpoint(self):
        """Message field 'humidity_setpoint'."""
        return self._humidity_setpoint

    @humidity_setpoint.setter
    def humidity_setpoint(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'humidity_setpoint' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'humidity_setpoint' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._humidity_setpoint = value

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
