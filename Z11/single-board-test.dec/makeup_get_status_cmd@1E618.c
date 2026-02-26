int __fastcall makeup_get_status_cmd(int a1, unsigned int a2, char a3, char a4, char a5)
{
  char v6; // r0
  char s[1024]; // [sp+18h] [bp+10h] BYREF
  _DWORD v12[3]; // [sp+418h] [bp+410h] BYREF

  if ( a2 > 6 )
  {
    memset(v12, 0, 5u);
    LOBYTE(v12[0]) = v12[0] & 0x1F | 0x40;
    LOBYTE(v12[0]) = v12[0] & 0xEF | (16 * (a3 & 1));
    LOBYTE(v12[0]) = v12[0] & 0xF0 | 2;
    BYTE1(v12[0]) = 5;
    BYTE2(v12[0]) = a4;
    HIBYTE(v12[0]) = a5;
    v6 = CRC5_v1(v12, 32);
    LOBYTE(v12[1]) = v12[1] & 0xE0 | v6 & 0x1F;
    *(_BYTE *)a1 = 85;
    *(_BYTE *)(a1 + 1) = -86;
    *(_DWORD *)(a1 + 2) = v12[0];
    *(_BYTE *)(a1 + 6) = v12[1];
    return 7;
  }
  else
  {
    if ( use_syslog || opt_log_output || opt_log_level >= 0 )
    {
      snprintf(s, 1024u, "%s input param error: str length = %u\n", "makeup_get_status_cmd", 7);
      applog(0, s, 0);
    }

    return -1;
  }
}
