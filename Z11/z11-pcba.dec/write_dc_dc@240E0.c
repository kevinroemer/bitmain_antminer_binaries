int __fastcall write_dc_dc(unsigned __int8 a1, unsigned __int8 a2, unsigned __int8 a3, char a4, int a5, int a6)
{
  int v6; // r4
  _BYTE v13[6]; // [sp+10h] [bp+8h] BYREF
  __int16 v14; // [sp+16h] [bp+Eh]
  int v15; // [sp+18h] [bp+10h]
  int v16; // [sp+1Ch] [bp+14h]
  _DWORD s[4]; // [sp+20h] [bp+18h] BYREF
  __int16 v18; // [sp+30h] [bp+28h]
  unsigned __int8 v19; // [sp+33h] [bp+2Bh]
  int j; // [sp+34h] [bp+2Ch]
  int i; // [sp+38h] [bp+30h]
  unsigned __int8 k; // [sp+3Dh] [bp+35h]
  __int16 v23; // [sp+3Eh] [bp+36h]
  _BYTE v24[4]; // [sp+40h] [bp+38h] BYREF

  v18 = 255;
  s[0] = 255;
  memset(&s[1], 0, 12);
  v23 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v19 = a6 + 6;
  printf("%s dev addr = %02x\n", "write_dc_dc", a3);
  v13[0] = 85;
  v13[1] = -86;
  v13[2] = a6 + 6;
  v13[3] = 50;
  v13[4] = 2 * a3;
  v13[5] = a4;
  for ( i = 0; i < a6; ++i )
  {
    v24[i - 42] = *(_BYTE *)(i + a5);
  }

  for ( j = 2; a6 + 6 > j; ++j )
  {
    v23 += (unsigned __int8)v13[j];
  }

  LOBYTE(v18) = HIBYTE(v23);
  HIBYTE(v18) = v23;
  v24[a6 - 42] = HIBYTE(v23);
  v24[a6 - 41] = HIBYTE(v18);
  pthread_mutex_lock(&i2c_mutex);
  for ( k = 0; k < v19 + 2; ++k )
  {
    write_pic(a2, a1, v24[k - 48]);
  }

  usleep(100000u);
  memset(s, 0, sizeof(s));
  for ( k = 0; k <= 4u; ++k )
  {
    v6 = k;
    *((_BYTE *)s + v6) = read_pic(a2, a1);
  }

  pthread_mutex_unlock(&i2c_mutex);
  if ( BYTE1(s[0]) == 50 && BYTE2(s[0]) == 1 )
  {
    return 0;
  }

  printf(
    "--- %s failed! read_back_data[0] = 0x%02x, read_back_data[1] = 0x%02x, read_back_data[2] = 0x%02x, read_back_data[3] = 0x%02x\n\n",
    "write_dc_dc",
    LOBYTE(s[0]),
    BYTE1(s[0]),
    BYTE2(s[0]),
    HIBYTE(s[0]));
  return -1;
}
