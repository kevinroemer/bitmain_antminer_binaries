int __fastcall makeup_set_address_cmd(int a1, unsigned int a2, char a3)
{
  char v4; // r0
  char s[1024]; // [sp+18h] [bp+10h] BYREF
  _DWORD v9[2]; // [sp+418h] [bp+410h] BYREF

  if ( a2 > 6 )
  {
    memset(v9, 0, 5u);
    LOBYTE(v9[0]) = v9[0] & 0x1F | 0x40;
    LOBYTE(v9[0]) &= ~0x10u;
    LOBYTE(v9[0]) &= 240u;
    BYTE1(v9[0]) = 5;
    BYTE2(v9[0]) = a3;
    v4 = CRC5_v1(v9, 32);
    LOBYTE(v9[1]) = v9[1] & 0xE0 | v4 & 0x1F;
    *(_BYTE *)a1 = 85;
    *(_BYTE *)(a1 + 1) = -86;
    *(_DWORD *)(a1 + 2) = v9[0];
    *(_BYTE *)(a1 + 6) = v9[1];
    return 7;
  }
  else
  {
    if ( use_syslog || opt_log_output || opt_log_level >= 0 )
    {
      snprintf(s, 1024u, "%s input param error: str length = %u\n", "makeup_set_address_cmd", 7);
      applog(0, s, 0);
    }

    return -1;
  }
}
