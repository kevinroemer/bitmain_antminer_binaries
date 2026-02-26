int open_red_led()
{
  char v1[1024]; // [sp+0h] [bp+0h] BYREF

  red_led_fd = open("/sys/class/gpio/gpio941/value", 2049);
  if ( red_led_fd < 0 && (use_syslog || opt_log_output || opt_log_level > 1) )
  {
    strcpy(v1, "open red led failed!!!\n");
    applog(2, v1, 0);
  }

  return red_led_fd;
}
