int set_i2c_enable()
{
  int result; // r0
  char s[1024]; // [sp+Ch] [bp+4h] BYREF
  int v2; // [sp+40Ch] [bp+404h]
  _BYTE v3[4]; // [sp+410h] [bp+408h] BYREF
  int v4; // [sp+414h] [bp+40Ch]
  int j; // [sp+418h] [bp+410h]
  int i; // [sp+41Ch] [bp+414h]

  v2 = g_misc_control | 0x4060;
  for ( i = 0; i <= 0; ++i )
  {
    for ( j = 0; j <= 1; ++j )
    {
      v3[1] = 0;
      v3[0] = sensor_chip_addr[j];
      v3[2] = 28;
      v4 = v2;
      midd_ioctl(g_chain[8 * i], 1, (int)v3);
      if ( use_syslog || opt_log_output || opt_log_level > 1 )
      {
        snprintf(s, 1024u, "enable i2c, chain %d sensor %08x\n", i, (unsigned __int8)sensor_chip_addr[j]);
        applog(2, s, 0);
      }

      result = usleep(50000u);
    }
  }

  return result;
}
