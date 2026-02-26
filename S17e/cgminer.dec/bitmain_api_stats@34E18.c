// local variable allocation has failed, the output may be wrong!
api_data *__cdecl bitmain_api_stats(cgpu_info *cgpu)
{
  double v1; // d0
  api_data *v2; // r0
  int v3; // r0
  int v4; // r0
  double v5; // d7
  char param_name[2048]; // [sp+Ch] [bp-9D0h] OVERLAPPED BYREF
  char tmp_2[20]; // [sp+80Ch] [bp-1D0h] BYREF
  char chain_opencore[20]; // [sp+820h] [bp-1BCh] BYREF
  char tmp_1[20]; // [sp+834h] [bp-1A8h] BYREF
  char chain_offside[20]; // [sp+848h] [bp-194h] BYREF
  char tmp_0[20]; // [sp+85Ch] [bp-180h] BYREF
  char chain_xtime[16]; // [sp+870h] [bp-16Ch] BYREF
  char chain_rate[16]; // [sp+880h] [bp-15Ch] BYREF
  char chain_hw[16]; // [sp+890h] [bp-14Ch] BYREF
  char chain_asic_name[12]; // [sp+8A0h] [bp-13Ch] BYREF
  char chain_name[12]; // [sp+8ACh] [bp-130h] BYREF
  double dev_sum_freq_2; // [sp+8B8h] [bp-124h] BYREF
  double total_rate; // [sp+8C0h] [bp-11Ch] BYREF
  uint16_t asic_num_total; // [sp+8CEh] [bp-10Eh] BYREF
  double dev_sum_freq_1; // [sp+8D0h] [bp-10Ch] BYREF
  double dev_sum_freq_0; // [sp+8D8h] [bp-104h] BYREF
  double dev_sum_freq; // [sp+8E0h] [bp-FCh] BYREF
  char freq_sum[12]; // [sp+8ECh] [bp-F0h] BYREF
  char temp_chip_name[12]; // [sp+8F8h] [bp-E4h] BYREF
  char no_value_0[4]; // [sp+904h] [bp-D8h] BYREF
  char temp_pcb_name[12]; // [sp+908h] [bp-D4h] BYREF
  char no_value[4]; // [sp+914h] [bp-C8h] BYREF
  char temp3_name[12]; // [sp+918h] [bp-C4h] BYREF
  char temp2_name[12]; // [sp+924h] [bp-B8h] BYREF
  char temp_name[12]; // [sp+930h] [bp-ACh] BYREF
  char fan_name[12]; // [sp+93Ch] [bp-A0h] BYREF
  char chain_freq[12]; // [sp+948h] [bp-94h] BYREF
  char tmp[12]; // [sp+954h] [bp-88h] BYREF
  double dev_hwp; // [sp+960h] [bp-7Ch] BYREF
  int temp; // [sp+96Ch] [bp-70h]
  int temp_2; // [sp+970h] [bp-6Ch]
  int temp_1; // [sp+974h] [bp-68h]
  int temp_0; // [sp+978h] [bp-64h]
  bool copy_data; // [sp+97Fh] [bp-5Dh]
  int j_4; // [sp+980h] [bp-5Ch]
  bool first; // [sp+987h] [bp-55h]
  int j_3; // [sp+988h] [bp-54h]
  int total_acn_num; // [sp+98Ch] [bp-50h]
  int j_2; // [sp+990h] [bp-4Ch]
  int j_1; // [sp+994h] [bp-48h]
  int len_0; // [sp+998h] [bp-44h]
  int j_0; // [sp+99Ch] [bp-40h]
  int len; // [sp+9A0h] [bp-3Ch]
  int j; // [sp+9A4h] [bp-38h]
  uint64_t hash_rate_all; // [sp+9A8h] [bp-34h]
  int i; // [sp+9B0h] [bp-2Ch]
  api_data *root; // [sp+9B4h] [bp-28h]

  hash_rate_all = 0;
  copy_data = 1;
  v2 = api_add_uint8(nullptr, "miner_count", &dev->chain_num, 1);
  root = api_add_string(v2, "frequency", dev->frequency_t, 1);
  for ( i = 0; i <= 15; ++i )
  {
    sprintf(chain_freq, "freq%d", i + 1);
    if ( freq_mode == 2 )
    {
      sprintf(tmp, "%u", (int)freq_from_board[i]);
    }
    else
    {
      sprintf(tmp, "%u", scan_freq_average[i]);
    }

    root = api_add_string(root, chain_freq, tmp, copy_data);
  }

  root = api_add_uint8(root, "fan_num", &dev->fan_num, copy_data);
  for ( i = 0; i <= 7; ++i )
  {
    sprintf(fan_name, "fan%d", i + 1);
    root = api_add_uint(root, fan_name, &dev->fan_speed_value[i], copy_data);
  }

  root = api_add_uint8(root, "temp_num", &dev->chain_num, copy_data);
  for ( i = 0; i <= 15; ++i )
  {
    sprintf(temp_name, "temp%d", i + 1);
    root = api_add_int16(root, temp_name, (uint16_t *)dev->chain_asic_maxtemp[i], copy_data);
  }

  for ( i = 0; i <= 15; ++i )
  {
    sprintf(temp2_name, "temp2_%d", i + 1);
    root = api_add_int16(root, temp2_name, (uint16_t *)&dev->chain_asic_temp[i][0][1], copy_data);
  }

  for ( i = 0; i <= 15; ++i )
  {
    sprintf(temp3_name, "temp3_%d", i + 1);
    root = api_add_int16(root, temp3_name, (uint16_t *)&dev->chain_asic_temp[i][1][1], copy_data);
  }

  for ( i = 0; i <= 15; ++i )
  {
    strcpy(no_value, "-");
    len = 0;
    for ( j = 0; j < dev->chain_asic_temp_num[i]; ++j )
    {
      v3 = sprintf(&param_name[len], "%d", dev->chain_asic_temp[i][j][0]);
      len += v3;
      if ( j + 1 < dev->chain_asic_temp_num[i] )
      {
        *(_WORD *)&param_name[len++] = 45;
      }
    }

    sprintf(temp_pcb_name, "temp_pcb%d", i + 1);
    if ( len <= 0 )
    {
      root = api_add_string(root, temp_pcb_name, no_value, copy_data);
    }
    else
    {
      root = api_add_string(root, temp_pcb_name, param_name, copy_data);
    }
  }

  for ( i = 0; i <= 15; ++i )
  {
    strcpy(no_value_0, "-");
    len_0 = 0;
    for ( j_0 = 0; j_0 < dev->chain_asic_temp_num[i]; ++j_0 )
    {
      v4 = sprintf(&param_name[len_0], "%d", dev->chain_asic_temp[i][j_0][1]);
      len_0 += v4;
      if ( j_0 + 1 < dev->chain_asic_temp_num[i] )
      {
        *(_WORD *)&param_name[len_0++] = 45;
      }
    }

    sprintf(temp_chip_name, "temp_chip%d", i + 1);
    if ( len_0 <= 0 )
    {
      root = api_add_string(root, temp_chip_name, no_value_0, copy_data);
    }
    else
    {
      root = api_add_string(root, temp_chip_name, param_name, copy_data);
    }
  }

  for ( i = 0; i <= 15; ++i )
  {
    j_1 = 0;
    dev_sum_freq = 0.0;
    sprintf(freq_sum, "freq_avg%d", i + 1);
    if ( dev->chain_exist[i] == 1 && last_freq[i][1] == 125 )
    {
      for ( j_1 = 0; j_1 < dev->chain_asic_num[i]; ++j_1 )
      {
        if ( chain_badcore_num[i][j_1] > 14 )
        {
          dev_sum_freq = (double)freq_pll_1391[12].freq + dev_sum_freq;
        }
        else
        {
          dev_sum_freq = (double)freq_pll_1391[last_freq[i][2 * j_1 + 3]].freq + dev_sum_freq;
        }
      }

      if ( dev->chain_asic_num[i] )
      {
        dev_sum_freq = dev_sum_freq / (double)dev->chain_asic_num[i];
      }
    }

    temp = (int)(dev_sum_freq * 100.0);
    dev_sum_freq = (double)temp / 100.0;
    root = api_add_mhs(root, freq_sum, &dev_sum_freq, 1);
  }

  dev_sum_freq_0 = 0.0;
  strcpy(param_name, "total_rateideal");
  dev_sum_freq_0 = (double)get_total_rate();
  root = api_add_mhs(root, param_name, &dev_sum_freq_0, 1);
  j_2 = 0;
  total_acn_num = 0;
  dev_sum_freq_1 = 0.0;
  strcpy(param_name, "total_freqavg");
  for ( i = 0; i <= 15; ++i )
  {
    if ( dev->chain_exist[i] == 1 && last_freq[i][1] == 125 )
    {
      for ( j_2 = 0; j_2 < dev->chain_asic_num[i]; ++j_2 )
      {
        if ( chain_badcore_num[i][j_2] > 14 )
        {
          dev_sum_freq_1 = (double)freq_pll_1391[12].freq + dev_sum_freq_1;
        }
        else
        {
          dev_sum_freq_1 = (double)freq_pll_1391[last_freq[i][2 * j_2 + 3]].freq + dev_sum_freq_1;
        }

        ++total_acn_num;
      }
    }
  }

  dev_sum_freq_1 = dev_sum_freq_1 / (double)total_acn_num;
  temp_0 = (int)(dev_sum_freq_1 * 100.0);
  dev_sum_freq_1 = (double)temp_0 / 100.0;
  root = api_add_mhs(root, param_name, &dev_sum_freq_1, 1);
  asic_num_total = 0;
  strcpy(param_name, "total_acn");
  for ( i = 0; i <= 15; ++i )
  {
    if ( dev->chain_exist[i] == 1 )
    {
      asic_num_total += dev->chain_asic_num[i];
    }
  }

  root = api_add_int16(root, param_name, &asic_num_total, 1);
  total_rate = 0.0;
  strcpy(param_name, "total_rate");
  for ( i = 0; i <= 15; ++i )
  {
    if ( dev->chain_exist[i] == 1 )
    {
      if ( displayed_rate[32 * i] )
      {
        atof(&displayed_rate[32 * i]);
        total_rate = v1 + total_rate;
      }
    }
  }

  temp_1 = (int)(total_rate * 100.0);
  total_rate = (double)temp_1 / 100.0;
  root = api_add_mhs(root, param_name, &total_rate, 1);
  for ( i = 0; i <= 15; ++i )
  {
    j_3 = 0;
    dev_sum_freq_2 = 0.0;
    sprintf(param_name, "chain_rateideal%d", i + 1);
    if ( dev->chain_exist[i] == 1 && last_freq[i][1] == 125 )
    {
      for ( j_3 = 0; j_3 < dev->chain_asic_num[i]; ++j_3 )
      {
        if ( chain_badcore_num[i][j_3] <= 14 )
        {
          dev_sum_freq_2 = (double)((672 - chain_badcore_num[i][j_3]) * freq_pll_1391[last_freq[i][2 * j_3 + 3]].freq)
                         + dev_sum_freq_2;
        }
      }
    }

    dev_sum_freq_2 = dev_sum_freq_2 / 1000.0;
    temp_2 = (int)(dev_sum_freq_2 * 100.0);
    dev_sum_freq_2 = (double)temp_2 / 100.0;
    root = api_add_mhs(root, param_name, &dev_sum_freq_2, 1);
  }

  root = api_add_int(root, "temp_max", dev->temp_top1, copy_data);
  total_diff1 = (__int64)(total_diff_accepted + total_diff_rejected + total_diff_stale);
  if ( hw_errors + total_diff1 )
  {
    v5 = (double)hw_errors / (double)(hw_errors + total_diff1);
  }
  else
  {
    v5 = 0.0;
  }

  dev_hwp = v5;
  root = api_add_percent(root, "Device Hardware%", &dev_hwp, 1);
  root = api_add_int(root, "no_matching_work", &hw_errors, copy_data);
  for ( i = 0; i <= 15; ++i )
  {
    sprintf(chain_name, "chain_acn%d", i + 1);
    root = api_add_uint8(root, chain_name, &dev->chain_asic_num[i], copy_data);
  }

  for ( i = 0; i <= 15; ++i )
  {
    sprintf(chain_asic_name, "chain_acs%d", i + 1);
    root = api_add_string(root, chain_asic_name, dev->chain_asic_status_string[i], copy_data);
  }

  for ( i = 0; i <= 15; ++i )
  {
    sprintf(chain_hw, "chain_hw%d", i + 1);
    root = api_add_uint32(root, chain_hw, &dev->chain_hw[i], copy_data);
  }

  for ( i = 0; i <= 15; ++i )
  {
    sprintf(chain_rate, "chain_rate%d", i + 1);
    root = api_add_string(root, chain_rate, &displayed_rate[32 * i], copy_data);
  }

  for ( i = 0; i <= 15; ++i )
  {
    if ( dev->chain_exist[i] == 1 )
    {
      printf("chain_rate[%d]=(%s) ", i + 1, &displayed_rate[32 * i]);
    }
  }

  putchar(10);
  for ( i = 0; i <= 15; ++i )
  {
    if ( dev->chain_exist[i] == 1 )
    {
      first = 1;
      j_4 = 0;
      *(_DWORD *)param_name = 123;
      memset(&param_name[4], 0, 2044u);
      memset(tmp_0, 0, sizeof(tmp_0));
      sprintf(chain_xtime, "chain_xtime%d", i + 1);
      if ( x_time[i][0] )
      {
        sprintf(tmp_0, "X%d=%d", 0, x_time[i][0]);
        strcat(param_name, tmp_0);
        first = 0;
      }

      for ( j_4 = 1; j_4 < dev->chain_asic_num[i]; ++j_4 )
      {
        if ( x_time[i][j_4] )
        {
          if ( first )
          {
            sprintf(tmp_0, "X%d=%d", j_4, x_time[i][j_4]);
            first = 0;
          }
          else
          {
            sprintf(tmp_0, ",X%d=%d", j_4, x_time[i][j_4]);
          }

          strcat(param_name, tmp_0);
        }
      }

      *(_WORD *)&param_name[strlen(param_name)] = 125;
      root = api_add_string(root, chain_xtime, param_name, copy_data);
    }
  }

  for ( i = 0; i <= 15; ++i )
  {
    if ( dev->chain_exist[i] == 1 )
    {
      sprintf(chain_offside, "chain_offside_%d", i + 1);
      sprintf(tmp_1, "%d", temp_offside[i]);
      root = api_add_string(root, chain_offside, tmp_1, copy_data);
    }
  }

  for ( i = 0; i <= 15; ++i )
  {
    if ( dev->chain_exist[i] == 1 )
    {
      sprintf(chain_opencore, "chain_opencore_%d", i + 1);
      if ( isChainAllCoresOpened[i] )
      {
        strcpy(tmp_2, "1");
      }
      else
      {
        strcpy(tmp_2, "0");
      }

      root = api_add_string(root, chain_opencore, tmp_2, copy_data);
    }
  }

  for ( i = 0; i <= 15; ++i )
  {
    if ( dev->chain_exist[i] == 1 )
    {
      hash_rate_all += rate[i];
    }
  }

  strcpy(param_name, "miner_version");
  root = api_add_string(root, param_name, g_miner_version, copy_data);
  strcpy(param_name, "miner_id");
  return api_add_string(root, param_name, FPGA_ID_str, copy_data);
}
