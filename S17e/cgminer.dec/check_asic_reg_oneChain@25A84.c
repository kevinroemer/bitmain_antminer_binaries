bool __cdecl check_asic_reg_oneChain(int chainIndex, unsigned int reg, bool core_response)
{
  double v3; // d0
  int v5; // r0
  int v6; // r6
  char displayed_rate_asic[32]; // [sp+2Ch] [bp-A8h] BYREF
  char rate_buf[12]; // [sp+4Ch] [bp-88h] BYREF
  unsigned __int8 reg_buf[8]; // [sp+58h] [bp-7Ch] BYREF
  FILE *pFile_8; // [sp+60h] [bp-74h]
  FILE *pFile; // [sp+64h] [bp-70h]
  FILE *pFile_7; // [sp+68h] [bp-6Ch]
  FILE *pFile_0; // [sp+6Ch] [bp-68h]
  FILE *pFile_6; // [sp+70h] [bp-64h]
  FILE *pFile_5; // [sp+74h] [bp-60h]
  uint64_t temp_hash_rate; // [sp+78h] [bp-5Ch]
  FILE *pFile_2; // [sp+80h] [bp-54h]
  FILE *pFile_4; // [sp+84h] [bp-50h]
  FILE *pFile_3; // [sp+88h] [bp-4Ch]
  FILE *pFile_1; // [sp+8Ch] [bp-48h]
  unsigned int reg_value; // [sp+90h] [bp-44h]
  int i; // [sp+94h] [bp-40h]
  unsigned int reg_value_num; // [sp+98h] [bp-3Ch]
  int ii; // [sp+9Ch] [bp-38h]
  unsigned __int8 reg_address; // [sp+A3h] [bp-31h]
  int reg_processed_counter; // [sp+A4h] [bp-30h]
  uint64_t tmp_rate; // [sp+A8h] [bp-2Ch]
  int read_num; // [sp+B4h] [bp-20h]
  int not_reg_data_time; // [sp+B8h] [bp-1Ch]
  int j; // [sp+BCh] [bp-18h]

  not_reg_data_time = 0;
  reg_value_num = 0;
  memset(reg_buf, 0, 7);
  read_num = 0;
  tmp_rate = 0;
  reg_processed_counter = 0;
  reg_address = -1;

rerun_all:
  if ( !core_response )
  {
    clear_register_value_buf();
  }

  tmp_rate = 0;
  i = chainIndex;
  reg_processed_counter = 0;
  read_num = 0;
  if ( dev->chain_exist[chainIndex] == 1 )
  {
    tmp_rate = 0;
    if ( !core_response )
    {
      read_asic_register(i, 1u, 0, reg);
    }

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
        for ( j = 0; reg_value_num > j; ++j )
        {
          if ( i == reg_value_buf.reg_buffer[reg_value_buf.p_rd].chain_number )
          {
            reg_buf[3] = reg_value_buf.reg_buffer[reg_value_buf.p_rd].reg_value;
            reg_buf[2] = BYTE1(reg_value_buf.reg_buffer[reg_value_buf.p_rd].reg_value);
            reg_buf[1] = BYTE2(reg_value_buf.reg_buffer[reg_value_buf.p_rd].reg_value);
            reg_buf[0] = HIBYTE(reg_value_buf.reg_buffer[reg_value_buf.p_rd].reg_value);
            reg_address = reg_value_buf.reg_buffer[reg_value_buf.p_rd].reg_address;
            reg_value = reg_value_buf.reg_buffer[reg_value_buf.p_rd].reg_value;
            if ( CRC5(reg_buf, 51u) == reg_value_buf.reg_buffer[reg_value_buf.p_rd].crc )
            {
              ++reg_value_buf.p_rd;
              --reg_value_buf.reg_value_num;
              if ( reg_value_buf.p_rd > 510 )
              {
                reg_value_buf.p_rd = 0;
              }

              switch ( reg_address )
              {
                case 0u:
                  if ( HIWORD(reg_value) == 5015 )
                  {
                    ++dev->chain_asic_num[i];
                  }

                  if ( log_level > 4 )
                  {
                    print_crt_time_to_file(log_file, 4u);
                    pFile_0 = fopen(log_file, "a+");
                    if ( pFile_0 )
                    {
                      fprintf(
                        pFile_0,
                        "%s:%d:%s: chain[%02d] num[%d]: the asic CHIP_ADDRESS is 0x%08x\n",
                        "driver-btm-soc.c",
                        2932,
                        "check_asic_reg_oneChain",
                        i,
                        j,
                        reg_value);
                    }

                    fclose(pFile_0);
                  }

                  break;

                case 4u:
                  temp_hash_rate = 0;
                  if ( ++read_num <= 48 )
                  {
                    for ( ii = 0; ii <= 3; ++ii )
                    {
                      sprintf(&rate_buf[2 * ii], "%02x", reg_buf[ii]);
                    }

                    temp_hash_rate = (__int64)strtol(rate_buf, nullptr, 16) << 24;
                    tmp_rate += temp_hash_rate;
                    suffix_string_soc(temp_hash_rate, displayed_rate_asic, 32u, 6, 0);
                    if ( log_level > 3 )
                    {
                      print_crt_time_to_file(log_file, 3u);
                      pFile_5 = fopen(log_file, "a+");
                      if ( pFile_5 )
                      {
                        fprintf(
                          pFile_5,
                          "%s:%d:%s: Asic[%02d]=%s ",
                          "driver-btm-soc.c",
                          2971,
                          "check_asic_reg_oneChain",
                          read_num,
                          displayed_rate_asic);
                      }

                      fclose(pFile_5);
                    }

                    v6 = read_num - 1;
                    atof(displayed_rate_asic);
                    chain_asic_RT[i][v6] = v3;
                    if ( ((read_num & 7) == 0 || read_num == 48) && log_level > 3 )
                    {
                      print_crt_time_to_file(log_file, 3u);
                      pFile_6 = fopen(log_file, "a+");
                      if ( pFile_6 )
                      {
                        fprintf(pFile_6, "%s:%d:%s: \n", "driver-btm-soc.c", 2977, "check_asic_reg_oneChain");
                      }

                      fclose(pFile_6);
                    }
                  }

                  break;

                case 8u:
                  if ( log_level > 3 )
                  {
                    print_crt_time_to_file(log_file, 3u);
                    pFile_2 = fopen(log_file, "a+");
                    if ( pFile_2 )
                    {
                      fprintf(
                        pFile_2,
                        "%s:%d:%s: chain[%d]: the asic freq is 0x%x\n",
                        "driver-btm-soc.c",
                        2938,
                        "check_asic_reg_oneChain",
                        i,
                        reg_value);
                    }

                    fclose(pFile_2);
                  }

                  break;

                case 16u:
                  ++read_num;
                  if ( log_level > 3 )
                  {
                    print_crt_time_to_file(log_file, 3u);
                    pFile_4 = fopen(log_file, "a+");
                    if ( pFile_4 )
                    {
                      fprintf(
                        pFile_4,
                        "%s:%d:%s: chain[%02d] chip[%02d]: the asic HASH_COUNTING_NUMBER is 0x%08x\n",
                        "driver-btm-soc.c",
                        2946,
                        "check_asic_reg_oneChain",
                        i,
                        read_num,
                        reg_value);
                    }

                    fclose(pFile_4);
                  }

                  break;

                case 20u:
                  ++read_num;
                  if ( log_level > 3 )
                  {
                    print_crt_time_to_file(log_file, 3u);
                    pFile_3 = fopen(log_file, "a+");
                    if ( pFile_3 )
                    {
                      fprintf(
                        pFile_3,
                        "%s:%d:%s: chain[%02d] chip[%02d]: the asic TICKET_MASK is 0x%08x\n",
                        "driver-btm-soc.c",
                        2942,
                        "check_asic_reg_oneChain",
                        i,
                        read_num,
                        reg_value);
                    }

                    fclose(pFile_3);
                  }

                  break;

                case 24u:
                  if ( log_level > 4 )
                  {
                    print_crt_time_to_file(log_file, 4u);
                    pFile_1 = fopen(log_file, "a+");
                    if ( pFile_1 )
                    {
                      fprintf(
                        pFile_1,
                        "%s:%d:%s: chain[%02d] chip[%02d]: the misc is 0x%08x\n",
                        "driver-btm-soc.c",
                        2935,
                        "check_asic_reg_oneChain",
                        i,
                        read_num,
                        reg_value);
                    }

                    fclose(pFile_1);
                  }

                  break;

                default:
                  if ( log_level > 3 )
                  {
                    print_crt_time_to_file(log_file, 3u);
                    pFile_7 = fopen(log_file, "a+");
                    if ( pFile_7 )
                    {
                      fprintf(
                        pFile_7,
                        "%s:%d:%s: chain[%02d] num[%d]: the register  %02x value is 0x%08x\n",
                        "driver-btm-soc.c",
                        2982,
                        "check_asic_reg_oneChain",
                        i,
                        j,
                        reg_address,
                        reg_value);
                    }

                    fclose(pFile_7);
                  }

                  break;
              }
            }
            else
            {
              if ( log_level > 4 )
              {
                print_crt_time_to_file(log_file, 4u);
                pFile = fopen(log_file, "a+");
                if ( pFile )
                {
                  v5 = CRC5(reg_buf, 35u);
                  fprintf(
                    pFile,
                    "%s:%d:%s: crc is 0x%x, but it should be 0x%x\n",
                    "driver-btm-soc.c",
                    2908,
                    "check_asic_reg_oneChain",
                    v5,
                    reg_value_buf.reg_buffer[reg_value_buf.p_rd].crc);
                }

                fclose(pFile);
              }

              ++reg_value_buf.p_rd;
              --reg_value_buf.reg_value_num;
              if ( reg_value_buf.p_rd > 510 )
              {
                reg_value_buf.p_rd = 0;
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

        if ( !reg_address && dev->chain_asic_num[i] == 48 )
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

    if ( read_num == dev->chain_asic_num[i] )
    {
      rate[i] = tmp_rate;
      suffix_string_soc(rate[i], &displayed_rate[32 * i], 32u, 6, 0);
      rate_error[i] = 0;
      if ( log_level > 4 )
      {
        print_crt_time_to_file(log_file, 4u);
        pFile_8 = fopen(log_file, "a+");
        if ( pFile_8 )
        {
          fprintf(
            pFile_8,
            "%s:%d:%s: chain %d hashrate is %s\n",
            "driver-btm-soc.c",
            3023,
            "check_asic_reg_oneChain",
            i,
            &displayed_rate[32 * i]);
        }

        fclose(pFile_8);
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
