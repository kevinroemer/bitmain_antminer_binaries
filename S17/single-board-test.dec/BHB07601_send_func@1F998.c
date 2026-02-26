void *__fastcall BHB07601_send_func(void *arg)
{
  int v1; // r6
  int v2; // r5
  unsigned int axi_fpga; // r0
  unsigned int pattern_number; // r9
  unsigned int v5; // r4
  unsigned int v6; // r5
  work *v7; // r9
  char *v8; // r3
  unsigned __int8 *v9; // r1
  char *v10; // r0
  char v11; // t1
  vil_work_1397 *v12; // r3
  unsigned __int8 v13; // t1
  vil_work_1397 *p_work_vil_1397; // r3
  vil_work_1397 *v15; // r12
  unsigned int *v16; // r10
  int v17; // r1
  unsigned int *v18; // r12
  int v19; // r1
  unsigned int v20; // r3
  unsigned int v22; // r3
  unsigned int i; // r2
  __useconds_t v24; // r9
  unsigned int v25; // r5
  unsigned int v26; // r10
  unsigned int j; // r7
  unsigned int which_core; // [sp+10h] [bp-8Ch]
  work *works; // [sp+14h] [bp-88h]
  unsigned int which_asic; // [sp+24h] [bp-78h]
  int v32; // [sp+28h] [bp-74h]
  vil_work_1397 work_vil_1397; // [sp+30h] [bp-6Ch] BYREF
  unsigned int buf_vil[13]; // [sp+64h] [bp-38h] BYREF

  v1 = *(unsigned __int8 *)arg;
  v2 = *((unsigned __int8 *)arg + 1);
  memset(buf_vil, 0, sizeof(buf_vil));
  printf("\n--- %s: which_chain = %d, which_i2c = %d\n", "BHB07601_send_func", v1, v2);
  if ( !gBegin_Get_Nonce )
  {
    axi_fpga = read_axi_fpga(7u);
    write_axi_fpga(7u, axi_fpga | 0x10000);
    gBegin_Get_Nonce = 1;
  }

  if ( BHB07601_ASIC_NUMBER )
  {
    pattern_number = Conf.pattern_number;
    v5 = 0;
    v32 = 2822252;
    which_asic = 0;
    do
    {
      works = *(work **)(v32 + 4);
      v32 += 4;
      for ( which_core = 0; which_core != 672; ++which_core )
      {
        v6 = 0;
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
              v7 = &works[v6 + pattern_number * which_core];
              memset(buf_vil, 0, sizeof(buf_vil));
              memset(&work_vil_1397, 0, sizeof(work_vil_1397));
              v8 = (char *)&v7->nonce + 3;
              v9 = &v7->data[11];
              work_vil_1397.work_type = 1;
              v10 = (char *)&work_vil_1397.work_count + 3;
              work_vil_1397.chain_id = v1 | 0x80;
              work_vil_1397.work_count = v5 & 0x7F | (v6 << 7);
              do
              {
                v11 = *++v8;
                *++v10 = v11;
              }
              while ( v9 != (unsigned __int8 *)v8 );

              v12 = (vil_work_1397 *)&work_vil_1397.data[11];
              do
              {
                v13 = *++v9;
                v12->chain_id = v13;
                v12 = (vil_work_1397 *)((char *)v12 + 1);
              }
              while ( v12 != (vil_work_1397 *)&work_vil_1397.midstate[31] );

              p_work_vil_1397 = &work_vil_1397;
              v15 = &work_vil_1397;
              buf_vil[0] = ((v1 | 0x80) << 16) | 0x1000000;
              buf_vil[1] = v5 & 0x7F | (v6 << 7);
              v16 = &buf_vil[1];
              do
              {
                v17 = v15->data[1];
                v15 = (vil_work_1397 *)((char *)v15 + 4);
                v16[1] = HIBYTE(v15->work_count)
                       | (v17 << 16)
                       | (LOBYTE(v15->work_count) << 24)
                       | (BYTE2(v15->work_count) << 8);
                ++v16;
              }
              while ( v15 != (vil_work_1397 *)&work_vil_1397.data[4] );

              v18 = &buf_vil[4];
              do
              {
                v19 = p_work_vil_1397->midstate[1];
                p_work_vil_1397 = (vil_work_1397 *)((char *)p_work_vil_1397 + 4);
                v18[1] = p_work_vil_1397->data[11]
                       | (v19 << 16)
                       | (p_work_vil_1397->data[8] << 24)
                       | (p_work_vil_1397->data[10] << 8);
                ++v18;
              }
              while ( &work_vil_1397.midstate[12] != (unsigned __int8 *)p_work_vil_1397 );

              ++v6;
              set_TW_write_command(buf_vil);
              v20 = v5++;
              memcpy(&gWorks_For_Hw_Check[v1][v20], v7, sizeof(gWorks_For_Hw_Check[v1][v20]));
              if ( v5 >= 128 )
              {
                v5 = 0;
              }

              ++gSend_Work_Num[v1];
            }
            else
            {
              usleep(1000u);
            }

            pattern_number = Conf.pattern_number;
          }
          while ( v6 < Conf.pattern_number );
        }
      }
    }
    while ( BHB07601_ASIC_NUMBER > ++which_asic );

    v22 = gSend_Work_Num[v1];
    for ( i = 672 * pattern_number * BHB07601_ASIC_NUMBER;
          v22 < i;
          i = which_core * BHB07601_ASIC_NUMBER * Conf.pattern_number )
    {
      printf("\n\n---%s: Chain%d send work num : %d, less than %d\n", "BHB07601_send_func", v1, v22, i);
      v22 = gSend_Work_Num[v1];
    }
  }
  else
  {
    v22 = gSend_Work_Num[v1];
  }

  printf("\n\n---%s: Chain%d send work num : %d\n", "BHB07601_send_func", v1, v22);
  LOWORD(v24) = (unsigned __int16)&gAsic_Core_Nonce_Num[1][67][255];
  puts("\nsend test pattern done");
  v25 = 0;
  system("date");
  putchar(10);
  v26 = gValid_Nonce_Num[v1];
  for ( j = v26; ; j = gValid_Nonce_Num[v1] )
  {
    ++v25;
    HIWORD(v24) = (unsigned int)&gAsic_Core_Nonce_Num[1][67][255] >> 16;
    if ( v26 == j )
    {
      break;
    }

    usleep(v24);
    v26 = j;
    v25 = 0;

LABEL_xC88:
    ;
  }

  if ( v25 <= 2 )
  {
    usleep(v24);
    goto LABEL_xC88;
  }

  while ( gReadingTemp )
  {
    usleep(10000u);
  }

  start_receive = 0;
  puts("to stop receive");
  return nullptr;
}
