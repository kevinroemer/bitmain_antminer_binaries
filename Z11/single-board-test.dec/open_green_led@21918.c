int open_green_led()
{
  char v1[1024]; // [sp+0h] [bp+0h] BYREF

  green_led_fd = open("/sys/class/gpio/gpio942/value", 2049);
  if ( green_led_fd < 0 && (use_syslog || opt_log_output || opt_log_level > 1) )
  {
    strcpy(v1, "open green led failed!!!\n");
    applog(2, v1, 0);
  }

  return green_led_fd;
}
