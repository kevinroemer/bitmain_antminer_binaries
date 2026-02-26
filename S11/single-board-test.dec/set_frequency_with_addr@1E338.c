int __fastcall set_frequency_with_addr(unsigned __int16 a1, char a2, char a3, unsigned __int8 a4)
{
  char v4; // r0
  int v5; // r0
  char v6; // r0
  int v7; // r0
  int v9; // r0
  int v12; // [sp+10h] [bp+8h] BYREF
  unsigned __int16 v13; // [sp+16h] [bp+Eh] BYREF
  int v14; // [sp+18h] [bp+10h] BYREF
  _DWORD v15[3]; // [sp+1Ch] [bp+14h] BYREF
  unsigned int s[3]; // [sp+28h] [bp+20h] BYREF
  unsigned int v17; // [sp+34h] [bp+2Ch]
  int v18; // [sp+38h] [bp+30h]
  int v19; // [sp+3Ch] [bp+34h]

  memset(s, 0, 9);
  memset(v15, 0, sizeof(v15));
  v14 = 0;
  v13 = 0;
  v12 = 0;
  v19 = a4;
  get_plldata(1385, a1, &v14, &v13, &v12);
  if ( dword_163B950 )
  {
    memset(s, 0, 9u);
    memset(v15, 0, sizeof(v15));
    LOBYTE(s[0]) = 7;
    BYTE1(s[0]) = BYTE2(v14);
    BYTE2(s[0]) = BYTE1(v14);
    HIBYTE(s[0]) = v14;
    v4 = CRC5(s, 27u);
    HIBYTE(s[0]) |= v4;
    v15[0] = _byteswap_ulong(s[0]);
    v5 = set_BC_command_buffer(v15);
    v18 = get_BC_write_command(v5);
    v17 = v18 & 0xFFF0FFFF | (v19 << 16) | 0x80800000;
    set_BC_write_command(v17);
    usleep(3000u);
    memset(s, 0, 9u);
    memset(v15, 0, sizeof(v15));
    LOWORD(s[0]) = 130;
    BYTE2(s[0]) = HIBYTE(v13);
    HIBYTE(s[0]) = v13;
    v6 = CRC5(s, 27u);
    HIBYTE(s[0]) |= v6;
    v15[0] = _byteswap_ulong(s[0]);
    v7 = set_BC_command_buffer(v15);
    v18 = get_BC_write_command(v7);
    v17 = v18 & 0xFFF0FFFF | (v19 << 16) | 0x80800000;
    set_BC_write_command(v17);
    return usleep(5000u);
  }
  else
  {
    memset(s, 0, 9u);
    memset(v15, 0, sizeof(v15));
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
    LOBYTE(s[1]) = HIBYTE(v12);
    BYTE1(s[1]) = BYTE2(v12);
    BYTE2(s[1]) = BYTE1(v12);
    HIBYTE(s[1]) = v12;
    v9 = CRC5(s, 64u);
    LOBYTE(s[2]) = v9;
    v15[0] = _byteswap_ulong(s[0]);
    v15[1] = _byteswap_ulong(s[1]);
    v15[2] = (unsigned __int8)v9 << 24;
    while ( 1 )
    {
      v18 = get_BC_write_command(v9);
      if ( v18 >= 0 )
      {
        break;
      }

      v9 = usleep(500u);
    }

    set_BC_command_buffer(v15);
    v17 = v18 & 0xFFF0FFFF | (v19 << 16) | 0x80800000;
    return set_BC_write_command(v17);
  }
}
