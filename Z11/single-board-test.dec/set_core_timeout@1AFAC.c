int __fastcall set_core_timeout(int result)
{
  int v1; // [sp+Ch] [bp+4h]
  char s[1024]; // [sp+14h] [bp+Ch] BYREF
  _BYTE v3[4]; // [sp+414h] [bp+40Ch] BYREF
  int v4; // [sp+418h] [bp+410h]
  int i; // [sp+41Ch] [bp+414h]

  v1 = result;
  v3[1] = 1;
  v3[0] = 0;
  v3[2] = 40;
  v4 = result;
  g_core_timeout = result;
  for ( i = 0; i <= 0; ++i )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 1 )
    {
      snprintf(s, 1024u, "%s %08x\n", "set_core_timeout", v1);
      applog(2, s, 0);
    }

    result = midd_ioctl(g_chain[8 * i], 1, (int)v3);
  }

  return result;
}
