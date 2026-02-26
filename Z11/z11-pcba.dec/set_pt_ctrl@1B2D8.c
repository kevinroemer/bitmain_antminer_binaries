int __fastcall set_pt_ctrl(int result, char a2)
{
  int v2; // [sp+Ch] [bp+4h]
  char s[1024]; // [sp+10h] [bp+8h] BYREF
  int v4; // [sp+410h] [bp+408h]
  _BYTE v5[4]; // [sp+414h] [bp+40Ch] BYREF
  int v6; // [sp+418h] [bp+410h]
  int i; // [sp+41Ch] [bp+414h]

  v2 = result;
  BYTE1(v4) = BYTE1(g_pt_ctrl);
  LOBYTE(v4) = g_pt_ctrl & 0xFE | a2 & 1;
  HIWORD(v4) = HIWORD(g_pt_ctrl) & 0xF800 | result & 0x7FF;
  v5[1] = 1;
  v5[0] = 0;
  v5[2] = 92;
  v6 = v4;
  for ( i = 0; i <= 0; ++i )
  {
    result = midd_ioctl(g_chain[8 * i], 1, (int)v5);
    if ( use_syslog || opt_log_output || opt_log_level > 2 )
    {
      snprintf(s, 1024u, "chain %d pt_ctrl %08x\n", i, v2);
      result = applog(3, s, 0);
    }
  }

  return result;
}
