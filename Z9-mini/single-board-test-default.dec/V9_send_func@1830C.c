int __fastcall V9_send_func(unsigned __int8 *a1)
{
  int v1; // r3
  _BYTE s[64]; // [sp+14h] [bp+Ch] BYREF
  void *src; // [sp+54h] [bp+4Ch]
  int v5; // [sp+58h] [bp+50h]
  int v6; // [sp+5Ch] [bp+54h]
  int v7; // [sp+60h] [bp+58h]
  int v8; // [sp+64h] [bp+5Ch]
  unsigned __int8 v9; // [sp+6Bh] [bp+63h]
  unsigned __int8 *v10; // [sp+6Ch] [bp+64h]
  int m; // [sp+70h] [bp+68h]
  unsigned int k; // [sp+74h] [bp+6Ch]
  unsigned int j; // [sp+78h] [bp+70h]
  unsigned int i; // [sp+7Ch] [bp+74h]

  v10 = a1;
  v9 = *a1;
  j = 0;
  k = 0;
  v8 = 0;
  v7 = 0;
  v6 = 0;
  m = 0;
  memset(s, 0, sizeof(s));
  for ( i = 0; i <= 44; ++i )
  {
    v5 = *((_DWORD *)&cgpu + i + 16427);
    for ( j = 0; j <= 49; ++j )
    {
      for ( k = 0; dword_1464FC > k; ++k )
      {
        src = (void *)(v5 + 116 * (j * dword_1464FC + k));
        for ( m = 0; m <= 31; ++m )
        {
          s[m] = *((_BYTE *)src + m + 20);
        }

        v6 = *((_DWORD *)src + 1);
        s[44] = HIBYTE(v6);
        s[45] = BYTE2(v6);
        s[46] = BYTE1(v6);
        s[47] = v6;
        s[51] = k;
        for ( m = 0; m <= 11; ++m )
        {
          s[m + 52] = *((_BYTE *)src + m + 8);
        }

        uart_send(v9, s, 64u);
        pthread_mutex_lock(&HW_check_mutex[v9]);
        for ( m = 8; m >= 0; --m )
        {
          memcpy(
            (char *)&gWorks_For_Hw_Check + 1160 * v9 + 116 * m + 116,
            (char *)&gWorks_For_Hw_Check + 1160 * v9 + 116 * m,
            116u);
        }

        if ( (unsigned __int8)++gWork_Num_For_Hw_Check > 8u )
        {
          gWork_Num_For_Hw_Check = 9;
        }

        memcpy((char *)&gWorks_For_Hw_Check + 1160 * v9, src, 116u);
        pthread_mutex_unlock(&HW_check_mutex[v9]);
        ++gSend_Work_Num[v9];
        usleep(2000u);
      }
    }
  }

  while ( gSend_Work_Num[v9] < (unsigned int)(2250 * dword_1464FC) )
  {
    printf(
      "\n\n---%s: Chain%d send work num : %d, less than %d\n",
      "V9_send_func",
      v9,
      gSend_Work_Num[v9],
      2250 * dword_1464FC);
  }

  printf("\n\n---%s: Chain%d send work num : %d\n", "V9_send_func", v9, gSend_Work_Num[v9]);
  puts("\nsend test pattern done");
  system("date");
  putchar(10);
  usleep(40000u);
  start_receive = 0;
  puts("to stop receive");
  return v1;
}
