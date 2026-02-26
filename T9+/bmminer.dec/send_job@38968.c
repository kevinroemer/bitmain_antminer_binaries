int __fastcall send_job(unsigned __int8 *buf)
{
  int result; // r0
  int v3; // r3
  _BOOL4 v4; // r7
  size_t v5; // r8
  part_of_job *v6; // r9
  size_t coinbase_len; // r11
  size_t v8; // r8
  bool v9; // cc
  unsigned int merkles_num; // r7
  unsigned __int8 *v11; // r0
  unsigned int v12; // r2
  size_t v13; // r3
  size_t v14; // r11
  int v15; // lr
  int v16; // r12
  part_of_job *v17; // r9
  unsigned int v18; // r3
  int i; // r3
  int j; // r10
  int v21; // lr
  int v22; // r12
  unsigned int dhash_acc_control; // r0
  char v24; // r7
  unsigned __int8 *p_token_type; // r3
  unsigned int *p_part_job; // r2
  int v27; // r1
  int v28; // lr
  int v29; // r5
  int v30; // r0
  unsigned int nonce2_start_value; // r2
  unsigned int v32; // r0
  unsigned int v33; // r0
  unsigned int v34; // r0
  unsigned int nonce_fifo_interrupt; // r0
  unsigned __int8 asic_diff; // r10
  unsigned int v37; // r0
  unsigned __int8 *coinbase_padding; // [sp+18h] [bp-89Ch]
  size_t n; // [sp+1Ch] [bp-898h]
  unsigned __int8 *merkles_bin; // [sp+20h] [bp-894h]
  unsigned int value; // [sp+24h] [bp-890h]
  int v42; // [sp+28h] [bp-88Ch]
  part_of_job *part_job; // [sp+2Ch] [bp-888h] BYREF
  unsigned int buf2[32]; // [sp+30h] [bp-884h] BYREF
  char tmp42[2052]; // [sp+B0h] [bp-804h] BYREF

  memset(buf2, 0, sizeof(buf2));
  result = 0;
  if ( doTestPatten )
  {
    return result;
  }

  if ( *buf != 82 )
  {
    if ( !opt_debug || !use_syslog && !opt_log_output && opt_log_level <= 6 )
    {
      return -1;
    }

    snprintf(tmp42, 2048u, "%s: SEND_JOB_TYPE is wrong : 0x%x\n", "send_job", *buf);
    applog(7, tmp42, 0);
    return -1;
  }

  v3 = *((_DWORD *)buf + 1);
  v4 = opt_debug;
  if ( opt_debug )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 6 )
    {
      v5 = v3 + 8;
      snprintf(tmp42, 2048u, "%s: len = 0x%x\n", "send_job", *((_DWORD *)buf + 1));
      applog(7, tmp42, 0);
      v4 = opt_debug;
      v6 = (part_of_job *)malloc(v5);
      if ( v6 )
      {
        goto LABEL_x89F4;
      }

      if ( !v4 )
      {
        return -2;
      }
    }
    else
    {
      v5 = v3 + 8;
      v6 = (part_of_job *)malloc(v3 + 8);
      if ( v6 )
      {
        v4 = 1;
        goto LABEL_x89F4;
      }
    }

    if ( use_syslog || opt_log_output || opt_log_level > 6 )
    {
      snprintf(tmp42, 2048u, "%s: malloc buffer failed.\n", "send_job");
      applog(7, tmp42, 0);
      return -2;
    }

    return -2;
  }

  v5 = v3 + 8;
  v6 = (part_of_job *)malloc(v3 + 8);
  if ( !v6 )
  {
    return -2;
  }

