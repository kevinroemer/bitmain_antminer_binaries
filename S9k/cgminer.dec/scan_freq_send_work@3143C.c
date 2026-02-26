void scan_freq_send_work()
{
  int nonce_fifo_interrupt; // r0
  unsigned int buf_vil[13]; // [sp+10h] [bp+0h] BYREF
  vil_work_1387 work_vil_1387; // [sp+44h] [bp+34h] BYREF
  SCAN_FREQ_WORK *work; // [sp+78h] [bp+68h]
  SCAN_FREQ_WORK *works; // [sp+7Ch] [bp+6Ch]
  int column; // [sp+80h] [bp+70h]
  FILE *pFile_0; // [sp+84h] [bp+74h]
  FILE *pFile_1; // [sp+88h] [bp+78h]
  FILE *pFile; // [sp+8Ch] [bp+7Ch]
  int AsicNum; // [sp+90h] [bp+80h]
  int CoreNum; // [sp+94h] [bp+84h]
  unsigned int work_fifo_ready; // [sp+98h] [bp+88h]
  int wait_count; // [sp+9Ch] [bp+8Ch]
  int last_recv_num; // [sp+A0h] [bp+90h]
  unsigned int work_id; // [sp+A4h] [bp+94h]
  int which_pattern; // [sp+A8h] [bp+98h]
  int which_core; // [sp+ACh] [bp+9Ch]
  int which_asic; // [sp+B0h] [bp+A0h]
  int chain; // [sp+B4h] [bp+A4h]
  int j; // [sp+B8h] [bp+A8h]
  int i; // [sp+BCh] [bp+ACh]
  _BYTE vars0[8]; // [sp+C0h] [bp+B0h] BYREF

  chain = 0;
  which_asic = 0;
  which_core = 0;
  which_pattern = 0;
  work_fifo_ready = 0;
  work_id = 0;
  memset(buf_vil, 0, sizeof(buf_vil));
  CoreNum = scanfreq_info.CoreNum;
  AsicNum = scanfreq_info.AsicNum;
  last_recv_num = 0;
  wait_count = 0;
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: start send work\n", "freq_scan.c", 962, "scan_freq_send_work");
    }

    fclose(pFile);
  }

  gBegin_get_nonce = 1;
  nonce_fifo_interrupt = get_nonce_fifo_interrupt();
  set_nonce_fifo_interrupt(nonce_fifo_interrupt | 0x10000);
  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      if ( !scanfreq_info.test_done[chain] )
      {
        for ( which_asic = 0; which_asic < AsicNum; ++which_asic )
        {
          if ( check_column_nonce )
          {
            column = get_logical_column_by_chip_no(which_asic);
            if ( column != scanfreq_info.current_column[chain] || scanfreq_info.current_column_finish[chain][column] )
            {
              continue;
            }
          }

          works = scanfreq_info.works[which_asic];
          for ( which_core = 0; which_core < CoreNum; ++which_core )
          {
            for ( which_pattern = 0; which_pattern < scanfreq_info.AsicWorkCount / CoreNum; ++which_pattern )
            {
              while ( 1 )
              {
                work_fifo_ready = get_buffer_space();
                if ( (work_fifo_ready & (1 << chain)) != 0 )
                {
                  break;
                }

                usleep(1000u);
              }

              memset(buf_vil, 0, sizeof(buf_vil));
              work = &works[which_pattern + which_core * (scanfreq_info.AsicWorkCount / CoreNum)];
              memset(&work_vil_1387, 0, sizeof(work_vil_1387));
              work_vil_1387.work_type = 1;
              work_vil_1387.chain_id = chain | 0x80;
              work_vil_1387.reserved1[0] = 0;
              work_vil_1387.reserved1[1] = 0;
              if ( ++work_id > 127 )
              {
                work_id = 0;
              }

              work_vil_1387.work_count = work_id & 0x7F | (which_pattern << 7);
              memcpy(&scanfreq_info.send_work[chain][work_id], work, sizeof(scanfreq_info.send_work[chain][work_id]));
              for ( i = 0; i <= 11; ++i )
              {
                work_vil_1387.data[i] = work->data[i];
              }

              for ( i = 0; i <= 31; ++i )
              {
                work_vil_1387.midstate[i] = work->midstate[i];
              }

              buf_vil[0] = _byteswap_ulong(*(unsigned int *)&work_vil_1387.work_type);
              buf_vil[1] = work_vil_1387.work_count;
              for ( j = 2; (unsigned int)j <= 4; ++j )
              {
                buf_vil[j] = ((unsigned __int8)vars0[4 * j - 122] << 8)
                           | ((unsigned __int8)vars0[4 * j - 124] << 24)
                           | ((unsigned __int8)vars0[4 * j - 123] << 16)
                           | (unsigned __int8)vars0[4 * j - 121];
              }

              for ( j = 5; (unsigned int)j <= 12; ++j )
              {
                buf_vil[j] = ((unsigned __int8)vars0[4 * j - 122] << 8)
                           | ((unsigned __int8)vars0[4 * j - 124] << 24)
                           | ((unsigned __int8)vars0[4 * j - 123] << 16)
                           | (unsigned __int8)vars0[4 * j - 121];
              }

              set_TW_write_command_vil(buf_vil);
              ++scanfreq_info.send_work_num[chain];
            }
          }
        }

        if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile_0 = fopen(log_file, "a+");
          if ( pFile_0 )
          {
            fprintf(
              pFile_0,
              "%s:%d:%s: Chain[%d] send %d works\n",
              "freq_scan.c",
              1052,
              "scan_freq_send_work",
              chain,
              scanfreq_info.send_work_num[chain]);
          }

          fclose(pFile_0);
        }
      }
    }
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_1 = fopen(log_file, "a+");
    if ( pFile_1 )
    {
      fprintf(pFile_1, "%s:%d:%s: wait for receiving nonce\n", "freq_scan.c", 1056, "scan_freq_send_work");
    }

    fclose(pFile_1);
  }

  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      if ( !scanfreq_info.test_done[chain] )
      {
        last_recv_num = 0;
        wait_count = 0;
        while ( wait_count <= 2 && scanfreq_info.valid_nonce_num[chain] < scanfreq_info.RequiredChainNonce )
        {
          if ( last_recv_num == scanfreq_info.valid_nonce_num[chain] )
          {
            ++wait_count;
          }
          else
          {
            wait_count = 0;
            last_recv_num = scanfreq_info.valid_nonce_num[chain];
          }

          usleep(100000u);
        }
      }
    }
  }

  gBegin_get_nonce = 0;
}
