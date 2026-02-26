void __cdecl freq_tuning_adjust_result_for_low_temperature(freq_tuning_info *freq_info, int sub_proj_index)
{
  FILE *pFile; // [sp+20h] [bp-14h]
  int freq_diff; // [sp+24h] [bp-10h]
  int asic; // [sp+28h] [bp-Ch]
  int chain; // [sp+2Ch] [bp-8h]

  freq_diff = 5;
  if ( g_env_temp < 30.0 )
  {
    if ( g_env_temp < 26.6 || g_env_temp >= 30.0 )
    {
      if ( g_env_temp < 23.3 || g_env_temp >= 26.6 )
      {
        if ( g_env_temp < 20.0 || g_env_temp >= 23.3 )
        {
          if ( g_env_temp < 20.0 )
          {
            freq_diff = 5;
          }
        }
        else
        {
          freq_diff = 10;
        }
      }
      else
      {
        freq_diff = 15;
      }
    }
    else
    {
      freq_diff = 20;
    }
  }
  else
  {
    freq_diff = 25;
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: environment_temp = %.2f, decrease_freq = %d\n",
        "freq_tuning.c",
        2048,
        "freq_tuning_adjust_result_for_low_temperature",
        g_env_temp,
        freq_diff);
    }

    fclose(pFile);
  }

  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      for ( asic = 0; asic < freq_info->asic_num_per_chain; ++asic )
      {
        freq_info->freq_table[chain][asic] -= freq_diff;
      }
    }
  }
}
