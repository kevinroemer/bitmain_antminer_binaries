int asic_sweep_stat_end()
{
  FILE *pFile_1; // [sp+18h] [bp+8h]
  FILE *pFile_2; // [sp+1Ch] [bp+Ch]
  FILE *pFile_0; // [sp+20h] [bp+10h]
  FILE *pFile_3; // [sp+24h] [bp+14h]
  FILE *pFile; // [sp+28h] [bp+18h]
  int level_num; // [sp+2Ch] [bp+1Ch]
  int succeed_freq_cnt; // [sp+30h] [bp+20h]
  int level; // [sp+34h] [bp+24h]
  int chip; // [sp+38h] [bp+28h]
  int chipa; // [sp+38h] [bp+28h]
  int chain; // [sp+3Ch] [bp+2Ch]
  int chaina; // [sp+3Ch] [bp+2Ch]

  if ( !asic_sweep_state )
  {
    return 0;
  }

  sweep_failed_base_freq = 0;
  sweep_failed_middle_freq = 0;
  sweep_failed_few_succeed_freq = 0;
  memset(is_asic_bad, 0, sizeof(is_asic_bad));
  level_num = (g_sweep_config_hpf.sweep_max_freq - g_sweep_config_hpf.sweep_min_freq) / scanfreq_info.freq_step;
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: level_num = %d\n", "freq_scan.c", 3543, "asic_sweep_stat_end", level_num);
    }

    fclose(pFile);
  }

  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      for ( chip = 0; chip <= 59; ++chip )
      {
        succeed_freq_cnt = 0;
        for ( level = 0; level <= level_num; level += 2 )
        {
          if ( 40 * chip + 2400 * chain + level < 38400 && !asic_sweep_state[2400 * chain + 40 * chip + level] )
          {
            ++succeed_freq_cnt;
          }
        }

        if ( succeed_freq_cnt <= 1 )
        {
          is_asic_bad[chain][chip] = 1;
          scanfreq_info.sweep_failed_few_succeed_freq[chain] = 1;
          sweep_failed_few_succeed_freq = 1;
          freq_scan_error_code_set(14, chain);
        }
      }
    }
  }

  for ( chaina = 0; chaina <= 15; ++chaina )
  {
    if ( dev->chain_exist[chaina] )
    {
      if ( log_level > 3 )
      {
        pFile_0 = fopen(log_file, "a+");
        if ( pFile_0 )
        {
          fprintf(pFile_0, "\nchain %d bad chips: ", chaina);
        }

        fclose(pFile_0);
      }

      for ( chipa = 0; chipa <= 59; ++chipa )
      {
        if ( is_asic_bad[chaina][chipa] && log_level > 3 )
        {
          pFile_1 = fopen(log_file, "a+");
          if ( pFile_1 )
          {
            fprintf(pFile_1, "[chip %02d] ", chipa);
          }

          fclose(pFile_1);
        }
      }

      if ( log_level > 3 )
      {
        pFile_2 = fopen(log_file, "a+");
        if ( pFile_2 )
        {
          fputc(10, pFile_2);
        }

        fclose(pFile_2);
      }
    }
  }

  free(asic_sweep_state);
  asic_sweep_state = nullptr;
  if ( !sweep_failed_few_succeed_freq && !sweep_failed_base_freq && !sweep_failed_middle_freq )
  {
    return 0;
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_3 = fopen(log_file, "a+");
    if ( pFile_3 )
    {
      fprintf(
        pFile_3,
        "%s:%d:%s: sweep failed caused by bad chip , few_succeed_freq %d, base_freq %d, middle_freq %d\n",
        "freq_scan.c",
        3626,
        "asic_sweep_stat_end",
        sweep_failed_few_succeed_freq,
        sweep_failed_base_freq,
        sweep_failed_middle_freq);
    }

    fclose(pFile_3);
  }

  return -1;
}
