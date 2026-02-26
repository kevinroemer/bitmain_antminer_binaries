void *__cdecl scanfreq_send_work(void *arg)
{
  int nonce_fifo_interrupt; // r0
  char tmp42[2048]; // [sp+10h] [bp+8h] BYREF
  unsigned int buf_vil[13]; // [sp+810h] [bp+808h] BYREF
  vil_work_1387 work_vil_1387; // [sp+844h] [bp+83Ch] BYREF
  SCAN_FREQ_WORK *work; // [sp+878h] [bp+870h]
  SCAN_FREQ_WORK *works; // [sp+87Ch] [bp+874h]
  int AsicNum; // [sp+880h] [bp+878h]
  int CoreNum; // [sp+884h] [bp+87Ch]
  unsigned int work_fifo_ready; // [sp+888h] [bp+880h]
  int wait_count; // [sp+88Ch] [bp+884h]
  int last_recv_num; // [sp+890h] [bp+888h]
  unsigned int work_id; // [sp+894h] [bp+88Ch]
  int which_pattern; // [sp+898h] [bp+890h]
  int which_core; // [sp+89Ch] [bp+894h]
  int which_asic; // [sp+8A0h] [bp+898h]
  int chain; // [sp+8A4h] [bp+89Ch]
  int j; // [sp+8A8h] [bp+8A0h]
  int i; // [sp+8ACh] [bp+8A4h]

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
  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    strcpy(tmp42, "start send work\n");
    applog(5, tmp42, 0);
  }

  gBegin_get_nonce = 1;
  nonce_fifo_interrupt = get_nonce_fifo_interrupt();
  set_nonce_fifo_interrupt(nonce_fifo_interrupt | 0x10000);
  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      if ( !scanfreq_info.scan_finished[chain] )
      {
        for ( which_asic = 0; which_asic < AsicNum; ++which_asic )
        {
          works = scanfreq_info.works[which_asic];
          for ( which_core = 0; which_core < CoreNum; ++which_core )
          {
            for ( which_pattern = 0; scanfreq_info.AsicWorkCount / CoreNum > which_pattern; ++which_pattern )
            {
              while ( 1 )
              {
                work_fifo_ready = get_buffer_space();
                if ( (work_fifo_ready & (1 << chain)) != 0 )
                {
                  break;
                }

                usleep(5000u);
              }

              memset(buf_vil, 0, 13u);
              work = &works[which_core * (scanfreq_info.AsicWorkCount / CoreNum) + which_pattern];
              memset(&work_vil_1387, 0, sizeof(work_vil_1387));
              work_vil_1387.work_type = 1;
              work_vil_1387.chain_id = chain | 0x80;
              work_vil_1387.reserved1[0] = 0;
              work_vil_1387.reserved1[1] = 0;
              if ( ++work_id > 127 )
              {
                work_id = 0;
              }

              work_vil_1387.work_count = (which_pattern << 7) | work_id & 0x7F;
              memcpy(&scanfreq_info.send_work[work_id], work, sizeof(scanfreq_info.send_work[work_id]));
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
                buf_vil[j] = work_vil_1387.reserved1[4 * j + 1]
                           | (*(&work_vil_1387.work_type + 4 * j) << 24)
                           | (work_vil_1387.reserved1[4 * j - 1] << 16)
                           | (work_vil_1387.reserved1[4 * j] << 8);
              }

              for ( j = 5; (unsigned int)j <= 12; ++j )
              {
                buf_vil[j] = work_vil_1387.reserved1[4 * j + 1]
                           | (*(&work_vil_1387.work_type + 4 * j) << 24)
                           | (work_vil_1387.reserved1[4 * j - 1] << 16)
                           | (work_vil_1387.reserved1[4 * j] << 8);
              }

              set_TW_write_command_vil(buf_vil);
              ++scanfreq_info.send_work_num[chain];
            }
          }
        }

        if ( use_syslog || opt_log_output || opt_log_level > 4 )
        {
          snprintf(tmp42, 2048u, "Chain[%d] send %d works\n", chain, scanfreq_info.send_work_num[chain]);
          applog(5, tmp42, 0);
        }
      }
    }
  }

  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    strcpy(tmp42, "wait for receiving nonce\n");
    applog(5, tmp42, 0);
  }

  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      if ( !scanfreq_info.scan_finished[chain] )
      {
        last_recv_num = 0;
        wait_count = 0;
        while ( wait_count <= 2 && scanfreq_info.valid_nonce_num[chain] < scanfreq_info.RequiredChainNonce )
        {
          if ( scanfreq_info.valid_nonce_num[chain] == last_recv_num )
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
  return &gBegin_get_nonce;
}
