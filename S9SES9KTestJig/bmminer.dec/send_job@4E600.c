int __cdecl send_job(unsigned __int8 *buf, pool *pool)
{
  int dhash_acc_control; // r0
  uint64_t nonce2_start_value; // r2
  int nonce_fifo_interrupt; // r0
  int v6; // r0
  int v7; // r0
  int v8; // r0
  int v9; // r0
  int v10; // r0
  int v11; // r0
  char tmp42[2048]; // [sp+18h] [bp+8h] BYREF
  unsigned int buf2[32]; // [sp+818h] [bp+808h] BYREF
  unsigned __int8 buf1[32]; // [sp+898h] [bp+888h] BYREF
  part_of_job *part_job; // [sp+8B8h] [bp+8A8h]
  unsigned __int8 *coinbase_padding; // [sp+8BCh] [bp+8ACh]
  unsigned __int8 *temp_buf; // [sp+8C0h] [bp+8B0h]
  unsigned __int16 job_length; // [sp+8C4h] [bp+8B4h]
  unsigned __int16 crc; // [sp+8C6h] [bp+8B6h]
  unsigned int j; // [sp+8C8h] [bp+8B8h]
  unsigned int len; // [sp+8CCh] [bp+8BCh]
  int times; // [sp+8D0h] [bp+8C0h]
  unsigned __int8 *merkles_bin; // [sp+8D4h] [bp+8C4h]
  unsigned int coinbase_padding_len; // [sp+8D8h] [bp+8C8h]
  unsigned int i; // [sp+8DCh] [bp+8CCh]

  len = 0;
  i = 0;
  j = 0;
  coinbase_padding_len = 0;
  crc = 0;
  job_length = 0;
  temp_buf = nullptr;
  coinbase_padding = nullptr;
  merkles_bin = nullptr;
  memset(buf1, 0, sizeof(buf1));
  memset(buf2, 0, sizeof(buf2));
  times = 0;
  part_job = nullptr;
  if ( doTestPatten )
  {
    return 0;
  }

  if ( *buf != 82 )
  {
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(tmp42, 2048u, "%s: SEND_JOB_TYPE is wrong : 0x%x\n", "send_job", *buf);
      applog(7, tmp42, 0);
    }

    return -1;
  }

  len = *((_DWORD *)buf + 1);
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "%s: len = 0x%x\n", "send_job", len);
    applog(7, tmp42, 0);
  }

  temp_buf = (unsigned __int8 *)malloc(len + 8);
  if ( !temp_buf )
  {
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(tmp42, 2048u, "%s: malloc buffer failed.\n", "send_job");
      applog(7, tmp42, 0);
    }

    return -2;
  }

  memset(temp_buf, 0, len + 8);
  memcpy(temp_buf, buf, len + 8);
  part_job = (part_of_job *)temp_buf;
  if ( dev->current_job_start_address == job_start_address_1 )
  {
    dev->current_job_start_address = job_start_address_2;
  }
  else
  {
    if ( dev->current_job_start_address != job_start_address_2 )
    {
      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        snprintf(
          tmp42,
          2048u,
          "%s: dev->current_job_start_address = 0x%x, but job_start_address_1 = 0x%x, job_start_address_2 = 0x%x\n",
          "send_job",
          dev->current_job_start_address,
          job_start_address_1,
          job_start_address_2);
        applog(7, tmp42, 0);
      }

      return -3;
    }

    dev->current_job_start_address = job_start_address_1;
  }

  if ( (part_job->coinbase_len & 0x3Fu) <= 55 )
  {
    coinbase_padding_len = ((part_job->coinbase_len >> 6) + 1) << 6;
  }
  else
  {
    coinbase_padding_len = ((part_job->coinbase_len >> 6) + 2) << 6;
  }

  coinbase_padding = (unsigned __int8 *)malloc(coinbase_padding_len);
  if ( !coinbase_padding )
  {
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(tmp42, 2048u, "%s: malloc coinbase_padding failed.\n", "send_job");
      applog(7, tmp42, 0);
    }

    return -4;
  }

  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "%s: coinbase_padding = 0x%x", "send_job", coinbase_padding);
    applog(7, tmp42, 0);
  }

  if ( part_job->merkles_num )
  {
    merkles_bin = (unsigned __int8 *)malloc(32 * part_job->merkles_num);
    if ( !merkles_bin )
    {
      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        snprintf(tmp42, 2048u, "%s: malloc merkles_bin failed.\n", "send_job");
        applog(7, tmp42, 0);
      }

      return -5;
    }

    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(tmp42, 2048u, "%s: merkles_bin = 0x%x", "send_job", merkles_bin);
      applog(7, tmp42, 0);
    }
  }

  memset(coinbase_padding, 0, coinbase_padding_len);
  memcpy(coinbase_padding, buf + 80, part_job->coinbase_len);
  coinbase_padding[part_job->coinbase_len] = -128;
  *(_DWORD *)&coinbase_padding[4 * ((coinbase_padding_len - 4) >> 2)] = (part_job->coinbase_len << 27)
                                                                      | ((8 * (unsigned int)part_job->coinbase_len) >> 24)
                                                                      | (((8 * part_job->coinbase_len) & 0xFF0000u) >> 8)
                                                                      | (((8 * part_job->coinbase_len) & 0xFF00) << 8);
  *(_DWORD *)&coinbase_padding[4 * ((coinbase_padding_len - 8) >> 2)] = 0;
  l_coinbase_padding = c_coinbase_padding;
  c_coinbase_padding = coinbase_padding_len;
  for ( i = 0; i < coinbase_padding_len; ++i )
  {
    *((_BYTE *)dev->current_job_start_address + i) = coinbase_padding[i];
  }

  for ( i = 0; i < coinbase_padding_len; ++i )
  {
    if ( *((unsigned __int8 *)dev->current_job_start_address + i) != coinbase_padding[i]
      && opt_debug
      && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(
        tmp42,
        2048u,
        "%s: coinbase_padding_in_ddr[%d] = 0x%x, but *(coinbase_padding + %d) = 0x%x",
        "send_job",
        i,
        *((unsigned __int8 *)dev->current_job_start_address + i),
        i,
        coinbase_padding[i]);
      applog(7, tmp42, 0);
    }
  }

  l_merkles_num = c_merkles_num;
  c_merkles_num = part_job->merkles_num;
  if ( part_job->merkles_num )
  {
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(tmp42, 2048u, "%s: copy merkle bin into memory ...\n", "send_job");
      applog(7, tmp42, 0);
    }

    memset(merkles_bin, 0, 32 * part_job->merkles_num);
    memcpy(merkles_bin, &buf[part_job->coinbase_len + 80], 32 * part_job->merkles_num);
    for ( i = 0; 32 * (unsigned int)part_job->merkles_num > i; ++i )
    {
      *((_BYTE *)dev->current_job_start_address + coinbase_padding_len + i) = merkles_bin[i];
    }

    for ( i = 0; 32 * (unsigned int)part_job->merkles_num > i; ++i )
    {
      if ( *((unsigned __int8 *)dev->current_job_start_address + coinbase_padding_len + i) != merkles_bin[i]
        && opt_debug
        && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        snprintf(
          tmp42,
          2048u,
          "%s: merkles_in_ddr[%d] = 0x%x, but *(merkles_bin + %d) =0x%x",
          "send_job",
          i,
          *((unsigned __int8 *)dev->current_job_start_address + coinbase_padding_len + i),
          i,
          merkles_bin[i]);
        applog(7, tmp42, 0);
      }
    }
  }

  dhash_acc_control = get_dhash_acc_control();
  set_dhash_acc_control(dhash_acc_control & 0xFFFFFFBF);
  while ( (get_dhash_acc_control() & 0x40) != 0 )
  {
    cgsleep_ms(1);
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(tmp42, 2048u, "%s: run bit is 1 after set it to 0\n", "send_job");
      applog(7, tmp42, 0);
    }

    ++times;
  }

  cgsleep_ms(1);
  if ( dev->current_job_start_address == job_start_address_1 )
  {
    set_job_start_address(PHY_MEM_NONCE2_JOBID_ADDRESS + 2097152);
  }

  else if ( dev->current_job_start_address == job_start_address_2 )
  {
    set_job_start_address(PHY_MEM_NONCE2_JOBID_ADDRESS + 2162688);
  }

  if ( (*((_BYTE *)part_job + 9) & 2) != 0 )
  {
    set_ticket_mask(part_job->asic_diff);
    dev->diff = part_job->asic_diff;
  }

  set_job_id(part_job->job_id);
  set_block_header_version(part_job->bbversion);
  memset(buf2, 0, sizeof(buf2));
  for ( i = 0; i <= 7; ++i )
  {
    buf2[i] = part_job->prev_hash[4 * i]
            | (part_job->prev_hash[4 * i + 3] << 24)
            | (part_job->prev_hash[4 * i + 2] << 16)
            | (part_job->prev_hash[4 * i + 1] << 8);
  }

  set_pre_header_hash(buf2);
  set_time_stamp(part_job->ntime);
  set_target_bits(part_job->nbit);
  j = (unsigned __int8)(coinbase_padding_len >> 6)
    | (part_job->nonce2_offset << 16)
    | ((unsigned __int8)part_job->nonce2_bytes_num << 8);
  set_coinbase_length_and_nonce2_length(j);
  buf2[0] = 0;
  buf2[1] = 0;
  buf2[0] = part_job->nonce2_start_value;
  nonce2_start_value = part_job->nonce2_start_value;
  buf2[1] = HIDWORD(part_job->nonce2_start_value);
  set_work_nonce2(buf2);
  set_merkle_bin_number(part_job->merkles_num);
  job_length = 32 * part_job->merkles_num + coinbase_padding_len;
  set_job_length(job_length);
  cgsleep_ms(1);
  pool->check_asicboost_over = 1;
  pool->support_asicboost = 0;
  if ( !gBegin_get_nonce )
  {
    nonce_fifo_interrupt = get_nonce_fifo_interrupt();
    set_nonce_fifo_interrupt(nonce_fifo_interrupt | 0x10000);
    gBegin_get_nonce = 1;
  }

  if ( (*((_BYTE *)part_job + 9) & 1) != 0 )
  {
    if ( opt_multi_version )
    {
      v8 = get_dhash_acc_control();
      set_dhash_acc_control(v8 | 0x80);
      v9 = get_dhash_acc_control();
      set_dhash_acc_control(((opt_multi_version & 0xF) << 8) | v9 & 0xFFFFF0FF | 0x8060);
    }
    else
    {
      v6 = get_dhash_acc_control();
      set_dhash_acc_control(v6 | 0x80);
      v7 = get_dhash_acc_control();
      set_dhash_acc_control(((opt_multi_version & 0xF) << 8) | v7 & 0xFFFFF0FF | 0x60);
    }
  }

  else if ( opt_multi_version )
  {
    v11 = get_dhash_acc_control();
    set_dhash_acc_control(((opt_multi_version & 0xF) << 8) | v11 & 0xFFFFF0FF | 0x8060);
  }
  else
  {
    v10 = get_dhash_acc_control();
    set_dhash_acc_control(((opt_multi_version & 0xF) << 8) | v10 & 0xFFFFF0FF | 0x60);
  }

  free(temp_buf);
  free(coinbase_padding);
  if ( part_job->merkles_num )
  {
    free(merkles_bin);
  }

  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "--- %s end\n", "send_job");
    applog(7, tmp42, 0);
  }

  cgtime(&tv_send_job);
  cgsleep_ms(1);
  return 0;
}
