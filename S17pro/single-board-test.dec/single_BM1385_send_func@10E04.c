void *__fastcall single_BM1385_send_func(void *arg)
{
  int v1; // r8
  unsigned int OpenCoreNum1; // r0
  unsigned int OpenCoreNum2; // r1
  unsigned int OpenCoreNum3; // r2
  unsigned int OpenCoreNum4; // r3
  int v6; // r5
  int v7; // r4
  bool v8; // zf
  unsigned int pattern_number; // r2
  int v10; // r6
  int v11; // r6
  unsigned int v12; // r7
  unsigned __int8 *v13; // r3
  int v14; // r2
  unsigned __int8 v15; // t1
  int v16; // r1
  int v17; // r3
  unsigned __int8 *v18; // r2
  unsigned __int8 v19; // t1
  work *v20; // r0
  work *v21; // r11
  unsigned int v22; // r3
  __useconds_t timeout; // r0
  unsigned int v24; // r3
  pthread_mutex_t *mutex; // [sp+Ch] [bp-60h]
  work *work; // [sp+10h] [bp-5Ch]
  unsigned int test_core_index; // [sp+20h] [bp-4Ch]
  int v29; // [sp+24h] [bp-48h] BYREF
  unsigned __int8 data_fil[68]; // [sp+28h] [bp-44h] BYREF

  v1 = *(unsigned __int8 *)arg;
  memset(data_fil, 0, 64u);
  OpenCoreNum1 = Conf.OpenCoreNum1;
  OpenCoreNum2 = Conf.OpenCoreNum2;
  OpenCoreNum3 = Conf.OpenCoreNum3;
  OpenCoreNum4 = Conf.OpenCoreNum4;
  v6 = 32;
  data_fil[0] = -1;
  v7 = 0;
  do
  {
    v8 = (OpenCoreNum1 & 1) == 0;
    OpenCoreNum1 >>= 1;
    if ( !v8 )
    {
      ++v7;
    }

    v8 = (OpenCoreNum2 & 1) == 0;
    OpenCoreNum2 >>= 1;
    if ( !v8 )
    {
      ++v7;
    }

    v8 = (OpenCoreNum3 & 1) == 0;
    OpenCoreNum3 >>= 1;
    if ( !v8 )
    {
      ++v7;
    }

    v8 = (OpenCoreNum4 & 1) == 0;
    OpenCoreNum4 >>= 1;
    if ( !v8 )
    {
      ++v7;
    }

    --v6;
  }
  while ( v6 );

  printf("%s: There are %d cores should be test\n\n", "single_BM1385_send_func", v7);
  if ( v7 )
  {
    pattern_number = Conf.pattern_number;
    v29 = 2822252;
    mutex = &HW_check_mutex[v1];
    test_core_index = 0;
    do
    {
      v10 = *(_DWORD *)(v29 + 4);
      v29 += 4;
      if ( pattern_number )
      {
        v11 = v10 + 19;
        v12 = 0;
        do
        {
          work = (work *)(v11 - 19);
          memset(data_fil, 0, 64u);
          v13 = (unsigned __int8 *)&v29 + 3;
          v14 = v11;
          do
          {
            v15 = *(_BYTE *)++v14;
            *++v13 = v15;
          }
          while ( v13 != &data_fil[31] );

          v16 = *(_DWORD *)(v11 - 15);
          v17 = v11 - 12;
          v18 = &data_fil[51];
          data_fil[51] = v12;
          data_fil[47] = v16;
          data_fil[44] = HIBYTE(v16);
          data_fil[45] = BYTE2(v16);
          data_fil[46] = BYTE1(v16);
          do
          {
            v19 = *(_BYTE *)++v17;
            *++v18 = v19;
          }
          while ( v17 != v11 );

          uart_send(v1, data_fil, 64u);
          pthread_mutex_lock(mutex);
          v20 = &gWorks_For_Hw_Check[v1][127];
          do
          {
            v21 = v20 - 1;
            memcpy(v20, &v20[-1], sizeof(work));
            v20 = v21;
          }
          while ( gWorks_For_Hw_Check[v1] != v21 );

          ++v12;
          v11 += 68;
          v22 = (unsigned __int8)(gWork_Num_For_Hw_Check + 1);
          if ( v22 > 126 )
          {
            LOBYTE(v22) = 127;
          }

          gWork_Num_For_Hw_Check = v22;
          memcpy(gWorks_For_Hw_Check[v1], work, 68u);
          pthread_mutex_unlock(mutex);
          timeout = Conf.timeout;
          ++gSend_Work_Num[v1];
          usleep(timeout);
          pattern_number = Conf.pattern_number;
        }
        while ( Conf.pattern_number > v12 );
      }

      v8 = v7 == ++test_core_index;
    }
    while ( !v8 );

    v24 = gSend_Work_Num[v1];
    if ( pattern_number * v7 > v24 )
    {
      do
      {
        printf(
          "\n\n---%s: Chain%d send work num : %d, less than %d\n",
          "single_BM1385_send_func",
          v1,
          v24,
          50 * pattern_number);
        pattern_number = Conf.pattern_number;
        v24 = gSend_Work_Num[v1];
      }
      while ( v24 < Conf.pattern_number * v7 );
    }
  }
  else
  {
    v24 = gSend_Work_Num[v1];
  }

  printf("\n\n---%s: Chain%d send work num : %d\n", "single_BM1385_send_func", v1, v24);
  puts("\nsend test pattern done");
  system("date");
  putchar(10);
  usleep(50000u);
  start_receive = 0;
  puts("to stop receive");
  return nullptr;
}
