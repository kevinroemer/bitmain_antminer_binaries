void sweep_freq_print_current_column()
{
  FILE *pFile_1; // [sp+Ch] [bp+4h]
  FILE *pFile_2; // [sp+10h] [bp+8h]
  FILE *pFile_0; // [sp+14h] [bp+Ch]
  FILE *pFile_3; // [sp+18h] [bp+10h]
  FILE *pFile; // [sp+1Ch] [bp+14h]
  int column; // [sp+20h] [bp+18h]
  int chain; // [sp+24h] [bp+1Ch]

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: current column freq level\n", "freq_scan.c", 2763, "sweep_freq_print_current_column");
    }

    fclose(pFile);
  }

  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      if ( !scanfreq_info.test_done[chain] )
      {
        if ( log_level > 3 )
        {
          pFile_0 = fopen(log_file, "a+");
          if ( pFile_0 )
          {
            fprintf(pFile_0, "Chain %d:  ", chain);
          }

          fclose(pFile_0);
        }

        for ( column = 0; column <= 9; ++column )
        {
          if ( log_level > 3 )
          {
            pFile_1 = fopen(log_file, "a+");
            if ( pFile_1 )
            {
              fprintf(pFile_1, "%02d ", scanfreq_info.domain_freq_level[chain][column]);
            }

            fclose(pFile_1);
          }
        }

        if ( log_level > 3 )
        {
          pFile_2 = fopen(log_file, "a+");
          if ( pFile_2 )
          {
            fprintf(pFile_2, ",  current column %d\n", scanfreq_info.current_column[chain]);
          }

          fclose(pFile_2);
        }
      }
    }
  }

  if ( log_level > 3 )
  {
    pFile_3 = fopen(log_file, "a+");
    if ( pFile_3 )
    {
      fputc(10, pFile_3);
    }

    fclose(pFile_3);
  }
}
