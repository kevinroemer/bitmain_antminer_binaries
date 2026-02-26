void *__cdecl scanfreq_receive_nonce_register(void *arg)
{
  __int16 nonce_number_in_fifo; // r0
  SCAN_FREQ_WORK *v2; // r2
  unsigned int buf[2]; // [sp+8h] [bp+8h] BYREF
  SCAN_FREQ_WORK *work_1; // [sp+10h] [bp+10h]
  int chainIndex; // [sp+14h] [bp+14h]
  unsigned __int8 which_pattern; // [sp+1Bh] [bp+1Bh]
  unsigned int m_nonce; // [sp+1Ch] [bp+1Ch]
  char ret; // [sp+23h] [bp+23h]
  unsigned int read_loop; // [sp+24h] [bp+24h]
  unsigned int nonce_number; // [sp+28h] [bp+28h]
  unsigned int work_id; // [sp+2Ch] [bp+2Ch]
  uint8_t which_core_nonce; // [sp+32h] [bp+32h]
  uint8_t which_asic_nonce; // [sp+33h] [bp+33h]
  SCAN_FREQ_WORK *work_3; // [sp+34h] [bp+34h]
  SCAN_FREQ_WORK *work_2; // [sp+38h] [bp+38h]
  unsigned int j; // [sp+3Ch] [bp+3Ch]

  work_id = 0;
  j = 0;
  nonce_number = 0;
  read_loop = 0;
  buf[0] = 0;
  buf[1] = 0;
  ret = 0;
  m_nonce = 0;
  which_asic_nonce = 0;
  which_core_nonce = 0;
  which_pattern = 0;
  chainIndex = 0;
  do
  {
LABEL_x76E:
    usleep(1000u);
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
      goto LABEL_x76E;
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
        if ( reg_value_buf.p_wr >= 510 )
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
      if ( (unsigned int)chainIndex <= 15 && dev->chain_exist[chainIndex] && !scanfreq_info.test_done[chainIndex] )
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

        if ( work_id <= 128 )
        {
          m_nonce = scanfreq_info.send_work[chainIndex][work_id].nonce;
          if ( m_nonce == buf[1] )
          {
            if ( which_pattern < scanfreq_info.AsicWorkCount / scanfreq_info.CoreNum )
            {
              if ( scanfreq_info.works[which_asic_nonce][which_pattern
                                                       + scanfreq_info.AsicWorkCount
                                                       / scanfreq_info.CoreNum
                                                       * which_core_nonce].is_nonce_return_back[chainIndex] )
              {
                v2 = &scanfreq_info.works[which_asic_nonce][which_pattern
                                                          + scanfreq_info.AsicWorkCount
                                                          / scanfreq_info.CoreNum
                                                          * which_core_nonce];
                ++v2->is_nonce_return_back[chainIndex];
                ++scanfreq_info.repeated_nonce_num[chainIndex];
              }
              else
              {
                scanfreq_nonce_calc(chainIndex, buf[1]);
                Nonce_Match_1(chainIndex, buf[1], which_pattern);
              }
            }
            else
            {
              ++scanfreq_info.other_nonce_num[chainIndex];
            }
          }
          else
          {
            work_1 = &scanfreq_info.send_work[chainIndex][work_id];
            if ( work_id <= 1 )
            {
              if ( work_id == 1 )
              {
                work_2 = scanfreq_info.send_work[chainIndex];
                work_3 = &scanfreq_info.send_work[chainIndex][127];
              }
              else
              {
                work_2 = &scanfreq_info.send_work[chainIndex][127];
                work_3 = &scanfreq_info.send_work[chainIndex][126];
              }
            }
            else
            {
              work_2 = (SCAN_FREQ_WORK *)&scanfreq_info.ideal_hashrate[3712 * chainIndex + 3 + 29 * work_id];
              work_3 = (SCAN_FREQ_WORK *)&scanfreq_info.chain_nonce_rate[3712 * chainIndex + 6 + 29 * work_id];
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
