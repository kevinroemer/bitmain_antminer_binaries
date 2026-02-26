bool __cdecl check_asic_reg_oneChain(int chainIndex, unsigned int reg)
{
  char tmp42[2048]; // [sp+14h] [bp+Ch] BYREF
  char rate_buf[12]; // [sp+824h] [bp+81Ch] BYREF
  unsigned __int8 reg_buf[8]; // [sp+C30h] [bp+C28h]
  unsigned int buf[2]; // [sp+C38h] [bp+C30h]
  uint64_t temp_hash_rate; // [sp+C40h] [bp+C38h]
  int i; // [sp+C4Ch] [bp+C44h]
  unsigned int temp_nonce; // [sp+C50h] [bp+C48h]
  unsigned int reg_value_num; // [sp+C54h] [bp+C4Ch]
  int nonce_number; // [sp+C58h] [bp+C50h]
  int i_0; // [sp+C5Ch] [bp+C54h]
  unsigned __int8 reg_address; // [sp+C63h] [bp+C5Bh]
  int reg_processed_counter; // [sp+C64h] [bp+C5Ch]
  uint64_t tmp_rate; // [sp+C68h] [bp+C60h]
  int read_num; // [sp+C74h] [bp+C6Ch]
  int not_reg_data_time; // [sp+C78h] [bp+C70h]
  int j; // [sp+C7Ch] [bp+C74h]

  not_reg_data_time = 0;
  nonce_number = 0;
  buf[0] = 0;
  buf[1] = 0;
  reg_value_num = 0;
  temp_nonce = 0;
  reg_buf[0] = 0;
  reg_buf[1] = 0;
  reg_buf[2] = 0;
  reg_buf[3] = 0;
  reg_buf[4] = 0;
  read_num = 0;
  tmp_rate = 0;
  reg_processed_counter = 0;

rerun_all:
  clear_register_value_buf();
  tmp_rate = 0;
  i = chainIndex;
  reg_processed_counter = 0;
  read_num = 0;
  if ( dev->chain_exist[chainIndex] == 1 )
  {
    tmp_rate = 0;
    read_asic_register(i, 1u, 0, reg);
    if ( !reg )
    {
      dev->chain_asic_num[i] = 0;
    }

    while ( not_reg_data_time <= 2 )
    {
      cgsleep_ms(300);
      pthread_mutex_lock(&reg_mutex);
      reg_value_num = reg_value_buf.reg_value_num;
      if ( (reg_value_buf.reg_value_num > 510 || reg_value_buf.p_rd > 510) && not_reg_data_time <= 2 )
      {
        ++not_reg_data_time;
        pthread_mutex_unlock(&reg_mutex);
        goto rerun_all;
      }

      if ( not_reg_data_time == 3 )
      {
        pthread_mutex_unlock(&reg_mutex);
        return 1;
      }

      if ( reg_value_num )
      {
        reg_processed_counter += reg_value_num;
        if ( reg_processed_counter > 600 )
        {
          pthread_mutex_unlock(&reg_mutex);
          return 0;
        }

        not_reg_data_time = 0;
        for ( j = 0; j < reg_value_num; ++j )
        {
          if ( reg_value_buf.reg_buffer[reg_value_buf.p_rd].chain_number == i )
          {
            reg_buf[3] = reg_value_buf.reg_buffer[reg_value_buf.p_rd].reg_value;
            reg_buf[2] = BYTE1(reg_value_buf.reg_buffer[reg_value_buf.p_rd].reg_value);
            reg_buf[1] = BYTE2(reg_value_buf.reg_buffer[reg_value_buf.p_rd].reg_value);
            reg_buf[0] = HIBYTE(reg_value_buf.reg_buffer[reg_value_buf.p_rd].reg_value);
            reg_address = *((_BYTE *)&reg_value_buf.reg_value_num + 8 * ++reg_value_buf.p_rd + 2);
            --reg_value_buf.reg_value_num;
            if ( reg_value_buf.p_rd > 510 )
            {
              reg_value_buf.p_rd = 0;
            }

            if ( !reg_address )
            {
              ++dev->chain_asic_num[i];
            }

            if ( reg_address == 8 && opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
            {
              snprintf(
                tmp42,
                2048u,
                "%s: the asic freq is 0x%x\n",
                "check_asic_reg_oneChain",
                reg_value_buf.reg_buffer[reg_value_buf.p_rd].reg_value);
              applog(7, tmp42, 0);
            }

            if ( reg == 8 )
            {
              temp_hash_rate = 0;
              for ( i_0 = 0; i_0 <= 3; ++i_0 )
              {
                sprintf(&rate_buf[2 * i_0], "%02x", reg_buf[i_0]);
              }

              if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
              {
                snprintf(tmp42, 2048u, "%s: hashrate is %s\n", "check_asic_reg_oneChain", rate_buf);
                applog(7, tmp42, 0);
              }

              temp_hash_rate = (__int64)strtol(rate_buf, nullptr, 16) << 24;
              tmp_rate += temp_hash_rate;
              ++read_num;
            }
          }
          else
          {
            ++reg_value_buf.p_rd;
            --reg_value_buf.reg_value_num;
            if ( reg_value_buf.p_rd > 510 )
            {
              reg_value_buf.p_rd = 0;
            }
          }
        }

        if ( !reg_address && dev->chain_asic_num[i] == 108 )
        {
          pthread_mutex_unlock(&reg_mutex);
          break;
        }
      }
      else
      {
        cgsleep_ms(100);
        ++not_reg_data_time;
      }

      pthread_mutex_unlock(&reg_mutex);
    }

    not_reg_data_time = 0;
    if ( !reg_address && dev->chain_asic_num[i] > (unsigned int)dev->max_asic_num_in_one_chain )
    {
      dev->max_asic_num_in_one_chain = dev->chain_asic_num[i];
    }

    if ( dev->chain_asic_num[i] == read_num )
    {
      rate[i] = tmp_rate;
      suffix_string_soc(rate[i], &displayed_rate[32 * i], 32u, 6, 0);
      rate_error[i] = 0;
      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        snprintf(tmp42, 2048u, "%s: chain %d hashrate is %s\n", "check_asic_reg_oneChain", i, &displayed_rate[32 * i]);
        applog(7, tmp42, 0);
      }
    }

    if ( (!read_num || status_error) && (++rate_error[i] > 3 || status_error) )
    {
      rate[i] = 0;
      suffix_string_soc(rate[i], &displayed_rate[32 * i], 32u, 6, 0);
    }

    clear_register_value_buf();
  }

  return 1;
}
