// local variable allocation has failed, the output may be wrong!
api_data *__cdecl bitmain_api_stats(cgpu_info *cgpu)
{
  double v1; // d0
  int v2; // r0
  int v3; // r0
  double TotalRate; // d7
  double v5; // d7
  char param_name[2048]; // [sp+Ch] [bp+Ch] OVERLAPPED BYREF
  char tmp_2[20]; // [sp+80Ch] [bp+80Ch] BYREF
  char chain_opencore[20]; // [sp+820h] [bp+820h] BYREF
  char tmp_1[20]; // [sp+834h] [bp+834h] BYREF
  char chain_offside[20]; // [sp+848h] [bp+848h] BYREF
  char tmp_0[20]; // [sp+85Ch] [bp+85Ch] BYREF
  char chain_xtime[16]; // [sp+870h] [bp+870h] BYREF
  char chain_rate[16]; // [sp+880h] [bp+880h] BYREF
  char chain_hw[16]; // [sp+890h] [bp+890h] BYREF
  char chain_asic_name[12]; // [sp+8A0h] [bp+8A0h] BYREF
  char chain_name[12]; // [sp+8ACh] [bp+8ACh] BYREF
  double dev_sum_freq_2; // [sp+8B8h] [bp+8B8h] BYREF
  double total_rate; // [sp+8C0h] [bp+8C0h] BYREF
  int16_t asic_num_total; // [sp+8CEh] [bp+8CEh] BYREF
  double dev_sum_freq_1; // [sp+8D0h] [bp+8D0h] BYREF
  double dev_sum_freq_0; // [sp+8D8h] [bp+8D8h] BYREF
  double dev_sum_freq; // [sp+8E0h] [bp+8E0h] BYREF
  char freq_sum[12]; // [sp+8E8h] [bp+8E8h] BYREF
  char temp_chip_name[12]; // [sp+8F4h] [bp+8F4h] BYREF
  char no_value_0[4]; // [sp+900h] [bp+900h] BYREF
  char temp_pcb_name[12]; // [sp+904h] [bp+904h] BYREF
  char no_value[4]; // [sp+910h] [bp+910h] BYREF
  char temp2_name[12]; // [sp+914h] [bp+914h] BYREF
  char temp_name[12]; // [sp+920h] [bp+920h] BYREF
  char fan_name[12]; // [sp+92Ch] [bp+92Ch] BYREF
  char chain_freq[12]; // [sp+938h] [bp+938h] BYREF
  char tmp[12]; // [sp+944h] [bp+944h] BYREF
  double dev_hwp; // [sp+950h] [bp+950h] BYREF
  int temp_offside[16]; // [sp+958h] [bp+958h] BYREF
  int hw_errors_temp; // [sp+998h] [bp+998h] BYREF
  int8_t temp_senor_num; // [sp+99Fh] [bp+99Fh] BYREF
  int temp_2; // [sp+9A0h] [bp+9A0h]
  int temp_1; // [sp+9A4h] [bp+9A4h]
  int temp_0; // [sp+9A8h] [bp+9A8h]
  int t11a_eco_rate; // [sp+9ACh] [bp+9ACh]
  int t11_eco_rate; // [sp+9B0h] [bp+9B0h]
  bool copy_data; // [sp+9B7h] [bp+9B7h]
  int temp; // [sp+9B8h] [bp+9B8h]
  int j_4; // [sp+9BCh] [bp+9BCh]
  bool first; // [sp+9C3h] [bp+9C3h]
  int j_3; // [sp+9C4h] [bp+9C4h]
  int total_acn_num; // [sp+9C8h] [bp+9C8h]
  int j_2; // [sp+9CCh] [bp+9CCh]
  int len_0; // [sp+9D0h] [bp+9D0h]
  int j_1; // [sp+9D4h] [bp+9D4h]
  int len; // [sp+9D8h] [bp+9D8h]
  int j_0; // [sp+9DCh] [bp+9DCh]
  uint64_t hash_rate_all; // [sp+9E0h] [bp+9E0h]
  int j; // [sp+9ECh] [bp+9ECh]
  int i; // [sp+9F0h] [bp+9F0h]
  api_data *root; // [sp+9F4h] [bp+9F4h]
  _BYTE v58[4]; // [sp+9F8h] [bp+9F8h] BYREF

  root = nullptr;
  i = 0;
  temp = 0;
  j = 0;
  temp_senor_num = 0;
  hash_rate_all = 0;
  copy_data = 1;
  hw_errors_temp = get_hw_errors();
  memset(temp_offside, 0, sizeof(temp_offside));
  root = api_add_uint8(nullptr, "miner_count", &dev->chain_num, 1);
  root = api_add_string(root, "frequency", dev->frequency_t, copy_data);
  for ( i = 0; i <= 7; ++i )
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

  temp_senor_num = 2 * dev->chain_num;
  root = api_add_uint8(root, "temp_num", (uint8_t *)&temp_senor_num, copy_data);
  for ( i = 0; i <= 15; ++i )
  {
    sprintf(temp_name, "temp%d", i + 1);
    root = api_add_int16(root, temp_name, dev->chain_asic_maxtemp[i], copy_data);
  }

  for ( i = 0; i <= 15; ++i )
  {
    sprintf(temp2_name, "temp2_%d", i + 1);
    root = api_add_int16(root, temp2_name, &dev->chain_asic_temp[i][0][1], copy_data);
  }

  for ( i = 0; i <= 15; ++i )
  {
    strcpy(no_value, "-");
    len = 0;
    for ( j_0 = 0; j_0 < dev->chain_asic_temp_num[i]; ++j_0 )
    {
      v2 = sprintf(&param_name[len], "%d", dev->chain_asic_temp[i][j_0][0]);
      len += v2;
      if ( j_0 + 1 < dev->chain_asic_temp_num[i] )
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
    for ( j_1 = 0; j_1 < dev->chain_asic_temp_num[i]; ++j_1 )
    {
      v3 = sprintf(&param_name[len_0], "%d", dev->chain_asic_temp[i][j_1][1]);
      len_0 += v3;
      if ( j_1 + 1 < dev->chain_asic_temp_num[i] )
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
    dev_sum_freq = 0.0;
    sprintf(freq_sum, "freq_avg%d", i + 1);
    if ( dev->chain_exist[i] == 1 && last_freq[i][1] == 125 )
    {
      for ( j = 0; j < dev->chain_asic_num[i]; ++j )
      {
        if ( chain_badcore_num[i][j] > 14 )
        {
          dev_sum_freq = (double)freq_pll_1393[12].freq + dev_sum_freq;
        }
        else
        {
          dev_sum_freq = (double)freq_pll_1393[last_freq[i][2 * j + 3]].freq + dev_sum_freq;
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
  t11_eco_rate = GetTotalRate();
  t11a_eco_rate = 17500;
  if ( is_economic_mode() )
  {
    if ( is_T11() )
    {
      TotalRate = (double)t11_eco_rate;
    }
    else
    {
      TotalRate = (double)t11a_eco_rate;
    }
  }
  else
  {
    TotalRate = (double)GetTotalRate();
  }

  dev_sum_freq_0 = TotalRate;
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
          dev_sum_freq_1 = (double)freq_pll_1393[12].freq + dev_sum_freq_1;
        }
        else
        {
          dev_sum_freq_1 = (double)freq_pll_1393[last_freq[i][2 * j_2 + 3]].freq + dev_sum_freq_1;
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
          dev_sum_freq_2 = (double)((208 - chain_badcore_num[i][j_3]) * freq_pll_1393[last_freq[i][2 * j_3 + 3]].freq)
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
  if ( hw_errors_temp + total_diff1 )
  {
    v5 = (double)hw_errors_temp / (double)(hw_errors_temp + total_diff1);
  }
  else
  {
    v5 = 0.0;
  }

  dev_hwp = v5;
  root = api_add_percent(root, "Device Hardware%", &dev_hwp, 1);
  root = api_add_int(root, "no_matching_work", &hw_errors_temp, copy_data);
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
      sprintf(tmp_1, "%d", *(_DWORD *)&v58[4 * i - 160]);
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
