int __fastcall read_dc_dc(unsigned __int8 a1, unsigned __int8 a2, char a3, char a4, int a5, int a6)
{
  int v6; // r4
  int v11; // [sp+14h] [bp+Ch] BYREF
  int v12; // [sp+18h] [bp+10h]
  char v13; // [sp+1Ch] [bp+14h]
  _DWORD s[4]; // [sp+20h] [bp+18h] BYREF
  __int16 v15; // [sp+30h] [bp+28h]
  unsigned __int8 v16; // [sp+33h] [bp+2Bh]
  int k; // [sp+34h] [bp+2Ch]
  int i; // [sp+38h] [bp+30h]
  unsigned __int8 j; // [sp+3Dh] [bp+35h]
  __int16 v20; // [sp+3Eh] [bp+36h]
  _BYTE v21[4]; // [sp+40h] [bp+38h] BYREF

  v16 = 7;
  v15 = 255;
  s[0] = 255;
  memset(&s[1], 0, 12);
  v20 = 0;
  v11 = 839363157;
  v13 = 0;
  v12 = (unsigned __int8)(2 * a3) | 1;
  BYTE1(v12) = a4;
  BYTE2(v12) = a6;
  for ( i = 2; v16 > i; ++i )
  {
    v20 += *((unsigned __int8 *)&v11 + i);
  }

  LOBYTE(v15) = HIBYTE(v20);
  HIBYTE(v12) = HIBYTE(v20);
  HIBYTE(v15) = v20;
  v13 = v20;
  pthread_mutex_lock(&i2c_mutex);
  for ( j = 0; j < v16 + 2; ++j )
  {
    write_pic(a2, a1, v21[j - 44]);
  }

  usleep(100000u);
  memset(s, 0, sizeof(s));
  for ( j = 0; j < a6 + 5; ++j )
  {
    v6 = j;
    *((_BYTE *)s + v6) = read_pic(a2, a1);
  }

  pthread_mutex_unlock(&i2c_mutex);
  usleep(1000000u);
  if ( BYTE1(s[0]) == 50 && BYTE2(s[0]) == 1 )
  {
    for ( k = 0; k < a6; ++k )
    {
      *(_BYTE *)(k + a5) = v21[k - 29];
    }

    return 0;
  }
  else
  {
    printf(
      "--- %s failed! read_back_data[0] = 0x%02x, read_back_data[1] = 0x%02x, read_back_data[2] = 0x%02x, read_back_data[3] = 0x%02x\n",
      "read_dc_dc",
      LOBYTE(s[0]),
      BYTE1(s[0]),
      BYTE2(s[0]),
      HIBYTE(s[0]));
    return -1;
  }
}
