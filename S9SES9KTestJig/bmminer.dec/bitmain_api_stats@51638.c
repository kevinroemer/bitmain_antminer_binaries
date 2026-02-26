// local variable allocation has failed, the output may be wrong!
api_data *__cdecl bitmain_api_stats(cgpu_info *cgpu)
{
  double v1; // d0
  api_data *v2; // r0
  api_data *v3; // r0
  double v4; // d7
  char param_name[2048]; // [sp+Ch] [bp+Ch] OVERLAPPED BYREF
  char tmp_1[20]; // [sp+80Ch] [bp+80Ch] BYREF
  char chain_opencore[20]; // [sp+820h] [bp+820h] BYREF
  char tmp_0[20]; // [sp+834h] [bp+834h] BYREF
  char chain_offside[20]; // [sp+848h] [bp+848h] BYREF
  char tmp[20]; // [sp+85Ch] [bp+85Ch] BYREF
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
  char freq_sum[12]; // [sp+8ECh] [bp+8ECh] BYREF
  char temp3_name[12]; // [sp+8F8h] [bp+8F8h] BYREF
  char temp2_name[12]; // [sp+904h] [bp+904h] BYREF
  char temp_name[12]; // [sp+910h] [bp+910h] BYREF
  char fan_name[12]; // [sp+91Ch] [bp+91Ch] BYREF
  double dev_hwp; // [sp+928h] [bp+928h] BYREF
  int j_5; // [sp+980h] [bp+980h]
  int j_4; // [sp+984h] [bp+984h]
  int temp_3; // [sp+988h] [bp+988h]
  int temp_2; // [sp+98Ch] [bp+98Ch]
  int temp_1; // [sp+990h] [bp+990h]
  int temp_0; // [sp+994h] [bp+994h]
  int temp; // [sp+998h] [bp+998h]
  bool copy_data; // [sp+99Fh] [bp+99Fh]
  bitmain_soc_info *info; // [sp+9A0h] [bp+9A0h]
  int j_3; // [sp+9A4h] [bp+9A4h]
  bool first; // [sp+9ABh] [bp+9ABh]
  int j_2; // [sp+9ACh] [bp+9ACh]
  int total_acn_num; // [sp+9B0h] [bp+9B0h]
  int j_1; // [sp+9B4h] [bp+9B4h]
  int j_0; // [sp+9B8h] [bp+9B8h]
  int j; // [sp+9BCh] [bp+9BCh]
  uint64_t hash_rate_all; // [sp+9C0h] [bp+9C0h]
  int i; // [sp+9C8h] [bp+9C8h]
  api_data *root; // [sp+9CCh] [bp+9CCh]

  root = nullptr;
  info = (bitmain_soc_info *)cgpu->device_data;
  hash_rate_all = 0;
  copy_data = 1;
  v2 = api_add_uint8(nullptr, "miner_count", &dev->chain_num, 1);
  v3 = api_add_string(v2, "frequency", dev->frequency_t, 1);
  root = api_add_uint8(v3, "fan_num", &dev->fan_num, 1);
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
    j = 0;
    dev_sum_freq = 0.0;
    sprintf(freq_sum, "freq_avg%d", i + 1);
    if ( dev->chain_exist[i] == 1 && last_freq[i][1] == 125 )
    {
      for ( j = 0; dev->chain_asic_num[i] > j; ++j )
      {
        if ( chain_badcore_num[i][j] > 14 )
        {
          dev_sum_freq = (double)freq_pll_1393_0[12].freq + dev_sum_freq;
        }
        else
        {
          dev_sum_freq = (double)freq_pll_1393_0[last_freq[i][2 * j + 3]].freq + dev_sum_freq;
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

  j_0 = 0;
  dev_sum_freq_0 = 0.0;
  strcpy(param_name, "total_rateideal");
  for ( i = 0; i <= 15; ++i )
  {
    if ( dev->chain_exist[i] == 1 && last_freq[i][1] == 125 )
    {
      for ( j_0 = 0; dev->chain_asic_num[i] > j_0; ++j_0 )
      {
        if ( chain_badcore_num[i][j_0] <= 14 )
        {
          dev_sum_freq_0 = (double)((208 - chain_badcore_num[i][j_0]) * freq_pll_1393_0[last_freq[i][2 * j_0 + 3]].freq)
                         + dev_sum_freq_0;
        }
      }
    }
  }

  dev_sum_freq_0 = dev_sum_freq_0 / 1000.0;
  temp_0 = (int)(dev_sum_freq_0 * 100.0);
  dev_sum_freq_0 = (double)temp_0 / 100.0;
  root = api_add_mhs(root, param_name, &dev_sum_freq_0, 1);
  j_1 = 0;
  total_acn_num = 0;
  dev_sum_freq_1 = 0.0;
  strcpy(param_name, "total_freqavg");
  for ( i = 0; i <= 15; ++i )
  {
    if ( dev->chain_exist[i] == 1 && last_freq[i][1] == 125 )
    {
      for ( j_1 = 0; dev->chain_asic_num[i] > j_1; ++j_1 )
      {
        if ( chain_badcore_num[i][j_1] > 14 )
        {
          dev_sum_freq_1 = (double)freq_pll_1393_0[12].freq + dev_sum_freq_1;
        }
        else
        {
          dev_sum_freq_1 = (double)freq_pll_1393_0[last_freq[i][2 * j_1 + 3]].freq + dev_sum_freq_1;
        }

        ++total_acn_num;
      }
    }
  }

  dev_sum_freq_1 = dev_sum_freq_1 / (double)total_acn_num;
  temp_1 = (int)(dev_sum_freq_1 * 100.0);
  dev_sum_freq_1 = (double)temp_1 / 100.0;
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

  root = api_add_int16(root, param_name, (uint16_t *)&asic_num_total, 1);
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

  temp_2 = (int)(total_rate * 100.0);
  total_rate = (double)temp_2 / 100.0;
  root = api_add_mhs(root, param_name, &total_rate, 1);
  for ( i = 0; i <= 15; ++i )
  {
    j_2 = 0;
    dev_sum_freq_2 = 0.0;
    sprintf(param_name, "chain_rateideal%d", i + 1);
    if ( dev->chain_exist[i] == 1 && last_freq[i][1] == 125 )
    {
      for ( j_2 = 0; dev->chain_asic_num[i] > j_2; ++j_2 )
      {
        if ( chain_badcore_num[i][j_2] <= 14 )
        {
          dev_sum_freq_2 = (double)((208 - chain_badcore_num[i][j_2]) * freq_pll_1393_0[last_freq[i][2 * j_2 + 3]].freq)
                         + dev_sum_freq_2;
        }
      }
    }

    dev_sum_freq_2 = dev_sum_freq_2 / 1000.0;
    temp_3 = (int)(dev_sum_freq_2 * 100.0);
    dev_sum_freq_2 = (double)temp_3 / 100.0;
    root = api_add_mhs(root, param_name, &dev_sum_freq_2, 1);
  }

  root = api_add_int(root, "temp_max", dev->temp_top1, copy_data);
  total_diff1 = (__int64)(total_diff_accepted + total_diff_rejected + total_diff_stale);
  if ( hw_errors + total_diff1 )
  {
    v4 = (double)hw_errors / (double)(hw_errors + total_diff1);
  }
  else
  {
    v4 = 0.0;
  }

  dev_hwp = v4;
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
      j_3 = 0;
      *(_DWORD *)param_name = 123;
      memset(&param_name[4], 0, 2044u);
      memset(tmp, 0, sizeof(tmp));
      sprintf(chain_xtime, "chain_xtime%d", i + 1);
      if ( x_time[i][0] )
      {
        sprintf(tmp, "X%d=%d", 0, x_time[i][0]);
        strcat(param_name, tmp);
        first = 0;
      }

      for ( j_3 = 1; dev->chain_asic_num[i] > j_3; ++j_3 )
      {
        if ( x_time[i][j_3] )
        {
          if ( first )
          {
            sprintf(tmp, "X%d=%d", j_3, x_time[i][j_3]);
            first = 0;
          }
          else
          {
            sprintf(tmp, ",X%d=%d", j_3, x_time[i][j_3]);
          }

          strcat(param_name, tmp);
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
      j_4 = 0;
      sprintf(chain_offside, "chain_offside_%d", i + 1);
      sprintf(tmp_0, "%d", temp_offside[i]);
      root = api_add_string(root, chain_offside, tmp_0, copy_data);
    }
  }

  for ( i = 0; i <= 15; ++i )
  {
    if ( dev->chain_exist[i] == 1 )
    {
      j_5 = 0;
      sprintf(chain_opencore, "chain_opencore_%d", i + 1);
      if ( isChainAllCoresOpened[i] )
      {
        strcpy(tmp_1, "1");
      }
      else
      {
        strcpy(tmp_1, "0");
      }

      root = api_add_string(root, chain_opencore, tmp_1, copy_data);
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
