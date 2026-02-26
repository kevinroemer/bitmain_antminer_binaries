bool __cdecl check_asic_reg(unsigned int reg)
{
  double v1; // d0
  int v3; // r6
  char displayed_rate_asic[32]; // [sp+14h] [bp+Ch] BYREF
  char tmp42[2048]; // [sp+34h] [bp+2Ch] BYREF
  char rate_buf[12]; // [sp+844h] [bp+83Ch] BYREF
  unsigned __int8 reg_buf[8]; // [sp+C50h] [bp+C48h] BYREF
  unsigned int buf[2]; // [sp+C58h] [bp+C50h]
  uint64_t temp_hash_rate; // [sp+C60h] [bp+C58h]
  unsigned __int8 crc_value; // [sp+C6Fh] [bp+C67h]
  int reg_value; // [sp+C70h] [bp+C68h]
  unsigned int temp_nonce; // [sp+C74h] [bp+C6Ch]
  unsigned int reg_value_num; // [sp+C78h] [bp+C70h]
  int nonce_number; // [sp+C7Ch] [bp+C74h]
  int ii; // [sp+C80h] [bp+C78h]
  int reg_processed_counter; // [sp+C84h] [bp+C7Ch]
  uint64_t tmp_rate; // [sp+C88h] [bp+C80h]
  unsigned __int8 reg_address; // [sp+C97h] [bp+C8Fh]
  int read_num; // [sp+C98h] [bp+C90h]
  int not_reg_data_time; // [sp+C9Ch] [bp+C94h]
  int j; // [sp+CA0h] [bp+C98h]
  int i; // [sp+CA4h] [bp+C9Ch]

  not_reg_data_time = 0;
  nonce_number = 0;
  buf[0] = 0;
  buf[1] = 0;
  reg_value_num = 0;
  temp_nonce = 0;
  memset(reg_buf, 0, 7);
  read_num = 0;
  reg_value = 0;
  reg_address = 0;
  tmp_rate = 0;
  reg_processed_counter = 0;
  crc_value = 0;

rerun_all:
  clear_register_value_buf();
  tmp_rate = 0;
  for ( i = 0; i <= 15; ++i )
  {
    if ( dev->chain_exist[i] == 1 && (use_syslog || opt_log_output || opt_log_level > 4) )
    {
      snprintf(tmp42, 2048u, "+Check asic reg, chain[%d] exist\n", i);
      applog(5, tmp42, 0);
    }
  }

  for ( i = 0; ; ++i )
  {
    if ( i > 15 )
    {
      return 1;
    }

    reg_processed_counter = 0;
    read_num = 0;
    if ( dev->chain_exist[i] == 1 )
    {
      break;
    }

LABEL_xB704:
    ;
  }

  tmp_rate = 0;
  read_asic_register(i, 1u, 0, reg);
  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    snprintf(tmp42, 2048u, "!!Check asic reg, read asic chain[%d], reg=0x%x\n", i, reg);
    applog(5, tmp42, 0);
  }

  if ( !reg )
  {
    dev->chain_asic_num[i] = 0;
  }

  if ( reg == 8 && (use_syslog || opt_log_output || opt_log_level > 4) )
  {
    snprintf(tmp42, 2048u, "\nget RT hashrate from Chain[%d]: (asic index start from 1-%d)\n", i, 108);
    applog(5, tmp42, 0);
  }

  while ( 1 )
  {
    if ( not_reg_data_time > 2 )
    {
      goto LABEL_xB572;
    }

    cgsleep_ms(300);
    pthread_mutex_lock(&reg_mutex);
    reg_value_num = reg_value_buf.reg_value_num;
    if ( (reg_value_buf.reg_value_num > 510 || reg_value_buf.p_rd > 510) && not_reg_data_time <= 2 )
    {
      ++not_reg_data_time;
      pthread_mutex_unlock(&reg_mutex);
      if ( use_syslog || opt_log_output || opt_log_level > 4 )
      {
        strcpy(tmp42, "!!not_reg_data_time ++\n");
        applog(5, tmp42, 0);
      }

      goto rerun_all;
    }

    if ( not_reg_data_time == 3 )
    {
      pthread_mutex_unlock(&reg_mutex);
      if ( use_syslog || opt_log_output || opt_log_level > 4 )
      {
        strcpy(tmp42, "!!not_reg_data_time is 3, return\n");
        applog(5, tmp42, 0);
      }

      return 1;
    }

    if ( use_syslog || opt_log_output || opt_log_level > 4 )
    {
      snprintf(tmp42, 2048u, "!!reg_value_num = %d\n", reg_value_num);
      applog(5, tmp42, 0);
    }

    if ( !reg_value_num )
    {
      cgsleep_ms(100);
      ++not_reg_data_time;
      goto LABEL_xB558;
    }

    reg_processed_counter += reg_value_num;
    if ( reg_processed_counter > 600 )
    {
      break;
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
        reg_address = reg_value_buf.reg_buffer[reg_value_buf.p_rd].reg_address;
        reg_value = *(&reg_value_buf.p_rd + 2 * ++reg_value_buf.p_rd);
        --reg_value_buf.reg_value_num;
        if ( reg_value_buf.p_rd > 510 )
        {
          reg_value_buf.p_rd = 0;
        }

        if ( !reg_address )
        {
          if ( reg_value >> 16 == 5011 )
          {
            ++dev->chain_asic_num[i];
          }

          if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
          {
            snprintf(tmp42, 2048u, "chain[%02d] num[%d]: the asic CHIP_ADDRESS is 0x%08x\n", i, j, reg_value);
            applog(7, tmp42, 0);
          }
        }

        if ( reg_address == 8 && (use_syslog || opt_log_output || opt_log_level > 4) )
        {
          snprintf(
            tmp42,
            2048u,
            "chain[%d]: the asic freq is 0x%x\n",
            i,
            reg_value_buf.reg_buffer[reg_value_buf.p_rd].reg_value);
          applog(5, tmp42, 0);
        }

        if ( reg_address == 20 )
        {
          ++read_num;
          if ( use_syslog || opt_log_output || opt_log_level > 4 )
          {
            snprintf(
              tmp42,
              2048u,
              "chain[%02d] chip[%02d]: the asic TICKET_MASK is 0x%08x\n",
              i,
              read_num,
              reg_value_buf.reg_buffer[reg_value_buf.p_rd].reg_value);
            applog(5, tmp42, 0);
          }
        }

        if ( reg_address == 16 )
        {
          ++read_num;
          if ( use_syslog || opt_log_output || opt_log_level > 4 )
          {
            snprintf(
              tmp42,
              2048u,
              "chain[%02d] chip[%02d]: the asic HASH_COUNTING_NUMBER is 0x%08x\n",
              i,
              read_num,
              reg_value_buf.reg_buffer[reg_value_buf.p_rd].reg_value);
            applog(5, tmp42, 0);
          }
        }

        if ( reg_address == 16 )
        {
          ++read_num;
          if ( use_syslog || opt_log_output || opt_log_level > 4 )
          {
            snprintf(
              tmp42,
              2048u,
              "chain[%02d] chip[%02d]: the asic START_NONCE_OFFSET is 0x%08x\n",
              i,
              read_num,
              reg_value_buf.reg_buffer[reg_value_buf.p_rd].reg_value);
            applog(5, tmp42, 0);
          }
        }

        if ( reg_address == 4 )
        {
          temp_hash_rate = 0;
          if ( ++read_num <= 108 )
          {
            for ( ii = 0; ii <= 3; ++ii )
            {
              sprintf(&rate_buf[2 * ii], "%02x", reg_buf[ii]);
            }

            temp_hash_rate = (__int64)strtol(rate_buf, nullptr, 16) << 24;
            tmp_rate += temp_hash_rate;
            suffix_string_soc(temp_hash_rate, displayed_rate_asic, 32u, 6, 0);
            if ( use_syslog || opt_log_output || opt_log_level > 4 )
            {
              snprintf(tmp42, 2048u, "Asic[%02d]=%s ", read_num, displayed_rate_asic);
              applog(5, tmp42, 0);
            }

            v3 = read_num - 1;
            atof(displayed_rate_asic);
            chain_asic_RT[i][v3] = v1;
            if ( ((read_num & 7) == 0 || read_num == 108) && (use_syslog || opt_log_output || opt_log_level > 4) )
            {
              strcpy(tmp42, "\n");
              applog(5, tmp42, 0);
            }
          }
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
      if ( use_syslog || opt_log_output || opt_log_level > 4 )
      {
        snprintf(tmp42, 2048u, "!!chain_asic_num[%d] is CHAIN_ASIC_NUM\n", i);
        applog(5, tmp42, 0);
      }

LABEL_xB572:
      not_reg_data_time = 0;
      if ( !reg && dev->chain_asic_num[i] > (unsigned int)dev->max_asic_num_in_one_chain )
      {
        dev->max_asic_num_in_one_chain = dev->chain_asic_num[i];
      }

      if ( dev->chain_asic_num[i] == read_num )
      {
        rate[i] = tmp_rate;
        suffix_string_soc(rate[i], &displayed_rate[32 * i], 32u, 6, 0);
        rate_error[i] = 0;
      }

      if ( (!read_num || status_error) && (++rate_error[i] > 3 || status_error) )
      {
        rate[i] = 0;
        suffix_string_soc(rate[i], &displayed_rate[32 * i], 32u, 6, 0);
      }

      clear_register_value_buf();
      goto LABEL_xB704;
    }

LABEL_xB558:
    pthread_mutex_unlock(&reg_mutex);
  }

  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    snprintf(tmp42, 2048u, "read asic reg Error on Chain[%d]\n", i);
    applog(5, tmp42, 0);
  }

  pthread_mutex_unlock(&reg_mutex);
  return 0;
}
