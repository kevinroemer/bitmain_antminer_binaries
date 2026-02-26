void __cdecl boardsweep_get_next_freq(working_mode_e working_mode)
{
  int sweep_max_freq; // r3
  FILE *pFile; // [sp+10h] [bp+8h]
  int next_freq; // [sp+14h] [bp+Ch]
  int max_freq; // [sp+18h] [bp+10h]
  int chain; // [sp+1Ch] [bp+14h]

  if ( working_mode )
  {
    sweep_max_freq = g_sweep_config_hpf.sweep_max_freq;
  }
  else
  {
    sweep_max_freq = g_sweep_config_eco.sweep_max_freq;
  }

  max_freq = sweep_max_freq;
  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      if ( !scanfreq_info.test_done[chain] )
      {
        next_freq = 2 * scanfreq_info.freq_step + scanfreq_info.base_freq[chain];
        if ( next_freq <= max_freq )
        {
          scanfreq_info.base_freq[chain] = next_freq;
        }
        else
        {
          if ( log_level > 3 )
          {
            print_crt_time_to_file(log_file, 3u);
            pFile = fopen(log_file, "a+");
            if ( pFile )
            {
              fprintf(
                pFile,
                "%s:%d:%s:  ----- chain %d sweep finished ----\n",
                "freq_scan.c",
                3983,
                "boardsweep_get_next_freq",
                chain);
            }

            fclose(pFile);
          }

          scanfreq_info.test_done[chain] = 1;
        }
      }
    }
  }
}
