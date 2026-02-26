void *__fastcall BHB91603_send_func(void *arg)
{
  int v1; // r9
  int v2; // r5
  unsigned int axi_fpga; // r0
  unsigned int pattern_number; // r5
  unsigned int v5; // r6
  work *v6; // r5
  char *v7; // r3
  unsigned __int8 *v8; // r2
  char *v9; // r1
  char v10; // t1
  vil_work_1391 *v11; // r3
  unsigned __int8 v12; // t1
  vil_work_1391 *p_work_vil_1391; // r3
  vil_work_1391 *v14; // r12
  unsigned int *v15; // r10
  int v16; // r1
  unsigned int *v17; // r12
  int v18; // r1
  work *v19; // r0
  work *v20; // r10
  unsigned int v21; // r3
  unsigned int v23; // r3
  unsigned int i; // r2
  unsigned int v25; // r5
  unsigned int v26; // r7
  unsigned int j; // r6
  pthread_mutex_t *mutex; // [sp+10h] [bp-94h]
  unsigned int which_core; // [sp+14h] [bp-90h]
  work *works; // [sp+18h] [bp-8Ch]
  unsigned int which_asic; // [sp+2Ch] [bp-78h]
  int v33; // [sp+30h] [bp-74h]
  vil_work_1391 work_vil_1391; // [sp+38h] [bp-6Ch] BYREF
  unsigned int buf_vil[13]; // [sp+6Ch] [bp-38h] BYREF

  v1 = *(unsigned __int8 *)arg;
  v2 = *((unsigned __int8 *)arg + 1);
  memset(buf_vil, 0, sizeof(buf_vil));
  printf("\n--- %s: which_chain = %d, which_i2c = %d\n", "BHB91603_send_func", v1, v2);
  if ( !gBegin_Get_Nonce )
  {
    axi_fpga = read_axi_fpga(7u);
    write_axi_fpga(7u, axi_fpga | 0x10000);
    gBegin_Get_Nonce = 1;
  }

  if ( BHB91603_ASIC_NUMBER )
  {
    pattern_number = Conf.pattern_number;
    v33 = 2822252;
    mutex = &HW_check_mutex[v1];
    which_asic = 0;
    do
    {
      works = *(work **)(v33 + 4);
      v33 += 4;
      for ( which_core = 0; which_core != 256; ++which_core )
      {
        v5 = 0;
        if ( pattern_number )
        {
          do
          {
            if ( gReadingTemp )
            {
              usleep(10000u);
            }

            if ( ((1 << gChain) & read_axi_fpga(3u)) != 0 )
            {
              v6 = &works[v5 + pattern_number * which_core];
              memset(buf_vil, 0, sizeof(buf_vil));
              memset(&work_vil_1391, 0, sizeof(work_vil_1391));
              v7 = (char *)&v6->nonce + 3;
              v8 = &v6->data[11];
              v9 = (char *)&work_vil_1391.work_count + 3;
              work_vil_1391.work_type = 1;
              work_vil_1391.chain_id = v1 | 0x80;
              work_vil_1391.work_count = v5;
              do
              {
                v10 = *++v7;
                *++v9 = v10;
              }
              while ( v8 != (unsigned __int8 *)v7 );

              v11 = (vil_work_1391 *)&work_vil_1391.data[11];
              do
              {
                v12 = *++v8;
                v11->chain_id = v12;
                v11 = (vil_work_1391 *)((char *)v11 + 1);
              }
              while ( v11 != (vil_work_1391 *)&work_vil_1391.midstate[31] );

              p_work_vil_1391 = &work_vil_1391;
              v14 = &work_vil_1391;
              buf_vil[0] = ((v1 | 0x80) << 16) | 0x1000000;
              buf_vil[1] = v5;
              v15 = &buf_vil[1];
              do
              {
                v16 = v14->data[1];
                v14 = (vil_work_1391 *)((char *)v14 + 4);
                v15[1] = HIBYTE(v14->work_count)
                       | (v16 << 16)
                       | (LOBYTE(v14->work_count) << 24)
                       | (BYTE2(v14->work_count) << 8);
                ++v15;
              }
              while ( v14 != (vil_work_1391 *)&work_vil_1391.data[4] );

              v17 = &buf_vil[4];
              do
              {
                v18 = p_work_vil_1391->midstate[1];
                p_work_vil_1391 = (vil_work_1391 *)((char *)p_work_vil_1391 + 4);
                v17[1] = p_work_vil_1391->data[11]
                       | (v18 << 16)
                       | (p_work_vil_1391->data[8] << 24)
                       | (p_work_vil_1391->data[10] << 8);
                ++v17;
              }
              while ( p_work_vil_1391 != (vil_work_1391 *)&work_vil_1391.midstate[12] );

              set_TW_write_command(buf_vil);
              pthread_mutex_lock(mutex);
              v19 = &gWorks_For_Hw_Check[v1][127];
              do
              {
                v20 = v19 - 1;
                memcpy(v19, &v19[-1], sizeof(work));
                v19 = v20;
              }
              while ( gWorks_For_Hw_Check[v1] != v20 );

              ++v5;
              v21 = (unsigned __int8)(gWork_Num_For_Hw_Check + 1);
              if ( v21 > 126 )
              {
                LOBYTE(v21) = 127;
              }

              gWork_Num_For_Hw_Check = v21;
              memcpy(gWorks_For_Hw_Check[v1], v6, 68u);
              pthread_mutex_unlock(mutex);
              ++gSend_Work_Num[v1];
            }
            else
            {
              usleep(1000u);
            }

            pattern_number = Conf.pattern_number;
          }
          while ( v5 < Conf.pattern_number );
        }
      }
    }
    while ( BHB91603_ASIC_NUMBER > ++which_asic );

    v23 = gSend_Work_Num[v1];
    for ( i = (pattern_number * BHB91603_ASIC_NUMBER) << 8; v23 < i; i = (BHB91603_ASIC_NUMBER * Conf.pattern_number) << 8 )
    {
      printf("\n\n---%s: Chain%d send work num : %d, less than %d\n", "BHB91603_send_func", v1, v23, i);
      v23 = gSend_Work_Num[v1];
    }
  }
  else
  {
    v23 = gSend_Work_Num[v1];
  }

  printf("\n\n---%s: Chain%d send work num : %d\n", "BHB91603_send_func", v1, v23);
  puts("\nsend test pattern done");
  system("date");
  v25 = 0;
  putchar(10);
  v26 = gValid_Nonce_Num[v1];
  for ( j = v26; ; j = gValid_Nonce_Num[v1] )
  {
    ++v25;
    if ( v26 == j )
    {
      break;
    }

    usleep((__useconds_t)&gAsic_Core_Nonce_Num[1][67][255]);
    v26 = j;
    v25 = 0;

LABEL_x6958:
    ;
  }

  if ( v25 <= 2 )
  {
    usleep((__useconds_t)&gAsic_Core_Nonce_Num[1][67][255]);
    goto LABEL_x6958;
  }

  while ( gReadingTemp )
  {
    usleep(10000u);
  }

  start_receive = 0;
  puts("to stop receive");
  return nullptr;
}
