void set_led()
{
  switch ( get_error_type() )
  {
    case STATUS_OK:
      led_off("/sys/class/gpio/gpio941/value");
      led_blink("/sys/class/gpio/gpio942/value");
      break;

    case ERROR_OVER_MAXTEMP:
    case ERROR_UNKOWN_STATUS:
      led_blink("/sys/class/gpio/gpio941/value");
      led_off("/sys/class/gpio/gpio942/value");
      break;

    case ERROR_FAN_LOST:
      led_off("/sys/class/gpio/gpio941/value");
      led_off("/sys/class/gpio/gpio942/value");
      break;

    case ERROR_NETWORK_LOST:
      led_off("/sys/class/gpio/gpio941/value");
      led_on("/sys/class/gpio/gpio942/value");
      break;

    default:
      return;
  }
}
