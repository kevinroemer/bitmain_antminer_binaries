void __cdecl scan_freq_get_next_base_freq(working_mode_e *working_mode)
{
  FILE *pFile; // [sp+18h] [bp+8h]
  FILE *pFile_1; // [sp+1Ch] [bp+Ch]
  FILE *pFile_0; // [sp+20h] [bp+10h]
  int chain; // [sp+24h] [bp+14h]

  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] && !scanfreq_info.test_done[chain] )
    {
      if ( scanfreq_info.base_freq_index[chain] + 1 > 1 )
      {
        scanfreq_info.last_all_pass = 1;
        if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile = fopen(log_file, "a+");
          if ( pFile )
          {
            fprintf(
              pFile,
              "%s:%d:%s: chain[%d] has no more base freq to test! finish!\n",
              "freq_scan.c",
              2314,
              "scan_freq_get_next_base_freq",
              chain);
          }

          fclose(pFile);
        }

        return;
      }

      scanfreq_info.base_freq[chain] = scan_base_freq[++scanfreq_info.base_freq_index[chain]];
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_0 = fopen(log_file, "a+");
        if ( pFile_0 )
        {
          fprintf(
            pFile_0,
            "%s:%d:%s: chain[%d] get next base freq %d\n",
            "freq_scan.c",
            2328,
            "scan_freq_get_next_base_freq",
            chain,
            scanfreq_info.base_freq[chain]);
        }

        fclose(pFile_0);
      }

      if ( scanfreq_info.base_freq_index[chain] == 1 )
      {
        *working_mode = MODE2;
      }

      else if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_1 = fopen(log_file, "a+");
        if ( pFile_1 )
        {
          fprintf(pFile_1, "%s:%d:%s: error,only 2 mode in T11\n", "freq_scan.c", 2336, "scan_freq_get_next_base_freq");
        }

        fclose(pFile_1);
      }

      init_freq_adjust_index(g_sweep_config_hpf.sweep_max_freq);
    }
  }
}
