# generated from rosidl_generator_py/resource/_idl.py.em
# with input from greenhouse_common:srv/SetParameters.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_SetParameters_Request(type):
    """Metaclass of message 'SetParameters_Request'."""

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
                'greenhouse_common.srv.SetParameters_Request')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__srv__set_parameters__request
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__srv__set_parameters__request
            cls._CONVERT_TO_PY = module.convert_to_py_msg__srv__set_parameters__request
            cls._TYPE_SUPPORT = module.type_support_msg__srv__set_parameters__request
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__srv__set_parameters__request

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class SetParameters_Request(metaclass=Metaclass_SetParameters_Request):
    """Message class 'SetParameters_Request'."""

    __slots__ = [
        '_device_id',
        '_temp_setpoint',
        '_humidity_setpoint',
        '_soil_moisture_setpoint',
    ]

    _fields_and_field_types = {
        'device_id': 'string',
        'temp_setpoint': 'double',
        'humidity_setpoint': 'double',
        'soil_moisture_setpoint': 'double',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.device_id = kwargs.get('device_id', str())
        self.temp_setpoint = kwargs.get('temp_setpoint', float())
        self.humidity_setpoint = kwargs.get('humidity_setpoint', float())
        self.soil_moisture_setpoint = kwargs.get('soil_moisture_setpoint', float())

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
        if self.temp_setpoint != other.temp_setpoint:
            return False
        if self.humidity_setpoint != other.humidity_setpoint:
            return False
        if self.soil_moisture_setpoint != other.soil_moisture_setpoint:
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
    def soil_moisture_setpoint(self):
        """Message field 'soil_moisture_setpoint'."""
        return self._soil_moisture_setpoint

    @soil_moisture_setpoint.setter
    def soil_moisture_setpoint(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'soil_moisture_setpoint' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'soil_moisture_setpoint' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._soil_moisture_setpoint = value


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_SetParameters_Response(type):
    """Metaclass of message 'SetParameters_Response'."""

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
                'greenhouse_common.srv.SetParameters_Response')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__srv__set_parameters__response
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__srv__set_parameters__response
            cls._CONVERT_TO_PY = module.convert_to_py_msg__srv__set_parameters__response
            cls._TYPE_SUPPORT = module.type_support_msg__srv__set_parameters__response
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__srv__set_parameters__response

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class SetParameters_Response(metaclass=Metaclass_SetParameters_Response):
    """Message class 'SetParameters_Response'."""

    __slots__ = [
        '_success',
        '_message',
    ]

    _fields_and_field_types = {
        'success': 'boolean',
        'message': 'string',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.success = kwargs.get('success', bool())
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


class Metaclass_SetParameters(type):
    """Metaclass of service 'SetParameters'."""

    _TYPE_SUPPORT = None

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('greenhouse_common')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'greenhouse_common.srv.SetParameters')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._TYPE_SUPPORT = module.type_support_srv__srv__set_parameters

            from greenhouse_common.srv import _set_parameters
            if _set_parameters.Metaclass_SetParameters_Request._TYPE_SUPPORT is None:
                _set_parameters.Metaclass_SetParameters_Request.__import_type_support__()
            if _set_parameters.Metaclass_SetParameters_Response._TYPE_SUPPORT is None:
                _set_parameters.Metaclass_SetParameters_Response.__import_type_support__()


class SetParameters(metaclass=Metaclass_SetParameters):
    from greenhouse_common.srv._set_parameters import SetParameters_Request as Request
    from greenhouse_common.srv._set_parameters import SetParameters_Response as Response

    def __init__(self):
        raise NotImplementedError('Service classes can not be instantiated')
