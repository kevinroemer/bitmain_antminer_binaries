int __fastcall set_frequency(int a1)
{
  int result; // r0
  int v2; // [sp+Ch] [bp+4h]
  char s[1024]; // [sp+10h] [bp+8h] BYREF
  _BYTE v4[4]; // [sp+410h] [bp+408h] BYREF
  int v5; // [sp+414h] [bp+40Ch]
  int v6; // [sp+418h] [bp+410h] BYREF
  int i; // [sp+41Ch] [bp+414h]

  v2 = a1;
  i = 0;
  v6 = 0;
  result = get_plldata(a1, &v6);
  v4[0] = 0;
  v4[1] = 1;
  v4[2] = 12;
  v5 = v6;
  g_pll_parameter = v6;
  for ( i = 0; i <= 0; ++i )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 1 )
    {
      snprintf(s, 1024u, "%s %d, pll %08x\n", "set_frequency", v2, v6);
      applog(2, s, 0);
    }

    result = midd_ioctl(g_chain[8 * i], 1, (int)v4);
  }

  return result;
}
