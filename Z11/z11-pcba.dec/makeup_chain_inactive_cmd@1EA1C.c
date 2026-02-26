int __fastcall makeup_chain_inactive_cmd(int a1, unsigned int a2)
{
  char v3; // r0
  char s[1024]; // [sp+10h] [bp+8h] BYREF
  _DWORD v7[2]; // [sp+410h] [bp+408h] BYREF

  if ( a2 > 6 )
  {
    memset(v7, 0, 5u);
    LOBYTE(v7[0]) = v7[0] & 0x1F | 0x40;
    LOBYTE(v7[0]) |= 16u;
    LOBYTE(v7[0]) = v7[0] & 0xF0 | 3;
    BYTE1(v7[0]) = 5;
    v3 = CRC5_v1(v7, 32);
    LOBYTE(v7[1]) = v7[1] & 0xE0 | v3 & 0x1F;
    *(_BYTE *)a1 = 85;
    *(_BYTE *)(a1 + 1) = -86;
    *(_DWORD *)(a1 + 2) = v7[0];
    *(_BYTE *)(a1 + 6) = v7[1];
    return 7;
  }
  else
  {
    if ( use_syslog || opt_log_output || opt_log_level >= 0 )
    {
      snprintf(s, 1024u, "%s input param error: str length = %u\n", "makeup_chain_inactive_cmd", 7);
      applog(0, s, 0);
    }

    return -1;
  }
}
