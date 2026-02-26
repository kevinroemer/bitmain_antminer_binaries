int __fastcall single_BM1385_send_func(_BYTE *a1)
{
  int v1; // r3
  _BYTE s[64]; // [sp+14h] [bp+Ch] BYREF
  void *src; // [sp+54h] [bp+4Ch]
  int v5; // [sp+58h] [bp+50h]
  int v6; // [sp+5Ch] [bp+54h]
  int v7; // [sp+60h] [bp+58h]
  int v8; // [sp+64h] [bp+5Ch]
  int v9; // [sp+68h] [bp+60h]
  int v10; // [sp+6Ch] [bp+64h]
  unsigned __int8 v11; // [sp+73h] [bp+6Bh]
  _BYTE *v12; // [sp+74h] [bp+6Ch]
  int i; // [sp+78h] [bp+70h]
  unsigned int v14; // [sp+7Ch] [bp+74h]
  unsigned int v15; // [sp+80h] [bp+78h]
  unsigned int v16; // [sp+84h] [bp+7Ch]
  unsigned int v17; // [sp+88h] [bp+80h]
  unsigned int j; // [sp+8Ch] [bp+84h]
  unsigned int v19; // [sp+90h] [bp+88h]
  unsigned int k; // [sp+94h] [bp+8Ch]

  v12 = a1;
  v11 = *a1;
  v10 = 0;
  v9 = 0;
  k = 0;
  v19 = 0;
  j = 0;
  memset(s, 0, sizeof(s));
  s[0] = -1;
  v8 = 0;
  v7 = 0;
  v6 = 0;
  v17 = dword_146588;
  v16 = dword_14658C;
  v15 = dword_146590;
  v14 = dword_146594;
  for ( i = 0; i <= 31; ++i )
  {
    if ( (v17 & 1) != 0 )
    {
      ++v19;
    }

    v17 >>= 1;
    if ( (v16 & 1) != 0 )
    {
      ++v19;
    }

    v16 >>= 1;
    if ( (v15 & 1) != 0 )
    {
      ++v19;
    }

    v15 >>= 1;
    if ( (v14 & 1) != 0 )
    {
      ++v19;
    }

    v14 >>= 1;
  }

  printf("%s: There are %d cores should be test\n\n", "single_BM1385_send_func", v19);
  for ( j = 0; j < v19; ++j )
  {
    v5 = *((_DWORD *)&cgpu + j + 16427);
    for ( k = 0; dword_1464FC > k; ++k )
    {
      src = (void *)(v5 + 116 * k);
      memset(s, 0, sizeof(s));
      for ( i = 0; i <= 31; ++i )
      {
        s[i] = *((_BYTE *)src + i + 20);
      }

      v6 = *((_DWORD *)src + 1);
      s[44] = HIBYTE(v6);
      s[45] = BYTE2(v6);
      s[46] = BYTE1(v6);
      s[47] = v6;
      s[51] = k;
      for ( i = 0; i <= 11; ++i )
      {
        s[i + 52] = *((_BYTE *)src + i + 8);
      }

      uart_send(v11, s, 64);
      pthread_mutex_lock(&HW_check_mutex[v11]);
      for ( i = 8; i >= 0; --i )
      {
        memcpy(
          (char *)&gWorks_For_Hw_Check + 1160 * v11 + 116 * i + 116,
          (char *)&gWorks_For_Hw_Check + 1160 * v11 + 116 * i,
          116u);
      }

      if ( (unsigned __int8)++gWork_Num_For_Hw_Check > 8u )
      {
        gWork_Num_For_Hw_Check = 9;
      }

      memcpy((char *)&gWorks_For_Hw_Check + 1160 * v11, src, 116u);
      pthread_mutex_unlock(&HW_check_mutex[v11]);
      ++gSend_Work_Num[v11];
      usleep(dword_146580);
    }
  }

  while ( gSend_Work_Num[v11] < v19 * dword_1464FC )
  {
    printf(
      "\n\n---%s: Chain%d send work num : %d, less than %d\n",
      "single_BM1385_send_func",
      v11,
      gSend_Work_Num[v11],
      50 * dword_1464FC);
  }

  printf("\n\n---%s: Chain%d send work num : %d\n", "single_BM1385_send_func", v11, gSend_Work_Num[v11]);
  puts("\nsend test pattern done");
  system("date");
  putchar(10);
  usleep(50000u);
  start_receive = 0;
  puts("to stop receive");
  return v1;
}
