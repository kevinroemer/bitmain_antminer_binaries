int __fastcall set_pt_result(int result, char a2)
{
  int v2; // [sp+Ch] [bp+4h]
  char s[1024]; // [sp+10h] [bp+8h] BYREF
  int v4; // [sp+410h] [bp+408h]
  _BYTE v5[4]; // [sp+414h] [bp+40Ch] BYREF
  int v6; // [sp+418h] [bp+410h]
  int i; // [sp+41Ch] [bp+414h]

  v2 = result;
  LOBYTE(v4) = v4 & 0xFE | a2 & 1;
  BYTE1(v4) = BYTE1(v4) & 0xF0 | result & 0xF;
  v5[1] = 1;
  v5[0] = 0;
  v5[2] = 96;
  v6 = v4;
  for ( i = 0; i <= 0; ++i )
  {
    result = midd_ioctl(g_chain[8 * i], 1, (int)v5);
    if ( use_syslog || opt_log_output || opt_log_level > 1 )
    {
      snprintf(s, 1024u, "chain %d pt_result %08x\n", i, v2);
      result = applog(2, s, 0);
    }
  }

  return result;
}
