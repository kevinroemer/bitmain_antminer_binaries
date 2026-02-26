void __cdecl sweep_freq_get_next_freq(working_mode_e working_mode)
{
  int sweep_max_freq; // r3
  FILE *pFile_0; // [sp+18h] [bp+8h]
  FILE *pFile; // [sp+1Ch] [bp+Ch]
  int next_freq; // [sp+20h] [bp+10h]
  FILE *pFile_1; // [sp+24h] [bp+14h]
  int current_column; // [sp+28h] [bp+18h]
  int current_columna; // [sp+28h] [bp+18h]
  int max_freq; // [sp+2Ch] [bp+1Ch]
  bool is_all_current_column_finish; // [sp+33h] [bp+23h]
  int chain; // [sp+34h] [bp+24h]
  int chaina; // [sp+34h] [bp+24h]
  int chainb; // [sp+34h] [bp+24h]

  is_all_current_column_finish = 1;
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
        current_column = scanfreq_info.current_column[chain];
        if ( !scanfreq_info.current_column_finish[chain][current_column] )
        {
          next_freq = scanfreq_info.freq_step * (scanfreq_info.domain_freq_level[chain][current_column] + 2)
                    + scanfreq_info.base_freq[chain];
          if ( sweep_freq_all_chip_failed(chain, current_column) || next_freq > max_freq )
          {
            if ( log_level > 3 )
            {
              print_crt_time_to_file(log_file, 3u);
              pFile = fopen(log_file, "a+");
              if ( pFile )
              {
                fprintf(
                  pFile,
                  "%s:%d:%s:  ----- chain %d column %d finished ----\n",
                  "freq_scan.c",
                  2816,
                  "sweep_freq_get_next_freq",
                  chain,
                  current_column);
              }

              fclose(pFile);
            }

            scanfreq_info.current_column_finish[chain][current_column] = 1;
            if ( current_column == 9 )
            {
              scanfreq_info.test_done[chain] = 1;
              if ( log_level > 3 )
              {
                print_crt_time_to_file(log_file, 3u);
                pFile_0 = fopen(log_file, "a+");
                if ( pFile_0 )
                {
                  fprintf(
                    pFile_0,
                    "%s:%d:%s:  ********* chain[%d] scan finish ********* \n",
                    "freq_scan.c",
                    2821,
                    "sweep_freq_get_next_freq",
                    chain);
                }

                fclose(pFile_0);
              }
            }
          }
          else
          {
            scanfreq_info.domain_freq_level[chain][current_column] += 2;
          }
        }
      }
    }
  }

  for ( chaina = 0; chaina <= 15; ++chaina )
  {
    if ( dev->chain_exist[chaina]
      && !scanfreq_info.test_done[chaina]
      && !scanfreq_info.current_column_finish[chaina][scanfreq_info.current_column[chaina]] )
    {
      is_all_current_column_finish = 0;
      break;
    }
  }

  if ( is_all_current_column_finish )
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_1 = fopen(log_file, "a+");
      if ( pFile_1 )
      {
        fprintf(
          pFile_1,
          "%s:%d:%s: all chain current column finished\n",
          "freq_scan.c",
          2845,
          "sweep_freq_get_next_freq");
      }

      fclose(pFile_1);
    }

    for ( chainb = 0; chainb <= 15; ++chainb )
    {
      if ( dev->chain_exist[chainb] )
      {
        if ( !scanfreq_info.test_done[chainb] )
        {
          current_columna = scanfreq_info.current_column[chainb];
          scanfreq_info.domain_freq_level[chainb][current_columna] = 0;
          scanfreq_info.current_column[chainb] = current_columna + 1;
          scanfreq_info.need_init = 1;
        }
      }
    }
  }
}
