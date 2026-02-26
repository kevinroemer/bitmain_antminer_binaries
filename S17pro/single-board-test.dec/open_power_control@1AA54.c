int open_power_control()
{
  int result; // r0

  power_check_type();
  result = open("/sys/class/gpio/gpio907/value", 2049);
  power_control_fd = result;
  if ( result < 0 )
  {
    puts("open power control gpio failed!!!");
    return power_control_fd;
  }

  return result;
}
