int open_green_led()
{
  int result; // r0

  result = open("/sys/class/gpio/gpio942/value", 2049);
  green_led_fd = result;
  if ( result < 0 )
  {
    puts("open green led failed!!!");
    return green_led_fd;
  }

  return result;
}
