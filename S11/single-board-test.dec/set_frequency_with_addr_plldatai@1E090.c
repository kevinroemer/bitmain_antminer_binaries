int __fastcall set_frequency_with_addr_plldatai(int a1, char a2, char a3, unsigned __int8 a4)
{
  char v4; // r0
  int v5; // r0
  char v6; // r0
  int v7; // r0
  int v9; // r0
  _DWORD v12[3]; // [sp+8h] [bp+8h] BYREF
  unsigned int s[3]; // [sp+14h] [bp+14h] BYREF
  unsigned int v14; // [sp+20h] [bp+20h]
  int v15; // [sp+24h] [bp+24h]
  int v16; // [sp+28h] [bp+28h]
  char *v17; // [sp+2Ch] [bp+2Ch]
  __int16 v18; // [sp+32h] [bp+32h]
  int v19; // [sp+34h] [bp+34h]

  memset(s, 0, 9);
  memset(v12, 0, sizeof(v12));
  v19 = 0;
  v18 = 0;
  v17 = nullptr;
  v16 = a4;
  v17 = (&freq_pll_1385)[4 * a1 + 3];
  if ( dword_163B950 )
  {
    memset(s, 0, 9u);
    memset(v12, 0, sizeof(v12));
    LOBYTE(s[0]) = 7;
    BYTE1(s[0]) = BYTE2(v19);
    BYTE2(s[0]) = BYTE1(v19);
    HIBYTE(s[0]) = v19;
    v4 = CRC5(s, 27u);
    HIBYTE(s[0]) |= v4;
    v12[0] = _byteswap_ulong(s[0]);
    v5 = set_BC_command_buffer(v12);
    v15 = get_BC_write_command(v5);
    v14 = v15 & 0xFFF0FFFF | (v16 << 16) | 0x80800000;
    set_BC_write_command(v14);
    usleep(3000u);
    memset(s, 0, 9u);
    memset(v12, 0, sizeof(v12));
    LOWORD(s[0]) = 130;
    BYTE2(s[0]) = HIBYTE(v18);
    HIBYTE(s[0]) = v18;
    v6 = CRC5(s, 27u);
    HIBYTE(s[0]) |= v6;
    v12[0] = _byteswap_ulong(s[0]);
    v7 = set_BC_command_buffer(v12);
    v15 = get_BC_write_command(v7);
    v14 = v15 & 0xFFF0FFFF | (v16 << 16) | 0x80800000;
    set_BC_write_command(v14);
    return usleep(5000u);
  }
  else
  {
    memset(s, 0, 9u);
    memset(v12, 0, sizeof(v12));
    if ( a2 )
    {
      LOBYTE(s[0]) = 88;
    }
    else
    {
      LOBYTE(s[0]) = 72;
    }

    BYTE1(s[0]) = 9;
    BYTE2(s[0]) = a3;
    HIBYTE(s[0]) = PLL_PARAMETER;
    LOBYTE(s[1]) = HIBYTE(v17);
    BYTE1(s[1]) = BYTE2(v17);
    BYTE2(s[1]) = BYTE1(v17);
    HIBYTE(s[1]) = (_BYTE)v17;
    v9 = CRC5(s, 64u);
    LOBYTE(s[2]) = v9;
    v12[0] = _byteswap_ulong(s[0]);
    v12[1] = _byteswap_ulong(s[1]);
    v12[2] = (unsigned __int8)v9 << 24;
    while ( 1 )
    {
      v15 = get_BC_write_command(v9);
      if ( v15 >= 0 )
      {
        break;
      }

      v9 = usleep(500u);
    }

    set_BC_command_buffer(v12);
    v14 = v15 & 0xFFF0FFFF | (v16 << 16) | 0x80800000;
    return set_BC_write_command(v14);
  }
}
