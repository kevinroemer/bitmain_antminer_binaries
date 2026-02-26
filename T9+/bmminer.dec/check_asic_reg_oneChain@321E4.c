bool __fastcall check_asic_reg_oneChain(int chainIndex, unsigned int reg)
{
  int v4; // r8
  unsigned int v5; // r12
  unsigned int reg_value_num; // r8
  int v7; // r11
  unsigned int v8; // r3
  unsigned int v9; // r2
  int i; // r9
  char *v11; // r0
  int v12; // r0
  unsigned int v13; // r3
  unsigned __int8 *v14; // r2
  int v15; // r3
  bool v16; // nf
  _BOOL4 v18; // r3
  bool v19; // [sp+4h] [bp-848h]
  int reg_processed_counter; // [sp+1Ch] [bp-830h]
  uint64_t tmp_rate; // [sp+20h] [bp-82Ch]
  int read_num; // [sp+28h] [bp-824h]
  int v23; // [sp+2Ch] [bp-820h]
  unsigned __int8 reg_buf[8]; // [sp+34h] [bp-818h]
  char rate_buf[12]; // [sp+3Ch] [bp-810h] BYREF
  char tmp42[2052]; // [sp+48h] [bp-804h] BYREF

  v23 = chainIndex + 2;
  v4 = 0;
  reg_buf[0] = 0;
  reg_buf[1] = 0;
  reg_buf[2] = 0;
  reg_buf[3] = 0;
  reg_buf[4] = 0;
  while ( 1 )
  {
    clear_register_value_buf();
    if ( *((_DWORD *)&dev->current_job_start_address + v23) != 1 )
    {
      return 1;
    }

    read_asic_register(chainIndex, 1u, 0, reg);
    if ( !reg )
    {
      dev->chain_asic_num[chainIndex] = 0;
    }

    if ( v4 > 2 )
    {
      tmp_rate = 0;
      read_num = 0;
      goto LABEL_x4C8;
    }

    reg_processed_counter = 0;
    tmp_rate = 0;
    read_num = 0;

LABEL_x26C:
    cgsleep_ms(300);
    pthread_mutex_lock(&reg_mutex);
    if ( reg_value_buf.reg_value_num <= 510 && reg_value_buf.p_rd <= 510 )
    {
      break;
    }

    ++v4;
    pthread_mutex_unlock(&reg_mutex);
  }

  if ( !reg_value_buf.reg_value_num )
  {
    ++v4;
    cgsleep_ms(100);
    pthread_mutex_unlock(&reg_mutex);
    if ( v4 != 3 )
    {
      goto LABEL_x26C;
    }

LABEL_x4C8:
    if ( !reg )
    {
      goto LABEL_x53C;
    }

    v13 = dev->chain_asic_num[chainIndex];

LABEL_x4DA:
    if ( v13 == read_num )
    {
      rate[chainIndex] = tmp_rate;
      suffix_string_c5(tmp_rate, &displayed_rate[32 * chainIndex], 32u, 6, v19);
      v18 = opt_debug;
      *(_DWORD *)&show_last_freq[16][4 * chainIndex + 28] = 0;
      if ( v18 && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        snprintf(
          tmp42,
          2048u,
          "%s: chain %d hashrate is %s\n",
          "check_asic_reg_oneChain",
          chainIndex,
          &displayed_rate[32 * chainIndex]);
        applog(7, tmp42, 0);
      }
    }

    if ( !read_num || status_error )
    {
      v14 = &show_last_freq[2][4 * chainIndex + 68];
      v15 = *((_DWORD *)v14 + 886) + 1;
      v16 = *((_DWORD *)v14 + 886) - 2 < 0;
      *((_DWORD *)v14 + 886) = v15;
      if ( !(v16 ^ __OFSUB__(v15, 3) | (v15 == 3)) || status_error )
      {
        rate[chainIndex] = 0;
        suffix_string_c5(0, &displayed_rate[32 * chainIndex], 32u, 6, v19);
      }
    }

    clear_register_value_buf();
    return 1;
  }

  reg_processed_counter += reg_value_buf.reg_value_num;
  if ( reg_processed_counter <= 600 )
  {
    v5 = reg;
    reg_value_num = reg_value_buf.reg_value_num;
    v7 = 0;
    while ( 1 )
    {
      v8 = reg_value_buf.p_rd + 1;
      if ( chainIndex != reg_value_buf.reg_buffer[reg_value_buf.p_rd].chain_number )
      {
        break;
      }

      reg_buf[3] = *(&reg_value_buf.p_rd + 2 * v8);
      reg_buf[2] = BYTE1(reg_value_buf.reg_buffer[reg_value_buf.p_rd].reg_value);
      reg_buf[1] = BYTE2(reg_value_buf.reg_buffer[reg_value_buf.p_rd].reg_value);
      v9 = HIBYTE(*(&reg_value_buf.p_rd + 2 * ++reg_value_buf.p_rd));
      reg_buf[0] = v9;
      --reg_value_buf.reg_value_num;
      if ( reg_value_buf.p_rd > 510 )
      {
        reg_value_buf.p_rd = 0;
      }

      if ( v5 )
      {
        if ( v5 == 12 )
        {
          if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
          {
            snprintf(
              tmp42,
              2048u,
              "%s: the asic freq is 0x%x\n",
              "check_asic_reg_oneChain",
              reg_value_buf.reg_buffer[reg_value_buf.p_rd].reg_value);
            applog(7, tmp42, 0);
            v5 = 12;
          }
        }

        else if ( v5 == 8 )
        {
          for ( i = 0; ; v9 = reg_buf[i] )
          {
            v11 = &rate_buf[2 * i++];
            sprintf(v11, "%02x", v9);
            if ( i == 4 )
            {
              break;
            }
          }

          if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
          {
            snprintf(tmp42, 2048u, "%s: hashrate is %s\n", "check_asic_reg_oneChain", rate_buf);
            applog(7, tmp42, 0);
          }

          ++read_num;
          v12 = strtol(rate_buf, nullptr, 16);
          v5 = 8;
          tmp_rate += (__int64)v12 << 24;
        }

LABEL_x2C8:
        if ( ++v7 == reg_value_num )
        {
          goto LABEL_x352;
        }
      }
      else
      {
        ++v7;
        ++dev->chain_asic_num[chainIndex];
        if ( v7 == reg_value_num )
        {
LABEL_x352:
          reg = v5;
          if ( v5 || dev->chain_asic_num[chainIndex] != 18 )
          {
            v4 = 0;
            pthread_mutex_unlock(&reg_mutex);
            goto LABEL_x26C;
          }

          pthread_mutex_unlock(&reg_mutex);

LABEL_x53C:
          v13 = dev->chain_asic_num[chainIndex];
          if ( dev->max_asic_num_in_one_chain < v13 )
          {
            dev->max_asic_num_in_one_chain = v13;
          }

          goto LABEL_x4DA;
        }
      }
    }

    ++reg_value_buf.p_rd;
    --reg_value_buf.reg_value_num;
    if ( v8 > 510 )
    {
      reg_value_buf.p_rd = 0;
    }

    goto LABEL_x2C8;
  }

  pthread_mutex_unlock(&reg_mutex);
  return 0;
}
