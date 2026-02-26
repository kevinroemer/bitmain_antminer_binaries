int __fastcall V9_send_func(unsigned __int8 *a1)
{
  int v1; // r3
  _BYTE s[64]; // [sp+14h] [bp+Ch] BYREF
  int v4; // [sp+54h] [bp+4Ch]
  int v5; // [sp+58h] [bp+50h]
  int v6; // [sp+5Ch] [bp+54h]
  unsigned __int8 v7; // [sp+63h] [bp+5Bh]
  unsigned __int8 *v8; // [sp+64h] [bp+5Ch]
  int v9; // [sp+68h] [bp+60h]
  int v10; // [sp+6Ch] [bp+64h]
  unsigned int m; // [sp+70h] [bp+68h]
  unsigned int k; // [sp+74h] [bp+6Ch]
  unsigned int j; // [sp+78h] [bp+70h]
  unsigned int i; // [sp+7Ch] [bp+74h]

  v8 = a1;
  v7 = *a1;
  j = 0;
  k = 0;
  m = 0;
  v10 = 0;
  v9 = 0;
  v6 = 0;
  memset(s, 0, sizeof(s));
  for ( i = 0; i <= 44; ++i )
  {
    v5 = *((_DWORD *)&cgpu + i + 16427);
    for ( j = 0; j <= 49; ++j )
    {
      for ( k = 0; dword_1455F8 > k; ++k )
      {
        v4 = v5 + 116 * (j * dword_1455F8 + k);
        for ( m = 0; m <= 31; ++m )
        {
          s[m] = *(_BYTE *)(v4 + m + 20);
        }

        v6 = *(_DWORD *)(v4 + 4);
        s[44] = HIBYTE(v6);
        s[45] = BYTE2(v6);
        s[46] = BYTE1(v6);
        s[47] = v6;
        s[51] = k;
        for ( m = 0; m <= 11; ++m )
        {
          s[m + 52] = *(_BYTE *)(v4 + m + 8);
        }

        uart_send(v7, s, 64u);
        ++gSend_Work_Num[v7];
        usleep(dword_14567C);
      }
    }
  }

  while ( gSend_Work_Num[v7] < (unsigned int)(2250 * dword_1455F8) )
  {
    printf(
      "\n\n---%s: Chain%d send work num : %d, less than %d\n",
      "V9_send_func",
      v7,
      gSend_Work_Num[v7],
      2250 * dword_1455F8);
  }

  printf("\n\n---%s: Chain%d send work num : %d\n", "V9_send_func", v7, gSend_Work_Num[v7]);
  puts("\nsend test pattern done");
  system("date");
  putchar(10);
  v9 = gValid_Nonce_Num[v7];
  while ( 1 )
  {
    while ( gValid_Nonce_Num[v7] != v9 )
    {
      v10 = 0;
      v9 = gValid_Nonce_Num[v7];
    }

    if ( (unsigned int)++v10 > 2 )
    {
      break;
    }

    usleep(50000u);
  }

  start_receive = 0;
  puts("to stop receive");
  return v1;
}
