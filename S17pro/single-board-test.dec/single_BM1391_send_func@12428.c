void *__fastcall single_BM1391_send_func(void *arg)
{
  int v1; // r7
  unsigned int OpenCoreNum1; // r5
  unsigned int OpenCoreNum2; // r6
  unsigned int OpenCoreNum5; // r9
  unsigned int OpenCoreNum6; // r10
  unsigned int OpenCoreNum7; // r11
  unsigned int v7; // r3
  unsigned int axi_fpga; // r0
  unsigned int v9; // r1
  int v10; // r4
  unsigned int v11; // r0
  unsigned int v12; // r2
  bool v13; // zf
  unsigned int v14; // r5
  unsigned int pattern_number; // r3
  unsigned int v16; // r5
  char *v17; // r6
  char *v18; // r3
  char *v19; // r2
  char *v20; // r1
  char v21; // t1
  vil_work_1391 *v22; // r3
  unsigned __int8 v23; // t1
  vil_work_1391 *p_work_vil_1391; // r3
  vil_work_1391 *v25; // r12
  unsigned int *v26; // r9
  int v27; // r1
  unsigned int *v28; // r12
  int v29; // r1
  work *v30; // r0
  work *v31; // r9
  unsigned int v32; // r3
  unsigned int v33; // r2
  unsigned int v34; // r3
  unsigned int v35; // r5
  unsigned int v36; // r8
  unsigned int v37; // r6
  unsigned int OpenCoreNum3; // [sp+Ch] [bp-98h]
  unsigned int OpenCoreNum4; // [sp+10h] [bp-94h]
  pthread_mutex_t *OpenCoreNum4a; // [sp+10h] [bp-94h]
  unsigned int OpenCoreNum8a; // [sp+14h] [bp-90h]
  unsigned int OpenCoreNum8; // [sp+14h] [bp-90h]
  unsigned int test_core_number; // [sp+2Ch] [bp-78h]
  unsigned int test_core_index; // [sp+30h] [bp-74h]
  int v46; // [sp+34h] [bp-70h]
  vil_work_1391 work_vil_1391; // [sp+38h] [bp-6Ch] BYREF
  unsigned int buf_vil[13]; // [sp+6Ch] [bp-38h] BYREF

  v1 = *(unsigned __int8 *)arg;
  memset(buf_vil, 0, sizeof(buf_vil));
  OpenCoreNum3 = Conf.OpenCoreNum3;
  OpenCoreNum1 = Conf.OpenCoreNum1;
  OpenCoreNum2 = Conf.OpenCoreNum2;
  OpenCoreNum4 = Conf.OpenCoreNum4;
  OpenCoreNum5 = Conf.OpenCoreNum5;
  OpenCoreNum6 = Conf.OpenCoreNum6;
  OpenCoreNum7 = Conf.OpenCoreNum7;
  v7 = Conf.OpenCoreNum8;
  if ( !gBegin_Get_Nonce )
  {
    OpenCoreNum8a = Conf.OpenCoreNum8;
    axi_fpga = read_axi_fpga(7u);
    write_axi_fpga(7u, axi_fpga | 0x10000);
    v7 = OpenCoreNum8a;
    gBegin_Get_Nonce = 1;
  }

  v9 = OpenCoreNum3;
  v10 = 32;
  v11 = OpenCoreNum4;
  v12 = 0;
  do
  {
    v13 = (OpenCoreNum1 & 1) == 0;
    OpenCoreNum1 >>= 1;
    if ( !v13 )
    {
      ++v12;
    }

    v13 = (OpenCoreNum2 & 1) == 0;
    OpenCoreNum2 >>= 1;
    if ( !v13 )
    {
      ++v12;
    }

    v13 = (v9 & 1) == 0;
    v9 >>= 1;
    if ( !v13 )
    {
      ++v12;
    }

    v13 = (v11 & 1) == 0;
    v11 >>= 1;
    if ( !v13 )
    {
      ++v12;
    }

    v13 = (OpenCoreNum5 & 1) == 0;
    OpenCoreNum5 >>= 1;
    if ( !v13 )
    {
      ++v12;
    }

    v13 = (OpenCoreNum6 & 1) == 0;
    OpenCoreNum6 >>= 1;
    if ( !v13 )
    {
      ++v12;
    }

    v13 = (OpenCoreNum7 & 1) == 0;
    OpenCoreNum7 >>= 1;
    if ( !v13 )
    {
      ++v12;
    }

    v13 = (v7 & 1) == 0;
    v7 >>= 1;
    if ( !v13 )
    {
      ++v12;
    }

    --v10;
  }
  while ( v10 );

  v14 = v12;
  test_core_number = v12;
  printf("%s: There are %d cores should be test\n", "single_BM1391_send_func", v12);
  if ( v14 )
  {
    OpenCoreNum4a = &HW_check_mutex[v1];
    pattern_number = Conf.pattern_number;
    v46 = 2822252;
    test_core_index = 0;
    do
    {
      v16 = 0;
      OpenCoreNum8 = *(_DWORD *)(v46 + 4);
      v46 += 4;
      if ( pattern_number )
      {
        do
        {
          if ( gReadingTemp )
          {
            usleep((__useconds_t)&gAsic_Core_Nonce_Num[0][73][183]);
          }

          if ( ((1 << gChain) & read_axi_fpga(3u)) != 0 )
          {
            v17 = (char *)(OpenCoreNum8 + 68 * v16);
            memset(buf_vil, 0, sizeof(buf_vil));
            memset(&work_vil_1391, 0, sizeof(work_vil_1391));
            v18 = v17 + 7;
            v19 = v17 + 19;
            v20 = (char *)&work_vil_1391.work_count + 3;
            work_vil_1391.work_type = 1;
            work_vil_1391.chain_id = v1 | 0x80;
            work_vil_1391.work_count = v16;
            do
            {
              v21 = *++v18;
              *++v20 = v21;
            }
            while ( v19 != v18 );

            v22 = (vil_work_1391 *)&work_vil_1391.data[11];
            do
            {
              v23 = *++v19;
              v22->chain_id = v23;
              v22 = (vil_work_1391 *)((char *)v22 + 1);
            }
            while ( v22 != (vil_work_1391 *)&work_vil_1391.midstate[31] );

            p_work_vil_1391 = &work_vil_1391;
            v25 = &work_vil_1391;
            buf_vil[0] = ((v1 | 0x80) << 16) | 0x1000000;
            buf_vil[1] = v16;
            v26 = &buf_vil[1];
            do
            {
              v27 = v25->data[1];
              v25 = (vil_work_1391 *)((char *)v25 + 4);
              v26[1] = HIBYTE(v25->work_count)
                     | (v27 << 16)
                     | (LOBYTE(v25->work_count) << 24)
                     | (BYTE2(v25->work_count) << 8);
              ++v26;
            }
            while ( v25 != (vil_work_1391 *)&work_vil_1391.data[4] );

            v28 = &buf_vil[4];
            do
            {
              v29 = p_work_vil_1391->midstate[1];
              p_work_vil_1391 = (vil_work_1391 *)((char *)p_work_vil_1391 + 4);
              v28[1] = p_work_vil_1391->data[11]
                     | (v29 << 16)
                     | (p_work_vil_1391->data[8] << 24)
                     | (p_work_vil_1391->data[10] << 8);
              ++v28;
            }
            while ( p_work_vil_1391 != (vil_work_1391 *)&work_vil_1391.midstate[12] );

            set_TW_write_command(buf_vil);
            pthread_mutex_lock(OpenCoreNum4a);
            v30 = &gWorks_For_Hw_Check[v1][127];
            do
            {
              v31 = v30 - 1;
              memcpy(v30, &v30[-1], sizeof(work));
              v30 = v31;
            }
            while ( gWorks_For_Hw_Check[v1] != v31 );

            ++v16;
            v32 = (unsigned __int8)(gWork_Num_For_Hw_Check + 1);
            if ( v32 > 126 )
            {
              LOBYTE(v32) = 127;
            }

            gWork_Num_For_Hw_Check = v32;
            memcpy(gWorks_For_Hw_Check[v1], v17, 68u);
            pthread_mutex_unlock(OpenCoreNum4a);
            ++gSend_Work_Num[v1];
          }
          else
          {
            usleep(5000u);
          }

          pattern_number = Conf.pattern_number;
        }
        while ( v16 < Conf.pattern_number );
      }

      v13 = test_core_number == ++test_core_index;
    }
    while ( !v13 );

    v33 = pattern_number * test_core_number;
    v34 = gSend_Work_Num[v1];
    if ( v34 < v33 )
    {
      do
      {
        printf("\n\n---%s: Chain%d send work num : %d, less than %d\n", "single_BM1391_send_func", v1, v34, v33);
        v34 = gSend_Work_Num[v1];
        v33 = Conf.pattern_number * test_core_number;
      }
      while ( v34 < Conf.pattern_number * test_core_number );
    }
  }
  else
  {
    v34 = gSend_Work_Num[v1];
  }

  printf("\n\n---%s: Chain%d send work num : %d\n", "single_BM1391_send_func", v1, v34);
  puts("\nsend test pattern done");
  system("date");
  v35 = 1;
  putchar(10);
  v36 = gValid_Nonce_Num[v1];
  while ( v35 <= 2 )
  {
    usleep((__useconds_t)&gAsic_Core_Nonce_Num[1][67][255]);
    while ( 1 )
    {
      v37 = gValid_Nonce_Num[v1];
      ++v35;
      if ( v36 == v37 )
      {
        break;
      }

      usleep((__useconds_t)&gAsic_Core_Nonce_Num[1][67][255]);
      v36 = v37;
      v35 = 0;
    }
  }

  while ( gReadingTemp )
  {
    usleep(10000u);
  }

  start_receive = 0;
  puts("to stop receive");
  return nullptr;
}
