int __cdecl send_job(unsigned __int8 *buf, pool *pool)
{
  int dhash_acc_control; // r0
  uint64_t nonce2_start_value; // r0
  int nonce_fifo_interrupt; // r0
  int v6; // r0
  int v7; // r0
  int v8; // r0
  unsigned int buf2[32]; // [sp+20h] [bp-ECh] BYREF
  FILE *pFile_0; // [sp+A0h] [bp-6Ch]
  FILE *pFile_2; // [sp+A4h] [bp-68h]
  FILE *pFile_5; // [sp+A8h] [bp-64h]
  FILE *pFile_9; // [sp+ACh] [bp-60h]
  FILE *pFile_12; // [sp+B0h] [bp-5Ch]
  FILE *pFile_14; // [sp+B4h] [bp-58h]
  FILE *pFile_13; // [sp+B8h] [bp-54h]
  FILE *pFile_11; // [sp+BCh] [bp-50h]
  FILE *pFile_10; // [sp+C0h] [bp-4Ch]
  FILE *pFile_7; // [sp+C4h] [bp-48h]
  FILE *pFile_8; // [sp+C8h] [bp-44h]
  FILE *pFile_6; // [sp+CCh] [bp-40h]
  FILE *pFile_4; // [sp+D0h] [bp-3Ch]
  FILE *pFile_3; // [sp+D4h] [bp-38h]
  FILE *pFile_1; // [sp+D8h] [bp-34h]
  FILE *pFile; // [sp+DCh] [bp-30h]
  part_of_job *part_job; // [sp+E0h] [bp-2Ch]
  unsigned __int8 *coinbase_padding; // [sp+E4h] [bp-28h]
  unsigned __int8 *temp_buf; // [sp+E8h] [bp-24h]
  unsigned __int16 job_length; // [sp+EEh] [bp-1Eh]
  unsigned int j; // [sp+F0h] [bp-1Ch]
  unsigned int len; // [sp+F4h] [bp-18h]
  int times; // [sp+F8h] [bp-14h]
  unsigned __int8 *merkles_bin; // [sp+FCh] [bp-10h]
  unsigned int coinbase_padding_len; // [sp+100h] [bp-Ch]
  unsigned int i; // [sp+104h] [bp-8h]

  len = 0;
  i = 0;
  j = 0;
  coinbase_padding_len = 0;
  job_length = 0;
  temp_buf = nullptr;
  coinbase_padding = nullptr;
  merkles_bin = nullptr;
  memset(buf2, 0, sizeof(buf2));
  times = 0;
  part_job = nullptr;
  if ( log_level > 4 )
  {
    print_crt_time_to_file(log_file, 4u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: doTestPatten value %d\n", "driver-btm-soc.c", 8007, "send_job", doTestPatten);
    }

    fclose(pFile);
  }

  if ( doTestPatten )
  {
    return 0;
  }

  if ( *buf != 82 )
  {
    if ( log_level > 4 )
    {
      print_crt_time_to_file(log_file, 4u);
      pFile_0 = fopen(log_file, "a+");
      if ( pFile_0 )
      {
        fprintf(pFile_0, "%s:%d:%s: SEND_JOB_TYPE is wrong : 0x%x\n", "driver-btm-soc.c", 8013, "send_job", *buf);
      }

      fclose(pFile_0);
    }

    return -1;
  }

  len = *((_DWORD *)buf + 1);
  if ( log_level > 4 )
  {
    print_crt_time_to_file(log_file, 4u);
    pFile_1 = fopen(log_file, "a+");
    if ( pFile_1 )
    {
      fprintf(pFile_1, "%s:%d:%s: len = 0x%x\n", "driver-btm-soc.c", 8018, "send_job", len);
    }

    fclose(pFile_1);
  }

  temp_buf = (unsigned __int8 *)malloc(len + 8);
  if ( !temp_buf )
  {
    if ( log_level > 4 )
    {
      print_crt_time_to_file(log_file, 4u);
      pFile_2 = fopen(log_file, "a+");
      if ( pFile_2 )
      {
        fprintf(pFile_2, "%s:%d:%s: malloc buffer failed.\n", "driver-btm-soc.c", 8023, "send_job");
      }

      fclose(pFile_2);
    }

    return -2;
  }

  memset(temp_buf, 0, len + 8);
  memcpy(temp_buf, buf, len + 8);
  part_job = (part_of_job *)temp_buf;
  if ( dev->current_job_start_address == job_start_address_1 )
  {
    dev->current_job_start_address = job_start_address_2;
    goto LABEL_x18B0;
  }

  if ( dev->current_job_start_address == job_start_address_2 )
  {
    dev->current_job_start_address = job_start_address_1;

LABEL_x18B0:
    if ( part_job->support_ab )
    {
      opt_multi_version = part_job->version_num;
    }
    else
    {
      opt_multi_version = 1;
    }

    if ( tmp_version_16913 != opt_multi_version )
    {
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_4 = fopen(log_file, "a+");
        if ( pFile_4 )
        {
          fprintf(pFile_4, "%s:%d:%s: Version num %d\n", "driver-btm-soc.c", 8054, "send_job", opt_multi_version);
        }

        fclose(pFile_4);
      }

      tmp_version_16913 = opt_multi_version;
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
      if ( log_level > 4 )
      {
        print_crt_time_to_file(log_file, 4u);
        pFile_5 = fopen(log_file, "a+");
        if ( pFile_5 )
        {
          fprintf(pFile_5, "%s:%d:%s: malloc coinbase_padding failed.\n", "driver-btm-soc.c", 8070, "send_job");
        }

        fclose(pFile_5);
      }

      return -4;
    }

    if ( log_level > 4 )
    {
      print_crt_time_to_file(log_file, 4u);
      pFile_6 = fopen(log_file, "a+");
      if ( pFile_6 )
      {
        fprintf(pFile_6, "%s:%d:%s: coinbase_padding = 0x%x\n", "driver-btm-soc.c", 8075, "send_job", coinbase_padding);
      }

      fclose(pFile_6);
    }

    if ( part_job->merkles_num )
    {
      merkles_bin = (unsigned __int8 *)malloc(32 * part_job->merkles_num);
      if ( !merkles_bin )
      {
        if ( log_level > 4 )
        {
          print_crt_time_to_file(log_file, 4u);
          pFile_7 = fopen(log_file, "a+");
          if ( pFile_7 )
          {
            fprintf(pFile_7, "%s:%d:%s: malloc merkles_bin failed.\n", "driver-btm-soc.c", 8083, "send_job");
          }

          fclose(pFile_7);
        }

        return -5;
      }

      if ( log_level > 4 )
      {
        print_crt_time_to_file(log_file, 4u);
        pFile_8 = fopen(log_file, "a+");
        if ( pFile_8 )
        {
          fprintf(pFile_8, "%s:%d:%s: merkles_bin = 0x%x\n", "driver-btm-soc.c", 8088, "send_job", merkles_bin);
        }

        fclose(pFile_8);
      }
    }

    memset(coinbase_padding, 0, coinbase_padding_len);
    memcpy(coinbase_padding, buf + 88, part_job->coinbase_len);
    coinbase_padding[part_job->coinbase_len] = -128;
    *(_DWORD *)&coinbase_padding[(coinbase_padding_len - 4) & 0xFFFFFFFC] = ((8 * (unsigned int)part_job->coinbase_len) >> 24)
                                                                          | ((8 * (unsigned int)part_job->coinbase_len) >> 8)
                                                                          & 0xFF00
                                                                          | (part_job->coinbase_len << 11) & 0xFF0000
                                                                          | (part_job->coinbase_len << 27);
    *(_DWORD *)&coinbase_padding[(coinbase_padding_len - 8) & 0xFFFFFFFC] = 0;
    l_coinbase_padding = c_coinbase_padding;
    c_coinbase_padding = coinbase_padding_len;
    for ( i = 0; i < coinbase_padding_len; ++i )
    {
      *((_BYTE *)dev->current_job_start_address + i) = coinbase_padding[i];
    }

    for ( i = 0; i < coinbase_padding_len; ++i )
    {
      if ( *((unsigned __int8 *)dev->current_job_start_address + i) != coinbase_padding[i] && log_level > 4 )
      {
        print_crt_time_to_file(log_file, 4u);
        pFile_9 = fopen(log_file, "a+");
        if ( pFile_9 )
        {
          fprintf(
            pFile_9,
            "%s:%d:%s: coinbase_padding_in_ddr[%d] = 0x%x, but *(coinbase_padding + %d) = 0x%x\n",
            "driver-btm-soc.c",
            8112,
            "send_job",
            i,
            *((unsigned __int8 *)dev->current_job_start_address + i),
            i,
            coinbase_padding[i]);
        }

        fclose(pFile_9);
      }
    }

    l_merkles_num = c_merkles_num;
    c_merkles_num = part_job->merkles_num;
    if ( part_job->merkles_num )
    {
      if ( log_level > 4 )
      {
        print_crt_time_to_file(log_file, 4u);
        pFile_10 = fopen(log_file, "a+");
        if ( pFile_10 )
        {
          fprintf(pFile_10, "%s:%d:%s: copy merkle bin into memory ...\n", "driver-btm-soc.c", 8119, "send_job");
        }

        fclose(pFile_10);
      }

      memset(merkles_bin, 0, 32 * part_job->merkles_num);
      memcpy(merkles_bin, &buf[part_job->coinbase_len + 88], 32 * part_job->merkles_num);
      for ( i = 0; i < 32 * (unsigned int)part_job->merkles_num; ++i )
      {
        *((_BYTE *)dev->current_job_start_address + coinbase_padding_len + i) = merkles_bin[i];
      }

      for ( i = 0; i < 32 * (unsigned int)part_job->merkles_num; ++i )
      {
        if ( *((unsigned __int8 *)dev->current_job_start_address + coinbase_padding_len + i) != merkles_bin[i]
          && log_level > 4 )
        {
          print_crt_time_to_file(log_file, 4u);
          pFile_11 = fopen(log_file, "a+");
          if ( pFile_11 )
          {
            fprintf(
              pFile_11,
              "%s:%d:%s: merkles_in_ddr[%d] = 0x%x, but *(merkles_bin + %d) =0x%x\n",
              "driver-btm-soc.c",
              8133,
              "send_job",
              i,
              *((unsigned __int8 *)dev->current_job_start_address + coinbase_padding_len + i),
              i,
              merkles_bin[i]);
          }

          fclose(pFile_11);
        }
      }
    }

    dhash_acc_control = get_dhash_acc_control();
    set_dhash_acc_control(dhash_acc_control & 0xFFFFFF3F | 0x80);
    cgsleep_ms(1);
    while ( (get_dhash_acc_control() & 0x40) != 0 )
    {
      cgsleep_ms(1);
      if ( log_level > 4 )
      {
        print_crt_time_to_file(log_file, 4u);
        pFile_12 = fopen(log_file, "a+");
        if ( pFile_12 )
        {
          fprintf(pFile_12, "%s:%d:%s: run bit is 1 after set it to 0\n", "driver-btm-soc.c", 8143, "send_job");
        }

        fclose(pFile_12);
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
    get_block_header_version();
    if ( opt_multi_version == 2 )
    {
      set_block_header_version_1(part_job->bbversion | 0x4000);
    }

    else if ( opt_multi_version == 4 )
    {
      set_block_header_version_1(part_job->bbversion | 0x4000);
      set_block_header_version_2(part_job->bbversion | 0x8000);
      set_block_header_version_3(part_job->bbversion | 0xC000);
    }

    else if ( opt_multi_version != 1 && log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_13 = fopen(log_file, "a+");
      if ( pFile_13 )
      {
        fprintf(
          pFile_13,
          "%s:%d:%s: Note: Unknown opt_multi_version %d\n",
          "driver-btm-soc.c",
          8186,
          "send_job",
          opt_multi_version);
      }

      fclose(pFile_13);
    }

    memset(buf2, 0, sizeof(buf2));
    for ( i = 0; i <= 7; ++i )
    {
      buf2[i] = (part_job->prev_hash[4 * i + 3] << 24)
              | (part_job->prev_hash[4 * i + 2] << 16)
              | (part_job->prev_hash[4 * i + 1] << 8)
              | part_job->prev_hash[4 * i];
    }

    set_pre_header_hash(buf2);
    set_time_stamp(part_job->ntime);
    set_target_bits(part_job->nbit);
    j = (part_job->nonce2_offset << 16)
      | ((unsigned __int8)part_job->nonce2_bytes_num << 8)
      | (unsigned __int8)(coinbase_padding_len >> 6);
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
    if ( !gBegin_get_nonce )
    {
      nonce_fifo_interrupt = get_nonce_fifo_interrupt();
      set_nonce_fifo_interrupt(nonce_fifo_interrupt | 0x10000);
      v6 = get_dhash_acc_control();
      set_dhash_acc_control(v6 | 0x80);
      gBegin_get_nonce = 1;
      re_calculate_AVG();
    }

    set_time_out_control(dev->timeout & 0x1FFFF | 0x80000000);
    if ( (*((_BYTE *)part_job + 9) & 1) != 0 )
    {
      if ( pool->support_ab )
      {
LABEL_x2754:
        v7 = get_dhash_acc_control();
        set_dhash_acc_control(v7 & 0xFFFFF0BF | ((_WORD)opt_multi_version << 8) & 0xF00 | 0x8060);

LABEL_x2818:
        free(temp_buf);
        free(coinbase_padding);
        if ( merkles_bin )
        {
          free(merkles_bin);
        }

        if ( log_level > 4 )
        {
          print_crt_time_to_file(log_file, 4u);
          pFile_14 = fopen(log_file, "a+");
          if ( pFile_14 )
          {
            fprintf(pFile_14, "%s:%d:%s: --- end\n", "driver-btm-soc.c", 8260, "send_job");
          }

          fclose(pFile_14);
        }

        set_status(STATUS_OK);
        cgtime(&tv_send_job);
        cgsleep_ms(1);
        return 0;
      }
    }

    else if ( pool->support_ab )
    {
      goto LABEL_x2754;
    }

    v8 = get_dhash_acc_control();
    set_dhash_acc_control(v8 & 0xFFFF709F | 0x8160);
    goto LABEL_x2818;
  }

  if ( log_level > 4 )
  {
    print_crt_time_to_file(log_file, 4u);
    pFile_3 = fopen(log_file, "a+");
    if ( pFile_3 )
    {
      fprintf(
        pFile_3,
        "%s:%d:%s: dev->current_job_start_address = %p, but job_start_address_1 = %p, job_start_address_2 = %p\n",
        "driver-btm-soc.c",
        8044,
        "send_job",
        dev->current_job_start_address,
        job_start_address_1,
        job_start_address_2);
    }

    fclose(pFile_3);
  }

  return -3;
}
