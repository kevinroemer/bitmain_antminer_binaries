unsigned int __cdecl check_asic_reg_with_addr_test(
        unsigned int reg,
        unsigned __int8 chip_addr,
        unsigned int chain,
        int check_num)
{
  char tmp42[2048]; // [sp+24h] [bp+14h] BYREF
  int core_id_1; // [sp+824h] [bp+814h]
  int core_id_0; // [sp+828h] [bp+818h]
  int core_id; // [sp+82Ch] [bp+81Ch]
  unsigned __int8 chip_address; // [sp+833h] [bp+823h]
  unsigned int ret_count; // [sp+834h] [bp+824h]
  unsigned int check_count; // [sp+838h] [bp+828h]
  unsigned int reg_buf; // [sp+83Ch] [bp+82Ch]
  unsigned int reg_value_num; // [sp+840h] [bp+830h]
  int nonce_number; // [sp+844h] [bp+834h]
  int cc; // [sp+848h] [bp+838h]
  unsigned int no_reg_time; // [sp+84Ch] [bp+83Ch]
  int last_get_num; // [sp+850h] [bp+840h]
  int get_num; // [sp+854h] [bp+844h]
  int not_reg_data_time; // [sp+858h] [bp+848h]
  int i; // [sp+85Ch] [bp+84Ch]

  not_reg_data_time = 0;
  nonce_number = 0;
  reg_value_num = 0;
  reg_buf = 0;
  check_count = 16 * freq_pll_1393_0[freq_one_board[chain]].freq / 100;
  ret_count = 0;
  get_num = 0;
  last_get_num = 0;
  no_reg_time = 0;
  cc = 20;
  chip_address = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      cgsleep_ms(80);

LABEL_xC444:
      if ( not_reg_data_time <= 4 )
      {
        break;
      }

      if ( get_num >= check_num )
      {
        clear_register_value_buf();
        return 0;
      }

      if ( get_num == last_get_num )
      {
        ++no_reg_time;
      }

      if ( no_reg_time > 5 )
      {
        if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
        {
          snprintf(tmp42, 2048u, "%s: no reg time %d, return\n", "check_asic_reg_with_addr_test", no_reg_time);
          applog(7, tmp42, 0);
        }

        return 0;
      }

      last_get_num = get_num;
      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        snprintf(tmp42, 2048u, "%s: last_get =%d, get=%d\n", "check_asic_reg_with_addr_test", last_get_num, get_num);
        applog(7, tmp42, 0);
      }
    }

    pthread_mutex_lock(&reg_mutex);
    reg_value_num = reg_value_buf.reg_value_num;
    pthread_mutex_unlock(&reg_mutex);
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(tmp42, 2048u, "%s: reg_value_num %d", "check_asic_reg_with_addr_test", reg_value_num);
      applog(7, tmp42, 0);
    }

    if ( reg_value_num <= 510 && reg_value_buf.p_rd <= 510 && reg_value_num || not_reg_data_time > 4 )
    {
      break;
    }

    ++not_reg_data_time;
  }

  if ( not_reg_data_time > 4 )
  {
    return 0;
  }

  get_num += reg_value_num;
  pthread_mutex_lock(&reg_mutex);
  for ( i = 0; ; ++i )
  {
    if ( i >= reg_value_num )
    {
      pthread_mutex_unlock(&reg_mutex);
      goto LABEL_xC444;
    }

    reg_buf = reg_value_buf.reg_buffer[reg_value_buf.p_rd].reg_value;
    chip_address = reg_value_buf.reg_buffer[reg_value_buf.p_rd].chip_address;
    if ( reg_value_buf.reg_buffer[reg_value_buf.p_rd].chain_number != chain || chip_address > 216u )
    {
      ++reg_value_buf.p_rd;
      --reg_value_buf.reg_value_num;
      if ( reg_value_buf.p_rd > 510 )
      {
        reg_value_buf.p_rd = 0;
      }

      continue;
    }

    if ( reg == 64 )
    {
      if ( check_core_register )
      {
        if ( check_core_register == 6 )
        {
          core_id_0 = HIBYTE(reg_buf);
          ret_count = (unsigned __int8)reg_buf;
          core_hash_clock_counter[0][(chain << 8) + (chip_address >> 1)][HIBYTE(reg_buf)] = reg_buf;
          if ( use_syslog || opt_log_output || opt_log_level > 4 )
          {
            snprintf(
              tmp42,
              2048u,
              "chain[%02d] chip[%02d] core[%02d] hash clock counter is 0x%08x",
              reg_value_buf.reg_buffer[reg_value_buf.p_rd].chain_number,
              chip_address >> 1,
              core_id_0,
              ret_count);
            applog(5, tmp42, 0);
          }
        }

        else if ( check_core_register == 5 )
        {
          core_id_1 = HIBYTE(reg_buf);
          core_hash_clock_control[chain][0][HIBYTE(reg_buf)] = reg_buf;
        }
      }
      else
      {
        core_id = HIBYTE(reg_buf);
        core_hash_clock_delay_control[0][(chain << 8) + (chip_address >> 1)][HIBYTE(reg_buf)] = reg_buf;
        if ( cc <= 9 )
        {
          ++cc;
          if ( use_syslog || opt_log_output || opt_log_level > 4 )
          {
            snprintf(
              tmp42,
              2048u,
              "chip %d CORE[%03d] 0x%08x %02x \n",
              chip_address >> 1,
              core_id,
              reg_buf,
              core_hash_clock_delay_control[0][(chain << 8) + (chip_addr >> 1)][core_id]);
            applog(5, tmp42, 0);
          }
        }
      }
    }

    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(
        tmp42,
        2048u,
        "%s: chip %x reg %x reg_buff %x",
        "check_asic_reg_with_addr_test",
        chip_address,
        reg,
        reg_buf);
      applog(7, tmp42, 0);
    }

    ++reg_value_buf.p_rd;
    --reg_value_buf.reg_value_num;
    if ( reg_value_buf.p_rd > 510 )
    {
      reg_value_buf.p_rd = 0;
    }

    if ( reg == 28 )
    {
      break;
    }
  }

  if ( (reg_buf & 0xC0000000) != 0 )
  {
    pthread_mutex_unlock(&reg_mutex);
    clear_register_value_buf();
    return 0;
  }
  else
  {
    pthread_mutex_unlock(&reg_mutex);
    clear_register_value_buf();
    return reg_buf;
  }
}
