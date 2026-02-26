int reg_scan_init()
{
  int result; // r0
  char v1[1024]; // [sp+4h] [bp+4h] BYREF
  int i; // [sp+404h] [bp+404h]

  memset(reg_scan_items, 0, sizeof(reg_scan_items));
  for ( i = 0; i <= 99; ++i )
  {
    reg_scan_items[3 * i + 2] = -1;
  }

  result = pthread_create((pthread_t *)&p_reg_scan, nullptr, (void *(*)(void *))reg_scan_aging, nullptr);
  if ( result )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 2 )
    {
      strcpy(v1, "create pthread failed\n");
      return applog(3, v1, 0);
    }
  }

  return result;
}
