int __fastcall set_nonce_shift(char a1)
{
  int result; // r0
  char s[1024]; // [sp+10h] [bp+8h] BYREF
  int v4; // [sp+410h] [bp+408h]
  _DWORD v5[2]; // [sp+414h] [bp+40Ch] BYREF
  int i; // [sp+41Ch] [bp+414h]

  result = 5243136;
  v5[0] = 5243136;
  v4 = g_nonce_shift;
  LOBYTE(v4) = g_nonce_shift & 0xE0 | a1 & 0x1F;
  g_nonce_shift = v4;
  v5[1] = v4;
  for ( i = 0; i <= 0; ++i )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 1 )
    {
      snprintf(s, 1024u, "%s %08x\n", "set_nonce_shift", g_nonce_shift);
      applog(2, s, 0);
    }

    result = midd_ioctl(g_chain[8 * i], 1, (int)v5);
  }

  return result;
}
