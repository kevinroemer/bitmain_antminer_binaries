void *__cdecl freq_tuning_send_work_one_chain(void *args)
{
  int v1; // r1
  int v2; // r2
  int v3; // r1
  int v4; // r2
  int v5; // r3
  int v6; // r1
  int v7; // r2
  int v8; // r3
  int diff; // [sp+18h] [bp-BCh]
  timeval end; // [sp+20h] [bp-B4h] BYREF
  timeval start; // [sp+28h] [bp-ACh] BYREF
  uint32_t buf_vil[13]; // [sp+30h] [bp-A4h] BYREF
  vil_work_1387 work_vil_1387; // [sp+64h] [bp-70h] BYREF
  FILE *pFile; // [sp+98h] [bp-3Ch]
  freq_tuning_work *work_for_pattern; // [sp+9Ch] [bp-38h]
  uint32_t work_fifo_ready; // [sp+A0h] [bp-34h]
  freq_tuning_work *works_for_asic; // [sp+A4h] [bp-30h]
  FILE *pFile_1; // [sp+A8h] [bp-2Ch]
  FILE *pFile_0; // [sp+ACh] [bp-28h]
  int chain; // [sp+B0h] [bp-24h]
  send_work_parameter *param; // [sp+B4h] [bp-20h]
  int sleep_count; // [sp+B8h] [bp-1Ch]
  int j; // [sp+BCh] [bp-18h]
  uint32_t work_id; // [sp+C0h] [bp-14h]
  int pattern; // [sp+C4h] [bp-10h]
  int core; // [sp+C8h] [bp-Ch]
  int asic; // [sp+CCh] [bp-8h]

  memset(buf_vil, 0, sizeof(buf_vil));
  work_id = 0;
  sleep_count = 0;
  param = (send_work_parameter *)args;
  if ( *((_DWORD *)args + 1) )
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(
          pFile,
          "%s:%d:%s: Send work for chain %d already done.\n",
          "freq_tuning.c",
          901,
          "freq_tuning_send_work_one_chain",
          param->chain);
      }

      fclose(pFile);
    }
  }
  else
  {
    cgtime(&start);
    chain = param->chain;
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_0 = fopen(log_file, "a+");
      if ( pFile_0 )
      {
        fprintf(
          pFile_0,
          "%s:%d:%s: Frequency tuning: send work for chain %d\n",
          "freq_tuning.c",
          909,
          "freq_tuning_send_work_one_chain",
          chain);
      }

      fclose(pFile_0);
    }

    for ( asic = 0; asic <= 47; ++asic )
    {
      works_for_asic = g_works[asic];
      for ( core = 0; core < 672; ++core )
      {
        for ( pattern = 0; pattern <= 0; ++pattern )
        {
          while ( 1 )
          {
            work_fifo_ready = get_buffer_space();
            if ( (work_fifo_ready & (1 << chain)) != 0 )
            {
              break;
            }

            usleep(1000u);
            ++sleep_count;
          }

          memset(buf_vil, 0, sizeof(buf_vil));
          work_for_pattern = &works_for_asic[core + pattern];
          memset(&work_vil_1387, 0, sizeof(work_vil_1387));
          work_vil_1387.work_type = 1;
          work_vil_1387.chain_id = ~((unsigned int)~((char)chain << 25) >> 25);
          work_vil_1387.work_count = work_id & 0x7F | (pattern << 7);
          v1 = *(_DWORD *)&work_for_pattern->data[4];
          v2 = *(_DWORD *)&work_for_pattern->data[8];
          *(_DWORD *)work_vil_1387.data = *(_DWORD *)work_for_pattern->data;
          *(_DWORD *)&work_vil_1387.data[4] = v1;
          *(_DWORD *)&work_vil_1387.data[8] = v2;
          v3 = *(_DWORD *)&work_for_pattern->midstate[4];
          v4 = *(_DWORD *)&work_for_pattern->midstate[8];
          v5 = *(_DWORD *)&work_for_pattern->midstate[12];
          *(_DWORD *)work_vil_1387.midstate = *(_DWORD *)work_for_pattern->midstate;
          *(_DWORD *)&work_vil_1387.midstate[4] = v3;
          *(_DWORD *)&work_vil_1387.midstate[8] = v4;
          *(_DWORD *)&work_vil_1387.midstate[12] = v5;
          v6 = *(_DWORD *)&work_for_pattern->midstate[20];
          v7 = *(_DWORD *)&work_for_pattern->midstate[24];
          v8 = *(_DWORD *)&work_for_pattern->midstate[28];
          *(_DWORD *)&work_vil_1387.midstate[16] = *(_DWORD *)&work_for_pattern->midstate[16];
          *(_DWORD *)&work_vil_1387.midstate[20] = v6;
          *(_DWORD *)&work_vil_1387.midstate[24] = v7;
          *(_DWORD *)&work_vil_1387.midstate[28] = v8;
          buf_vil[0] = ((unsigned __int8)~((unsigned int)~((char)chain << 25) >> 25) << 16)
                     | 0x1000000
                     | (work_vil_1387.reserved1[0] << 8)
                     | work_vil_1387.reserved1[1];
          buf_vil[1] = work_vil_1387.work_count;
          for ( j = 2; (unsigned int)j <= 4; ++j )
          {
            buf_vil[j] = (*(&work_vil_1387.work_type + 4 * j) << 24)
                       | (work_vil_1387.reserved1[4 * j - 1] << 16)
                       | (work_vil_1387.reserved1[4 * j] << 8)
                       | work_vil_1387.reserved1[4 * j + 1];
          }

          for ( j = 5; (unsigned int)j <= 12; ++j )
          {
            buf_vil[j] = (*(&work_vil_1387.work_type + 4 * j) << 24)
                       | (work_vil_1387.reserved1[4 * j - 1] << 16)
                       | (work_vil_1387.reserved1[4 * j] << 8)
                       | work_vil_1387.reserved1[4 * j + 1];
          }

          set_TW_write_command_vil(buf_vil);
          ++send_work_num[chain];
          memcpy(
            &g_work_for_hw_check[chain][work_id++],
            work_for_pattern,
            sizeof(g_work_for_hw_check[chain][work_id++]));
          if ( work_id > 127 )
          {
            work_id = 0;
          }
        }
      }
    }

    param->done = 1;
    cgtime(&end);
    diff = end.tv_sec - start.tv_sec;
    if ( end.tv_usec - start.tv_usec < 0 )
    {
      --diff;
    }

    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_1 = fopen(log_file, "a+");
      if ( pFile_1 )
      {
        fprintf(
          pFile_1,
          "%s:%d:%s: Frequency tuning: send work for chain %d done, time cost %lds, sleep_count = %d\n",
          "freq_tuning.c",
          982,
          "freq_tuning_send_work_one_chain",
          chain,
          diff,
          sleep_count);
      }

      fclose(pFile_1);
    }
  }

  return nullptr;
}
