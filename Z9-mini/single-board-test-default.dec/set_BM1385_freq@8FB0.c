int __fastcall set_BM1385_freq(unsigned __int8 a1, char a2, int a3, char a4)
{
  char v4; // r4
  char v5; // r4
  unsigned __int16 v11; // [sp+Eh] [bp+Eh] BYREF
  int v12; // [sp+10h] [bp+10h] BYREF
  _DWORD v13[4]; // [sp+14h] [bp+14h] BYREF
  _BYTE s[4]; // [sp+24h] [bp+24h] BYREF
  int v15; // [sp+28h] [bp+28h]
  int v16; // [sp+2Ch] [bp+2Ch]

  s[0] = 0;
  s[1] = 0;
  s[2] = 0;
  s[3] = 0;
  memset(v13, 0, sizeof(v13));
  v12 = 0;
  v16 = 0;
  v15 = 0;
  v11 = 0;
  printf("\n--- %s\n", "set_BM1385_freq");
  get_BM1385_plldata(a3, v13, &v11, &v12);
  s[0] = 7;
  s[1] = BYTE2(v13[0]);
  s[2] = BYTE1(v13[0]);
  s[3] = v13[0];
  v4 = v13[0];
  s[3] = CRC5(s, 27) | v4;
  uart_send(a1, s, 4);
  usleep(3000u);
  memset(s, 0, sizeof(s));
  memset(&v13[1], 0, 12u);
  if ( a4 )
  {
    s[0] |= 128u;
  }

  s[0] |= 2u;
  s[1] = a2;
  s[2] = HIBYTE(v11);
  s[3] = v11;
  v5 = v11;
  s[3] = CRC5(s, 27) | v5;
  uart_send(a1, s, 4);
  return usleep(5000u);
}
