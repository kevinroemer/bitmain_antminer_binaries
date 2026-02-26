void __cdecl set_frequency_new_B1393(unsigned __int16 frequency)
{
  int TotalRate; // r4
  int v2; // r0
  int v3; // r0
  char tmp42[2048]; // [sp+14h] [bp+Ch] BYREF
  unsigned int cmd_buf[3]; // [sp+C14h] [bp+C0Ch] BYREF
  unsigned __int8 buf[9]; // [sp+C20h] [bp+C18h] BYREF
  unsigned int value; // [sp+C2Ch] [bp+C24h]
  int default_freq_index; // [sp+C30h] [bp+C28h]
  unsigned int reg_data_vil; // [sp+C34h] [bp+C2Ch]
  uint16_t reg_data_pll2; // [sp+C3Ah] [bp+C32h]
  unsigned int reg_data_pll; // [sp+C3Ch] [bp+C34h]
  int step_down; // [sp+C40h] [bp+C38h]
  int chain_min_freq; // [sp+C44h] [bp+C3Ch]
  int chain_max_freq; // [sp+C48h] [bp+C40h]
  int max_freq_index; // [sp+C4Ch] [bp+C44h]
  int j; // [sp+C50h] [bp+C48h]
  int i; // [sp+C54h] [bp+C4Ch]

  memset(buf, 0, sizeof(buf));
  memset(cmd_buf, 0, sizeof(cmd_buf));
  max_freq_index = 0;
  step_down = 0;
  reg_data_pll = 0;
  reg_data_pll2 = 0;
  reg_data_vil = 0;
  default_freq_index = get_pll_index(frequency);
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "--- %s", "set_frequency_new_B1393");
    applog(7, tmp42, 0);
  }

  for ( i = 0; i <= 15; ++i )
  {
    if ( dev->chain_exist[i] == 1 )
    {
      if ( dev->chain_asic_num[i] )
      {
        if ( isFixedFreqMode() || last_freq[i][1] != 125 )
        {
          isUseDefaultFreq = 1;
          last_freq[i][0] = 0;
          last_freq[i][1] = 125;
          for ( j = 0; j <= 107; ++j )
          {
            last_freq[i][2 * j + 2] = 0;
            last_freq[i][2 * j + 3] = freq_one_board[i];
          }

          if ( use_syslog || opt_log_output || opt_log_level > 4 )
          {
            snprintf(
              tmp42,
              2048u,
              "Chain[J%d] has no freq in PIC, set default freq=%dM",
              i + 1,
              freq_pll_1393_0[freq_one_board[i]].freq);
            applog(5, tmp42, 0);
          }
        }

        if ( badcore_num_buf[i][0] == 35 && !isUseDefaultFreq )
        {
          if ( use_syslog || opt_log_output || opt_log_level > 4 )
          {
            snprintf(tmp42, 2048u, "Chain[J%d] has core num in PIC\n", i + 1);
            applog(5, tmp42, 0);
          }

          for ( j = 0; j <= 107; ++j )
          {
            if ( (j & 1) != 0 )
            {
              chain_badcore_num[i][j] = badcore_num_buf[i][2 * (j / 2) + 1] & 0xF;
            }
            else
            {
              chain_badcore_num[i][j] = (badcore_num_buf[i][2 * (j / 2) + 1] >> 4) & 0xF;
            }

            if ( chain_badcore_num[i][j] > 0 && (use_syslog || opt_log_output || opt_log_level > 4) )
            {
              snprintf(tmp42, 2048u, "Chain[J%d] ASIC[%d] has core num=%d", i + 1, j, chain_badcore_num[i][j]);
              applog(5, tmp42, 0);
            }
          }
        }
        else
        {
          if ( use_syslog || opt_log_output || opt_log_level > 4 )
          {
            snprintf(tmp42, 2048u, "Chain[J%d] has no core num in PIC", i + 1);
            applog(5, tmp42, 0);
          }

          for ( j = 0; j <= 107; ++j )
          {
            chain_badcore_num[i][j] = 0;
          }
        }
      }
    }
  }

  if ( !isUseDefaultFreq && (use_syslog || opt_log_output || opt_log_level > 4) )
  {
    TotalRate = GetTotalRate();
    v2 = GetTotalRate();
    v3 = ConvirtTotalRate(v2);
    snprintf(tmp42, 2048u, "miner total rate=%dGH/s fixed rate=%dGH/s", TotalRate, v3);
    applog(5, tmp42, 0);
  }

  max_freq_index = 0;
  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    strcpy(tmp42, "Miner fix freq ...");
    applog(5, tmp42, 0);
  }

  if ( !isUseDefaultFreq && isChainEnough() )
  {
    ProcessFixFreqForChips();
  }

  for ( i = 0; i <= 15; ++i )
  {
    if ( dev->chain_exist[i] == 1 )
    {
      memcpy(chip_last_freq[i], last_freq[i], sizeof(unsigned __int8[256]));
    }
  }

  for ( i = 0; i <= 15; ++i )
  {
    chain_max_freq = 0;
    chain_min_freq = 100;
    if ( dev->chain_exist[i] == 1 )
    {
      if ( dev->chain_asic_num[i] )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 4 )
        {
          snprintf(tmp42, 2048u, "Chain:%d chipnum=%d", i, dev->chain_asic_num[i]);
          applog(5, tmp42, 0);
        }

        for ( j = 0; dev->chain_asic_num[i] > j; ++j )
        {
          if ( last_freq[i][2 * j + 3] <= 3u )
          {
            last_freq[i][2 * j + 3] = 4;
          }

          if ( last_freq[i][2 * j + 3] > 100u )
          {
            last_freq[i][2 * j + 3] = 100;
          }

          if ( last_freq[i][2 * j + 3] > max_freq_index )
          {
            max_freq_index = last_freq[i][2 * j + 3];
          }

          if ( last_freq[i][2 * j + 3] > chain_max_freq )
          {
            chain_max_freq = last_freq[i][2 * j + 3];
          }

          if ( last_freq[i][2 * j + 3] < chain_min_freq )
          {
            chain_min_freq = last_freq[i][2 * j + 3];
          }
        }

        if ( use_syslog || opt_log_output || opt_log_level > 4 )
        {
          snprintf(tmp42, 2048u, "Chain:%d max freq=%d", i, freq_pll_1393_0[chain_max_freq].freq);
          applog(5, tmp42, 0);
        }

        if ( use_syslog || opt_log_output || opt_log_level > 4 )
        {
          snprintf(tmp42, 2048u, "Chain:%d min freq=%d", i, freq_pll_1393_0[chain_min_freq].freq);
          applog(5, tmp42, 0);
        }
      }
    }
  }

  value = freq_pll_1393_0[max_freq_index].freq;
  dev->frequency = value;
  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    snprintf(tmp42, 2048u, "max freq = %d", dev->frequency);
    applog(5, tmp42, 0);
  }

  if ( !isUseDefaultFreq )
  {
    ProcessFixFreq();
  }

  for ( i = 0; i <= 15; ++i )
  {
    if ( dev->chain_exist[i] == 1 )
    {
      memcpy(show_last_freq[i], last_freq[i], sizeof(unsigned __int8[256]));
    }
  }
}