LABEL_x89F4:
  memset(v6, 0, v5);
  memcpy(v6, buf, v5);
  if ( dev->current_job_start_address == job_start_address_1 )
  {
    dev->current_job_start_address = job_start_address_2;
  }
  else
  {
    if ( dev->current_job_start_address != job_start_address_2 )
    {
      if ( !v4 || !use_syslog && !opt_log_output && opt_log_level <= 6 )
      {
        return -3;
      }

      snprintf(
        tmp42,
        2048u,
        "%s: dev->current_job_start_address = 0x%x, but job_start_address_1 = 0x%x, job_start_address_2 = 0x%x\n",
        "send_job",
        dev->current_job_start_address,
        job_start_address_1,
        job_start_address_2);
      applog(7, tmp42, 0);
      return -3;
    }

    dev->current_job_start_address = job_start_address_1;
  }

  coinbase_len = v6->coinbase_len;
  v8 = 65472;
  n = coinbase_len;
  v9 = (coinbase_len & 0x3F) > 55;
  if ( (coinbase_len & 0x3F) > 55 )
  {
    v8 = (coinbase_len & 0xFFC0) + 128;
  }
  else
  {
    coinbase_len = v6->coinbase_len;
  }

  if ( !v9 )
  {
    v8 = (coinbase_len & v8) + 64;
  }

  coinbase_padding = (unsigned __int8 *)malloc(v8);
  if ( coinbase_padding )
  {
    if ( v4 && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(tmp42, 2048u, "%s: coinbase_padding = 0x%x", "send_job", coinbase_padding);
      applog(7, tmp42, 0);
    }

    merkles_num = v6->merkles_num;
    value = merkles_num;
    if ( !v6->merkles_num )
    {
      merkles_bin = nullptr;
      v42 = 0;

LABEL_x8BF0:
      memset(coinbase_padding, 0, v8);
      memcpy(coinbase_padding, buf + 80, n);
      v12 = c_coinbase_padding;
      c_coinbase_padding = v8;
      l_coinbase_padding = v12;
      coinbase_padding[n] = -128;
      *(_DWORD *)&coinbase_padding[v8 - 4] = (((8 * n) & 0xFF00) << 8) | (((8 * n) & 0xFF0000) >> 8) | (n << 27);
      v13 = 0;
      *(_DWORD *)&coinbase_padding[4 * ((v8 - 8) >> 2)] = 0;
      do
      {
        *((_BYTE *)dev->current_job_start_address + v13) = coinbase_padding[v13];
        ++v13;
      }
      while ( v8 > v13 );

      part_job = v6;
      v14 = 0;
      do
      {
        v15 = coinbase_padding[v14];
        v16 = *((unsigned __int8 *)dev->current_job_start_address + v14);
        if ( v16 != v15 && opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
        {
          snprintf(
            tmp42,
            2048u,
            "%s: coinbase_padding_in_ddr[%d] = 0x%x, but *(coinbase_padding + %d) = 0x%x",
            "send_job",
            v14,
            v16,
            v14,
            v15);
          applog(7, tmp42, 0);
        }

        ++v14;
      }
      while ( v8 > v14 );

      v17 = part_job;
      v18 = c_merkles_num;
      c_merkles_num = merkles_num;
      l_merkles_num = v18;
      if ( merkles_num )
      {
        if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
        {
          snprintf(tmp42, 2048u, "%s: copy merkle bin into memory ...\n", "send_job");
          applog(7, tmp42, 0);
        }

        memset(merkles_bin, 0, v42);
        memcpy(merkles_bin, &buf[n + 80], v42);
        if ( v42 )
        {
          for ( i = 0; i != v42; ++i )
          {
            *((_BYTE *)dev->current_job_start_address + v8 + i) = merkles_bin[i];
          }

          for ( j = 0; j != v42; ++j )
          {
            v21 = merkles_bin[j];
            v22 = *((unsigned __int8 *)dev->current_job_start_address + v8 + j);
            if ( v22 != v21 && opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
            {
              snprintf(
                tmp42,
                2048u,
                "%s: merkles_in_ddr[%d] = 0x%x, but *(merkles_bin + %d) =0x%x",
                "send_job",
                j,
                v22,
                j,
                v21);
              applog(7, tmp42, 0);
            }
          }
        }
      }

      dhash_acc_control = get_dhash_acc_control();
      set_dhash_acc_control(dhash_acc_control & 0xFFFFFFBF);
      while ( (get_dhash_acc_control() & 0x40) != 0 )
      {
        while ( 1 )
        {
          cgsleep_ms(1);
          if ( !opt_debug || !use_syslog && !opt_log_output && opt_log_level <= 6 )
          {
            break;
          }

          snprintf(tmp42, 2048u, "%s: run bit is 1 after set it to 0\n", "send_job");
          applog(7, tmp42, 0);
          if ( (get_dhash_acc_control() & 0x40) == 0 )
          {
            goto LABEL_x8E80;
          }
        }
      }

LABEL_x8E80:
      cgsleep_ms(1);
      if ( dev->current_job_start_address == job_start_address_1 )
      {
        set_job_start_address(PHY_MEM_NONCE2_JOBID_ADDRESS + 2097152);
      }

      else if ( dev->current_job_start_address == job_start_address_2 )
      {
        set_job_start_address(PHY_MEM_NONCE2_JOBID_ADDRESS + 2162688);
      }

      v24 = *((_BYTE *)v17 + 9);
      if ( (v24 & 2) != 0 )
      {
        asic_diff = v17->asic_diff;
        set_ticket_mask(asic_diff);
        dev->diff = asic_diff;
      }

      set_job_id(v17->job_id);
      set_block_header_version(v17->bbversion);
      memset(buf2, 0, sizeof(buf2));
      p_token_type = &v17->token_type;
      p_part_job = (unsigned int *)&part_job;
      do
      {
        v27 = p_token_type[22];
        v28 = p_token_type[23];
        v29 = p_token_type[20];
        v30 = p_token_type[21];
        p_token_type += 4;
        p_part_job[1] = (v27 << 16) | (v28 << 24) | v29 | (v30 << 8);
        ++p_part_job;
      }
      while ( p_part_job != &buf2[7] );

      set_pre_header_hash(buf2);
      set_time_stamp(v17->ntime);
      set_target_bits(v17->nbit);
      set_coinbase_length_and_nonce2_length((v17->nonce2_offset << 16) | (LOBYTE(v17->nonce2_bytes_num) << 8) | (unsigned __int8)(v8 >> 6));
      nonce2_start_value = v17->nonce2_start_value;
      buf2[1] = HIDWORD(v17->nonce2_start_value);
      buf2[0] = nonce2_start_value;
      set_work_nonce2(buf2);
      set_merkle_bin_number(value);
      set_job_length((unsigned __int16)(v8 + v42));
      cgsleep_ms(1);
      if ( !gBegin_get_nonce_0 )
      {
        nonce_fifo_interrupt = get_nonce_fifo_interrupt();
        set_nonce_fifo_interrupt(nonce_fifo_interrupt | 0x10000);
        gBegin_get_nonce_0 = 1;
      }

      if ( (v24 & 1) != 0 )
      {
        if ( !opt_multi_version )
        {
          v32 = get_dhash_acc_control();
          set_dhash_acc_control(v32 | 0x80);

LABEL_x8F6C:
          v33 = get_dhash_acc_control();
          set_dhash_acc_control(v33 & 0xFFFFF0FF | ((opt_multi_version & 0xF) << 8) | 0x60);

LABEL_x8F86:
          free(v17);
          free(coinbase_padding);
          if ( v17->merkles_num )
          {
            free(merkles_bin);
          }

          if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
          {
            snprintf(tmp42, 2048u, "--- %s end\n", "send_job");
            applog(7, tmp42, 0);
          }

          cgtime(&tv_send_job);
          return 0;
        }

        v37 = get_dhash_acc_control();
        set_dhash_acc_control(v37 | 0x80);
      }

      else if ( !opt_multi_version )
      {
        goto LABEL_x8F6C;
      }

      v34 = get_dhash_acc_control();
      set_dhash_acc_control(v34 & 0xFFFFF0FF | ((opt_multi_version & 0xF) << 8) | 0x8060);
      goto LABEL_x8F86;
    }

    v42 = 32 * merkles_num;
    v11 = (unsigned __int8 *)malloc(32 * merkles_num);
    merkles_bin = v11;
    if ( v11 )
    {
      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        snprintf(tmp42, 2048u, "%s: merkles_bin = 0x%x", "send_job", v11);
        applog(7, tmp42, 0);
      }

      goto LABEL_x8BF0;
    }

    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(tmp42, 2048u, "%s: malloc merkles_bin failed.\n", "send_job");
      applog(7, tmp42, 0);
      return -5;
    }
    else
    {
      return -5;
    }
  }

  else if ( v4 && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "%s: malloc coinbase_padding failed.\n", "send_job");
    applog(7, tmp42, 0);
    return -4;
  }
  else
  {
    return -4;
  }
}
