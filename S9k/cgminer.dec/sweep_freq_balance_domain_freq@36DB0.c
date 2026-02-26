void sweep_freq_balance_domain_freq()
{
  FILE *pFile_0; // [sp+0h] [bp+0h]
  FILE *pFile_1; // [sp+4h] [bp+4h]
  FILE *pFile; // [sp+8h] [bp+8h]
  int rate_min_freq; // [sp+Ch] [bp+Ch]
  FILE *pFile_4; // [sp+10h] [bp+10h]
  FILE *pFile_3; // [sp+14h] [bp+14h]
  FILE *pFile_2; // [sp+18h] [bp+18h]
  int rate; // [sp+1Ch] [bp+1Ch]
  int chip; // [sp+20h] [bp+20h]
  int col; // [sp+24h] [bp+24h]
  int row; // [sp+28h] [bp+28h]
  int chain; // [sp+2Ch] [bp+2Ch]
  int chaina; // [sp+2Ch] [bp+2Ch]
  int chainb; // [sp+2Ch] [bp+2Ch]

  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      if ( log_level > 3 )
      {
        pFile = fopen(log_file, "a+");
        if ( pFile )
        {
          fprintf(pFile, "\nchain %d chip rating:\n", chain);
        }

        fclose(pFile);
      }

      for ( row = 0; row <= 5; ++row )
      {
        sweep_freq_sort_array(
          row,
          &scanfreq_info.chip_max_freq[chain][10 * row],
          &scanfreq_info.chip_rate[chain][10 * row],
          10u);
        for ( col = 0; col <= 9; ++col )
        {
          if ( log_level > 3 )
          {
            pFile_0 = fopen(log_file, "a+");
            if ( pFile_0 )
            {
              fprintf(pFile_0, "%d ", scanfreq_info.chip_rate[chain][10 * row + col]);
            }

            fclose(pFile_0);
          }
        }

        if ( log_level > 3 )
        {
          pFile_1 = fopen(log_file, "a+");
          if ( pFile_1 )
          {
            fputc(10, pFile_1);
          }

          fclose(pFile_1);
        }
      }
    }
  }

  for ( chaina = 0; chaina <= 15; ++chaina )
  {
    if ( dev->chain_exist[chaina] )
    {
      for ( rate = 1; rate <= 10; ++rate )
      {
        rate_min_freq = sweep_freq_get_rate_min_freq(chaina, rate);
        sweep_freq_set_rate_freq(chaina, rate, rate_min_freq);
      }
    }
  }

  for ( chainb = 0; chainb <= 15; ++chainb )
  {
    if ( dev->chain_exist[chainb] )
    {
      if ( log_level > 3 )
      {
        pFile_2 = fopen(log_file, "a+");
        if ( pFile_2 )
        {
          fprintf(pFile_2, "\nchain %d balanced freq:\n", chainb);
        }

        fclose(pFile_2);
      }

      for ( chip = 0; chip <= 59; ++chip )
      {
        if ( log_level > 3 )
        {
          pFile_3 = fopen(log_file, "a+");
          if ( pFile_3 )
          {
            fprintf(pFile_3, "%d ", scanfreq_info.final_chip_freq[chainb][chip]);
          }

          fclose(pFile_3);
        }

        if ( !((chip + 1) % 10) && log_level > 3 )
        {
          pFile_4 = fopen(log_file, "a+");
          if ( pFile_4 )
          {
            fputc(10, pFile_4);
          }

          fclose(pFile_4);
        }
      }
    }
  }
}
