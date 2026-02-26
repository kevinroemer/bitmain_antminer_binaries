void *__cdecl __noreturn scanfreq_receive_nonce_register(void *arg)
{
  __int16 nonce_number_in_fifo; // r0
  SCAN_FREQ_WORK *v2; // r2
  unsigned int buf[2]; // [sp+Ch] [bp+Ch] BYREF
  SCAN_FREQ_WORK *work_1; // [sp+14h] [bp+14h]
  int chainIndex; // [sp+18h] [bp+18h]
  unsigned __int8 which_pattern; // [sp+1Dh] [bp+1Dh]
  unsigned __int8 nonce_index; // [sp+1Eh] [bp+1Eh]
  unsigned __int8 whose_nonce; // [sp+1Fh] [bp+1Fh]
  unsigned int which_nonce; // [sp+20h] [bp+20h]
  unsigned int m_nonce; // [sp+24h] [bp+24h]
  unsigned int which_asic; // [sp+28h] [bp+28h]
  char *buf_hex; // [sp+2Ch] [bp+2Ch]
  unsigned int reg_loop_back; // [sp+30h] [bp+30h]
  unsigned int reg_reg_value_num; // [sp+34h] [bp+34h]
  unsigned int reg_p_rd; // [sp+38h] [bp+38h]
  unsigned int reg_p_wr; // [sp+3Ch] [bp+3Ch]
  unsigned int nonce_loop_back; // [sp+40h] [bp+40h]
  unsigned int nonce_nonce_num; // [sp+44h] [bp+44h]
  unsigned int nonce_p_rd; // [sp+48h] [bp+48h]
  unsigned int nonce_p_wr; // [sp+4Ch] [bp+4Ch]
  char ret; // [sp+53h] [bp+53h]
  unsigned int read_loop; // [sp+54h] [bp+54h]
  unsigned int nonce_number; // [sp+58h] [bp+58h]
  unsigned int n; // [sp+5Ch] [bp+5Ch]
  unsigned int m; // [sp+60h] [bp+60h]
  unsigned int i; // [sp+64h] [bp+64h]
  unsigned int *data_addr; // [sp+68h] [bp+68h]
  unsigned int work_id; // [sp+6Ch] [bp+6Ch]
  unsigned __int8 which_core_nonce; // [sp+72h] [bp+72h]
  unsigned __int8 which_asic_nonce; // [sp+73h] [bp+73h]
  SCAN_FREQ_WORK *work_3; // [sp+74h] [bp+74h]
  SCAN_FREQ_WORK *work_2; // [sp+78h] [bp+78h]
  unsigned int j; // [sp+7Ch] [bp+7Ch]

  work_id = 0;
  data_addr = nullptr;
  i = 0;
  j = 0;
  m = 0;
  n = 0;
  nonce_number = 0;
  read_loop = 0;
  buf[0] = 0;
  buf[1] = 0;
  ret = 0;
  nonce_p_wr = 0;
  nonce_p_rd = 0;
  nonce_nonce_num = 0;
  nonce_loop_back = 0;
  reg_p_wr = 0;
  reg_p_rd = 0;
  reg_reg_value_num = 0;
  reg_loop_back = 0;
  buf_hex = nullptr;
  which_asic = 0;
  m_nonce = 0;
  which_nonce = 0;
  which_asic_nonce = 0;
  which_core_nonce = 0;
  whose_nonce = 0;
  nonce_index = 0;
  which_pattern = 0;
  chainIndex = 0;
  do
  {
LABEL_x14E:
    usleep(1000u);
    i = 0;
    read_loop = 0;
    nonce_number_in_fifo = get_nonce_number_in_fifo();
    nonce_number = nonce_number_in_fifo & 0x1FF;
  }
  while ( (nonce_number_in_fifo & 0x1FF) == 0 );

  read_loop = nonce_number;
  for ( j = 0; ; ++j )
  {
    if ( j >= read_loop )
    {
      goto LABEL_x14E;
    }

    get_return_nonce(buf);
    if ( (buf[0] & 2147483648) == 0 )
    {
      if ( reg_value_buf.reg_value_num <= 510 && reg_value_buf.p_wr <= 510 )
      {
        pthread_mutex_lock(&reg_mutex);
        reg_value_buf.reg_buffer[reg_value_buf.p_wr].reg_value = buf[1];
        reg_value_buf.reg_buffer[reg_value_buf.p_wr].crc = HIBYTE(buf[0]) & 0x1F;
        reg_value_buf.reg_buffer[reg_value_buf.p_wr].chip_address = BYTE2(buf[0]);
        reg_value_buf.reg_buffer[reg_value_buf.p_wr].reg_address = BYTE1(buf[0]);
        reg_value_buf.reg_buffer[reg_value_buf.p_wr].chain_number = buf[0] & 0xF;
        if ( reg_value_buf.p_wr > 509 )
        {
          reg_value_buf.p_wr = 0;
        }
        else
        {
          ++reg_value_buf.p_wr;
        }

        if ( reg_value_buf.reg_value_num > 510 )
        {
          reg_value_buf.reg_value_num = 511;
        }
        else
        {
          ++reg_value_buf.reg_value_num;
        }

        pthread_mutex_unlock(&reg_mutex);
      }
      else
      {
        clear_register_value_buf();
      }
    }

    else if ( gBegin_get_nonce && (buf[0] & 0x80) != 0 && (buf[0] & 0x40) == 0 && (buf[0] & 0x20) == 0 )
    {
      chainIndex = buf[0] & 0xF;
      if ( (unsigned int)chainIndex <= 15 && dev->chain_exist[chainIndex] && !scanfreq_info.scan_finished[chainIndex] )
      {
        ++scanfreq_info.ret_nonce_num[chainIndex];
        which_pattern = (unsigned int)(HIWORD(buf[0]) & 0x7FFF) >> 7;
        work_id = BYTE2(buf[0]) & 0x7F;
        if ( dev->addrInterval )
        {
          which_asic_nonce = HIBYTE(buf[1]) / dev->addrInterval;
          which_core_nonce = buf[1];
          if ( which_asic_nonce >= scanfreq_info.AsicNum )
          {
            continue;
          }
        }
        else
        {
          which_asic_nonce = buf[1] >> 26;
          if ( which_asic_nonce >= scanfreq_info.AsicNum )
          {
            continue;
          }
        }

        whose_nonce = which_asic_nonce;
        nonce_index = which_asic_nonce;
        if ( work_id <= 128 )
        {
          m_nonce = scanfreq_info.send_work[work_id].nonce;
          if ( buf[1] == m_nonce )
          {
            if ( which_pattern < scanfreq_info.AsicWorkCount / scanfreq_info.CoreNum )
            {
              if ( scanfreq_info.works[which_asic_nonce][scanfreq_info.AsicWorkCount
                                                       / scanfreq_info.CoreNum
                                                       * which_core_nonce
                                                       + which_pattern].is_nonce_return_back[chainIndex] )
              {
                v2 = &scanfreq_info.works[which_asic_nonce][scanfreq_info.AsicWorkCount
                                                          / scanfreq_info.CoreNum
                                                          * which_core_nonce
                                                          + which_pattern];
                ++v2->is_nonce_return_back[chainIndex];
                ++scanfreq_info.repeated_nonce_num[chainIndex];
              }
              else
              {
                Nonce_Match(chainIndex, buf[1], which_pattern);
              }
            }
            else
            {
              ++scanfreq_info.other_nonce_num[chainIndex];
            }
          }
          else
          {
            work_1 = &scanfreq_info.send_work[work_id];
            if ( work_id <= 1 )
            {
              if ( work_id == 1 )
              {
                work_2 = (SCAN_FREQ_WORK *)(&scanfreq_info + 272308);
                work_3 = (SCAN_FREQ_WORK *)(&scanfreq_info + 287040);
              }
              else
              {
                work_2 = (SCAN_FREQ_WORK *)(&scanfreq_info + 287040);
                work_3 = (SCAN_FREQ_WORK *)(&scanfreq_info + 286924);
              }
            }
            else
            {
              work_2 = (SCAN_FREQ_WORK *)&scanfreq_info.scan_success[116 * work_id];
              work_3 = (SCAN_FREQ_WORK *)&scanfreq_info.pass_freq_index[29 * work_id + 3];
            }

            ret = check_hw(work_1, buf[1], 0);
            if ( ret )
            {
              ret = check_hw(work_2, buf[1], 0);
              if ( ret )
              {
                ret = check_hw(work_3, buf[1], 0);
                if ( ret )
                {
                  ++scanfreq_info.HW_nonce_num[chainIndex];
                }
                else
                {
                  ++scanfreq_info.other_nonce_num[chainIndex];
                }
              }
              else
              {
                ++scanfreq_info.other_nonce_num[chainIndex];
              }
            }
            else
            {
              ++scanfreq_info.other_nonce_num[chainIndex];
            }
          }
        }
        else
        {
          printf("Error: work_id=%d\n", work_id);
        }
      }
    }
  }
}
