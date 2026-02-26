int __fastcall set_frequency_scanfreq(int result)
{
  int v1; // [sp+14h] [bp+4h]
  char s[1024]; // [sp+1Ch] [bp+Ch] BYREF
  _BYTE v3[4]; // [sp+41Ch] [bp+40Ch] BYREF
  int v4; // [sp+420h] [bp+410h]
  int v5; // [sp+424h] [bp+414h] BYREF
  int v6; // [sp+428h] [bp+418h]
  int i; // [sp+42Ch] [bp+41Ch]

  v1 = result;
  v5 = 0;
  v6 = 0;
  for ( i = 0; i <= 2; ++i )
  {
    get_plldata(*(_DWORD *)(4 * i + v1), &v5);
    v3[0] = i * addr_interval;
    v3[1] = 0;
    v3[2] = 12;
    v4 = v5;
    if ( use_syslog || opt_log_output || opt_log_level > 1 )
    {
      snprintf(
        s,
        1024u,
        "%s addr %02x %d %08x\n",
        "set_frequency_scanfreq",
        addr_interval * i,
        *(_DWORD *)(4 * i + v1),
        v5);
      applog(2, s, 0);
    }

    midd_ioctl(g_chain[8 * v6], 1, (int)v3);
    result = usleep(50000u);
  }

  return result;
}
