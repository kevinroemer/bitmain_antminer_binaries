int __fastcall set_baud_chain(int result)
{
  int v1; // [sp+Ch] [bp+4h]
  char s[1024]; // [sp+10h] [bp+8h] BYREF
  _BYTE v3[4]; // [sp+410h] [bp+408h] BYREF
  int v4; // [sp+414h] [bp+40Ch]
  int v5; // [sp+418h] [bp+410h]
  unsigned __int8 i; // [sp+41Fh] [bp+417h]

  v1 = result;
  v5 = g_misc_control;
  BYTE1(v5) = BYTE1(g_misc_control) & 0xE0 | result & 0x1F;
  v3[1] = 1;
  v3[0] = 0;
  v3[2] = 28;
  v4 = v5;
  g_misc_control = v5;
  for ( i = 0; !i; ++i )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 1 )
    {
      snprintf(s, 1024u, "%s bt8d=%d\n", "set_baud_chain", v1);
      applog(2, s, 0);
    }

    result = midd_ioctl(g_chain[8 * i], 1, (int)v3);
  }

  return result;
}
