int set_address()
{
  int result; // r0
  char s[1024]; // [sp+Ch] [bp+4h] BYREF
  int v2; // [sp+40Ch] [bp+404h] BYREF
  int j; // [sp+410h] [bp+408h]
  int i; // [sp+414h] [bp+40Ch]

  v2 = 0;
  j = 0;
  for ( i = 0; i <= 0; ++i )
  {
    midd_ioctl(g_chain[8 * i], 4, 0);
    result = usleep(100000u);
    for ( j = 0; j <= 2; ++j )
    {
      v2 = j * addr_interval;
      if ( use_syslog || opt_log_output || opt_log_level > 1 )
      {
        snprintf(s, 1024u, "%s %08x\n", "set_address", v2);
        applog(2, s, 0);
      }

      midd_ioctl(g_chain[8 * i], 3, (int)&v2);
      result = usleep(50000u);
    }
  }

  return result;
}
