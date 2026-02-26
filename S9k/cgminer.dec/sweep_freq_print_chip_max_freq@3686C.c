void sweep_freq_print_chip_max_freq()
{
  FILE *pFile_2; // [sp+8h] [bp+0h]
  FILE *pFile_1; // [sp+Ch] [bp+4h]
  FILE *pFile_0; // [sp+10h] [bp+8h]
  FILE *pFile; // [sp+14h] [bp+Ch]
  int j; // [sp+18h] [bp+10h]
  int i; // [sp+1Ch] [bp+14h]

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: chip max freq:\n", "freq_scan.c", 3016, "sweep_freq_print_chip_max_freq");
    }

    fclose(pFile);
  }

  for ( i = 0; i <= 15; ++i )
  {
    if ( dev->chain_exist[i] )
    {
      if ( log_level > 3 )
      {
        pFile_0 = fopen(log_file, "a+");
        if ( pFile_0 )
        {
          fprintf(pFile_0, "chain[%d]:\n", i);
        }

        fclose(pFile_0);
      }

      for ( j = 0; j <= 59; ++j )
      {
        if ( log_level > 3 )
        {
          pFile_1 = fopen(log_file, "a+");
          if ( pFile_1 )
          {
            fprintf(pFile_1, "%03d  ", scanfreq_info.chip_max_freq[i][j]);
          }

          fclose(pFile_1);
        }

        if ( !((j + 1) % 10) && log_level > 3 )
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
  }
}
