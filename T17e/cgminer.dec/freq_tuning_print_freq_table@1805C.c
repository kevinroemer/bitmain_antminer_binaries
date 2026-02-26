void __cdecl freq_tuning_print_freq_table(freq_tuning_info *freq_info)
{
  FILE *pFile_2; // [sp+10h] [bp-24h]
  FILE *pFile_3; // [sp+14h] [bp-20h]
  FILE *pFile_1; // [sp+18h] [bp-1Ch]
  FILE *pFile_4; // [sp+1Ch] [bp-18h]
  FILE *pFile_0; // [sp+20h] [bp-14h]
  FILE *pFile; // [sp+24h] [bp-10h]
  int asic; // [sp+28h] [bp-Ch]
  int chain; // [sp+2Ch] [bp-8h]

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: print_freq_table...\n", "freq_tuning.c", 1583, "freq_tuning_print_freq_table");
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

      for ( asic = 0; asic < freq_info->asic_num_per_chain; ++asic )
      {
        if ( log_level > 3 )
        {
          pFile_1 = fopen(log_file, "a+");
          if ( pFile_1 )
          {
            fprintf(pFile_1, "Freq%02d=%03d  ", asic, freq_info->freq_table[chain][asic]);
          }

          fclose(pFile_1);
        }

        if ( (asic + 1) % (3 * freq_info->asic_num_per_vol_domain) )
        {
          if ( !((asic + 1) % freq_info->asic_num_per_vol_domain) && log_level > 3 )
          {
            pFile_3 = fopen(log_file, "a+");
            if ( pFile_3 )
            {
              fwrite("|  ", 1u, 3u, pFile_3);
            }

            fclose(pFile_3);
          }
        }

        else if ( log_level > 3 )
        {
          pFile_2 = fopen(log_file, "a+");
          if ( pFile_2 )
          {
            fputc(10, pFile_2);
          }

          fclose(pFile_2);
        }
      }

      if ( log_level > 3 )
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
