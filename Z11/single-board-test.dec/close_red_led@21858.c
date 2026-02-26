int close_red_led()
{
  int result; // r0
  char v1[1024]; // [sp+0h] [bp+0h] BYREF

  result = close(red_led_fd);
  if ( use_syslog || opt_log_output || opt_log_level > 1 )
  {
    strcpy(v1, "red led closed!!!\n");
    return applog(2, v1, 0);
  }

  return result;
}
