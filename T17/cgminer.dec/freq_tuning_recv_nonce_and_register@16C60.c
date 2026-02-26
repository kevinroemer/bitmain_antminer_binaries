void *__cdecl freq_tuning_recv_nonce_and_register(void *arg)
{
  __int16 nonce_number_in_fifo; // r0
  nonce_format_t nonce; // [sp+Ch] [bp-40h]
  uint32_t buf[2]; // [sp+10h] [bp-3Ch] BYREF
  uint32_t target_nonce; // [sp+18h] [bp-34h]
  freq_tuning_work *work; // [sp+1Ch] [bp-30h]
  int core; // [sp+20h] [bp-2Ch]
  int asic; // [sp+24h] [bp-28h]
  int pattern; // [sp+28h] [bp-24h]
  uint32_t work_id; // [sp+2Ch] [bp-20h]
  uint32_t nonce_num; // [sp+30h] [bp-1Ch]
  freq_tuning_info *freq_info; // [sp+34h] [bp-18h]
  int chain; // [sp+38h] [bp-14h]
  uint32_t loop; // [sp+3Ch] [bp-10h]

  freq_info = (freq_tuning_info *)arg;
  while ( 1 )
  {
    do
    {
      usleep(1000u);
      nonce_number_in_fifo = get_nonce_number_in_fifo();
      nonce_num = nonce_number_in_fifo & 0x1FF;
    }
    while ( (nonce_number_in_fifo & 0x1FF) == 0 );

    for ( loop = 0; loop < nonce_num; ++loop )
    {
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

      else if ( gBegin_get_nonce )
      {
        if ( (buf[0] & 0x80) == 0 || (buf[0] & 0x40) != 0 || (buf[0] & 0x20) != 0 )
        {
          if ( (buf[0] & 0x40) != 0 )
          {
            ++crc_err_nonce_num[chain];
          }

          if ( (buf[0] & 0x20) != 0 )
          {
            ++err_nonce_num[chain];
          }

          if ( (buf[0] & 0x80) != 0 )
          {
            ++invalid_nonce_num[chain];
          }

          ++extra_nonce_num[chain];
        }
        else
        {
          ++nonce_recv_num_all;
          chain = buf[0] & 0xF;
          if ( (unsigned int)chain <= 15 && dev->chain_exist[chain] && !freq_info->test_done[chain] )
          {
            pattern = (unsigned __int16)(HIWORD(buf[0]) & 0x7FFF) >> 7;
            work_id = BYTE2(buf[0]) & 0x7F;
            nonce.u = (nonce_format_t::$9B741C527EBF5F8211572955528A4715)buf[1];
            asic = get_asic_id((nonce_format_t)buf[1]);
            core = get_core_id(nonce);
            if ( asic <= 47 )
            {
              if ( pattern <= 0 )
              {
                work = &g_works[asic][core + pattern];
                target_nonce = work->nonce;
                if ( target_nonce == nonce.v )
                {
                  if ( (((int)g_pattern_status[chain][asic][core] >> pattern) & 1) != 0 )
                  {
                    ++repeated_nonce_num[chain];
                  }
                  else
                  {
                    g_pattern_status[chain][asic][core] |= 1 << pattern;
                    ++asic_nonce_num[chain][asic];
                    ++valid_nonce_num[chain];
                    ++asic_core_nonce_num[0][(chain << 7) + asic][core];
                  }
                }
                else
                {
                  if ( freq_tuning_check_hw(&g_work_for_hw_check[chain][work_id], buf[1]) )
                  {
                    ++chain_hw_num[chain];
                  }

                  ++extra_nonce_num[chain];
                }
              }
              else
              {
                ++extra_nonce_num[chain];
              }
            }
            else
            {
              ++asic_invalid_num;
            }
          }
          else
          {
            ++chain_invalid_num;
          }
        }
      }
    }
  }
}
