int __fastcall bitmain_set_pic_voltage(unsigned __int8 a1)
{
  int result; // r0
  int v2; // r0
  _DWORD v3[3]; // [sp+14h] [bp+Ch] BYREF
  _BYTE v4[6]; // [sp+20h] [bp+18h] BYREF
  __int16 v5; // [sp+26h] [bp+1Eh]
  char v6; // [sp+28h] [bp+20h]
  unsigned int v7; // [sp+2Ch] [bp+24h]
  int v8; // [sp+30h] [bp+28h]
  unsigned __int8 v9; // [sp+37h] [bp+2Fh]
  int j; // [sp+38h] [bp+30h]
  unsigned __int8 i; // [sp+3Fh] [bp+37h]

  v5 = 0;
  v6 = 0;
  v3[1] = 0;
  v3[2] = 0;
  v9 = a1;
  printf("%s: n = %d\n", "bitmain_set_pic_voltage", a1);
  *(_WORD *)v4 = -20309;
  *(_DWORD *)&v4[2] = v9;
  v4[3] = CRC5(v4, 27u) | 0xC0;
  result = printf(
             "set_pic_voltage buf[0]: 0x%x, buf[1]: 0x%x, buf[2]: 0x%x, buf[3]: 0x%x\n",
             v4[0],
             v4[1],
             v4[2],
             v4[3]);
  v3[0] = _byteswap_ulong(*(unsigned int *)v4);
  for ( i = 0; i <= 2u; ++i )
  {
    for ( j = 0; j <= 15; ++j )
    {
      if ( *((_DWORD *)&cgpu + j + 640568) == 1 )
      {
        v2 = set_BC_command_buffer(v3);
        v8 = get_BC_write_command(v2);
        v7 = v8 & 0xFFF0FFFF | (j << 16) | 0x80800000;
        result = set_BC_write_command(v7);
      }
    }
  }

  return result;
}
