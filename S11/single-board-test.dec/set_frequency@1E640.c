int __fastcall set_frequency(int a1, unsigned __int16 a2)
{
  int result; // r0
  char v3; // r0
  int v4; // r0
  char v5; // r0
  int v6; // r0
  int v7; // r0
  int v10; // [sp+10h] [bp+8h] BYREF
  unsigned __int16 v11; // [sp+16h] [bp+Eh] BYREF
  int v12; // [sp+18h] [bp+10h] BYREF
  _DWORD v13[3]; // [sp+1Ch] [bp+14h] BYREF
  unsigned int s[3]; // [sp+28h] [bp+20h] BYREF
  unsigned int v15; // [sp+34h] [bp+2Ch]
  int v16; // [sp+38h] [bp+30h]
  int v17; // [sp+3Ch] [bp+34h]
  FILE *v18; // [sp+40h] [bp+38h]
  FILE *stream; // [sp+44h] [bp+3Ch]

  memset(s, 0, 9);
  memset(v13, 0, sizeof(v13));
  v12 = 0;
  v11 = 0;
  v10 = 0;
  if ( (unsigned int)log_level > 3 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: \n--- %s\n", "driver-bitmain.c", 2859, "set_frequency");
    }

    fclose(stream);
  }

  result = get_plldata(1387, a2, &v12, &v11, &v10);
  if ( (unsigned int)log_level > 3 )
  {
    v18 = fopen(log_file, "a+");
    if ( v18 )
    {
      fprintf(v18, "%s:%d: %s: frequency = %d\n", "driver-bitmain.c", 2862, "set_frequency", a2);
    }

    result = fclose(v18);
  }

  v17 = a1;
  if ( *((_DWORD *)&cgpu + a1 + 640568) == 1 )
  {
    memset(s, 0, 9u);
    memset(v13, 0, sizeof(v13));
    if ( dword_163B950 )
    {
      LOBYTE(s[0]) = 7;
      BYTE1(s[0]) = BYTE2(v12);
      BYTE2(s[0]) = BYTE1(v12);
      HIBYTE(s[0]) = v12;
      v3 = CRC5(s, 27u);
      HIBYTE(s[0]) |= v3;
      v13[0] = _byteswap_ulong(s[0]);
      v4 = set_BC_command_buffer(v13);
      v16 = get_BC_write_command(v4);
      v15 = v16 & 0xFFF0FFFF | (v17 << 16) | 0x80800000;
      set_BC_write_command(v15);
      usleep(3000u);
      memset(s, 0, 9u);
      memset(v13, 0, sizeof(v13));
      LOWORD(s[0]) = 130;
      BYTE2(s[0]) = HIBYTE(v11);
      HIBYTE(s[0]) = v11;
      v5 = CRC5(s, 27u);
      HIBYTE(s[0]) |= v5;
      v13[0] = _byteswap_ulong(s[0]);
      v6 = set_BC_command_buffer(v13);
      v16 = get_BC_write_command(v6);
      v15 = v16 & 0xFFF0FFFF | (v17 << 16) | 0x80800000;
      set_BC_write_command(v15);
      *((_WORD *)&unk_13CA07A + v17 + 1281176) = a2;
      return usleep(5000u);
    }
    else
    {
      strcpy((char *)s, "X\t");
      HIBYTE(s[0]) = PLL_PARAMETER;
      LOBYTE(s[1]) = HIBYTE(v10);
      BYTE1(s[1]) = BYTE2(v10);
      BYTE2(s[1]) = BYTE1(v10);
      HIBYTE(s[1]) = v10;
      LOBYTE(s[2]) = CRC5(s, 64u);
      v13[0] = _byteswap_ulong(s[0]);
      v13[1] = _byteswap_ulong(s[1]);
      v13[2] = LOBYTE(s[2]) << 24;
      printf("%s: cmd_buf[0] = 0x%x, cmd_buf[1] = 0x%x, cmd_buf[2] = 0x%x\n", "set_frequency", v13[0], v13[1], v13[2]);
      v7 = set_BC_command_buffer(v13);
      v16 = get_BC_write_command(v7);
      v15 = v16 & 0xFFF0FFFF | (v17 << 16) | 0x80800000;
      set_BC_write_command(v15);
      *((_WORD *)&unk_13CA07A + v17 + 1281176) = a2;
      return usleep(10000u);
    }
  }

  return result;
}
