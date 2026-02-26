int DownOneChipFreqOneStep()
{
  int v2; // [sp+0h] [bp+0h]
  char tmp42[2048]; // [sp+4h] [bp+4h] BYREF
  int max_rate_chainIndex; // [sp+C04h] [bp+C04h]
  int max_freq_chipIndex; // [sp+C08h] [bp+C08h]
  int max_freq; // [sp+C0Ch] [bp+C0Ch]
  int board_rate; // [sp+C10h] [bp+C10h]
  int j; // [sp+C14h] [bp+C14h]

  max_freq = 0;
  max_freq_chipIndex = 0;
  board_rate = 0;
  max_rate_chainIndex = -1;
  for ( j = 0; j <= 15; ++j )
  {
    if ( dev->chain_exist[j] == 1 )
    {
      if ( dev->chain_asic_num[j] != 108 )
      {
        return 0;
      }

      if ( !board_rate || GetBoardRate(j) > board_rate )
      {
        board_rate = GetBoardRate(j);
        max_rate_chainIndex = j;
      }
    }
  }

  if ( max_rate_chainIndex >= 0 )
  {
    max_freq = 0;
    max_freq_chipIndex = -1;
    for ( j = 0; dev->chain_asic_num[max_rate_chainIndex] > j; ++j )
    {
      if ( chain_badcore_num[max_rate_chainIndex][j] <= 14
        && (!max_freq || last_freq[max_rate_chainIndex][2 * j + 3] > max_freq) )
      {
        max_freq_chipIndex = j;
        max_freq = last_freq[max_rate_chainIndex][2 * j + 3];
      }
    }

    if ( max_freq_chipIndex >= 0 )
    {
      if ( max_freq > 4 )
      {
        --last_freq[max_rate_chainIndex][2 * max_freq_chipIndex + 3];
        return 1;
      }
      else
      {
        if ( use_syslog || opt_log_output || opt_log_level > 4 )
        {
          snprintf(
            tmp42,
            2048u,
            "Fatal Error: DownOneChipFreqOneStep Chain[%d] has no chip can down freq!!!\n",
            max_rate_chainIndex);
          applog(5, tmp42, 0);
        }

        return 0;
      }
    }
    else
    {
      if ( use_syslog || opt_log_output || opt_log_level > 4 )
      {
        snprintf(
          tmp42,
          2048u,
          "Fatal Error: DownOneChipFreqOneStep Chain[%d] has Wrong chip index=%d\n",
          max_freq_chipIndex,
          v2);
        applog(5, tmp42, 0);
      }

      return 0;
    }
  }
  else
  {
    if ( use_syslog || opt_log_output || opt_log_level > 4 )
    {
      snprintf(tmp42, 2048u, "Fatal Error: DownOneChipFreqOneStep has Wrong chain index=%d\n", max_rate_chainIndex);
      applog(5, tmp42, 0);
    }

    return 0;
  }
}
