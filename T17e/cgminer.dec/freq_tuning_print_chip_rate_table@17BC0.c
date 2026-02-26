void __cdecl freq_tuning_print_chip_rate_table(freq_tuning_info *freq_info)
{
  FILE *pFile_2; // [sp+10h] [bp-34h]
  FILE *pFile_7; // [sp+14h] [bp-30h]
  FILE *pFile_5; // [sp+18h] [bp-2Ch]
  FILE *pFile_6; // [sp+1Ch] [bp-28h]
  FILE *pFile_4; // [sp+20h] [bp-24h]
  FILE *pFile_3; // [sp+24h] [bp-20h]
  FILE *pFile_1; // [sp+28h] [bp-1Ch]
  FILE *pFile_0; // [sp+2Ch] [bp-18h]
  FILE *pFile; // [sp+30h] [bp-14h]
  int scan_level; // [sp+34h] [bp-10h]
  int asic; // [sp+38h] [bp-Ch]
  int asica; // [sp+38h] [bp-Ch]
  int chain; // [sp+3Ch] [bp-8h]

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: print_chip_rate_table...\n", "freq_tuning.c", 1550, "freq_tuning_print_chip_rate_table");
    }

    fclose(pFile);
  }

  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      if ( log_level > 3 )
      {
        pFile_0 = fopen(log_file, "a+");
        if ( pFile_0 )
        {
          fprintf(pFile_0, "chain[%d]:\n", chain);
        }

        fclose(pFile_0);
      }

      if ( log_level > 3 )
      {
        pFile_1 = fopen(log_file, "a+");
        if ( pFile_1 )
        {
          fwrite("   ", 1u, 3u, pFile_1);
        }

        fclose(pFile_1);
      }

      for ( asic = 0; asic < freq_info->asic_num_per_chain; ++asic )
      {
        if ( log_level > 3 )
        {
          pFile_2 = fopen(log_file, "a+");
          if ( pFile_2 )
          {
            fprintf(pFile_2, " Asic%02d", asic + 1);
          }

          fclose(pFile_2);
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

      for ( scan_level = 0; scan_level <= 7 && freq_info->scan_level_table[scan_level]; ++scan_level )
      {
        if ( log_level > 3 )
        {
          pFile_4 = fopen(log_file, "a+");
          if ( pFile_4 )
          {
            fprintf(pFile_4, "%03d", freq_info->scan_level_table[scan_level]);
          }

          fclose(pFile_4);
        }

        for ( asica = 0; asica < freq_info->asic_num_per_chain; ++asica )
        {
          if ( log_level > 3 )
          {
            pFile_5 = fopen(log_file, "a+");
            if ( pFile_5 )
            {
              fprintf(pFile_5, " %7d", freq_info->chip_rate_table[0][8 * chain + scan_level][asica]);
            }

            fclose(pFile_5);
          }
        }

        if ( log_level > 3 )
        {
          pFile_6 = fopen(log_file, "a+");
          if ( pFile_6 )
          {
            fputc(10, pFile_6);
          }

          fclose(pFile_6);
        }
      }

      if ( log_level > 3 )
      {
        pFile_7 = fopen(log_file, "a+");
        if ( pFile_7 )
        {
          fputc(10, pFile_7);
        }

        fclose(pFile_7);
      }
    }
  }
}
