int __fastcall makeup_set_config_cmd(int a1, unsigned int a2, char a3, char a4, char a5, unsigned int a6)
{
  char v7; // r0
  int v8; // r1
  char s[1024]; // [sp+18h] [bp+10h] BYREF
  _DWORD v14[4]; // [sp+41Ch] [bp+414h] BYREF

  if ( a2 > 10 )
  {
    memset(v14, 0, 9u);
    LOBYTE(v14[0]) = v14[0] & 0x1F | 0x40;
    LOBYTE(v14[0]) = v14[0] & 0xEF | (16 * (a3 & 1));
    LOBYTE(v14[0]) = v14[0] & 0xF0 | 1;
    BYTE1(v14[0]) = 9;
    BYTE2(v14[0]) = a4;
    HIBYTE(v14[0]) = a5;
    v14[1] = bswap32(a6);
    v7 = CRC5_v1(v14, 64);
    LOBYTE(v14[2]) = v14[2] & 0xE0 | v7 & 0x1F;
    *(_BYTE *)a1 = 85;
    *(_BYTE *)(a1 + 1) = -86;
    v8 = v14[1];
    *(_DWORD *)(a1 + 2) = v14[0];
    *(_DWORD *)(a1 + 6) = v8;
    *(_BYTE *)(a1 + 10) = v14[2];
    return 11;
  }
  else
  {
    if ( use_syslog || opt_log_output || opt_log_level >= 0 )
    {
      snprintf(s, 1024u, "%s input param error: str length = %u\n", "makeup_set_config_cmd", 11);
      applog(0, s, 0);
    }

    return -1;
  }
}
