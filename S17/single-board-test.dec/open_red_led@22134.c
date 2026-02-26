int open_red_led()
{
  int result; // r0

  result = open("/sys/class/gpio/gpio941/value", 2049);
  red_led_fd = result;
  if ( result < 0 )
  {
    puts("open red led failed!!!");
    return red_led_fd;
  }

  return result;
}
