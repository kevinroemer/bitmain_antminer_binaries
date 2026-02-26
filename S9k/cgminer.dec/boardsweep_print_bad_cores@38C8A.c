void boardsweep_print_bad_cores()
{
  FILE *pFile_2; // [sp+0h] [bp+0h]
  FILE *pFile_1; // [sp+4h] [bp+4h]
  FILE *pFile_0; // [sp+8h] [bp+8h]
  FILE *pFile; // [sp+Ch] [bp+Ch]
  FILE *pFile_3; // [sp+10h] [bp+10h]
  int bad_core_num; // [sp+18h] [bp+18h]
  int chip; // [sp+1Ch] [bp+1Ch]
  int m; // [sp+20h] [bp+20h]
  int i; // [sp+24h] [bp+24h]

  for ( i = 0; i <= 15; ++i )
  {
    if ( dev->chain_exist[i] )
    {
      if ( log_level > 3 )
      {
        pFile = fopen("/var/log/bad_cores", "a+");
        if ( pFile )
        {
          fprintf(pFile, "\nchain %d freq %d: \n", i, scanfreq_info.base_freq[i]);
        }

        fclose(pFile);
      }

      for ( chip = 0; chip < scanfreq_info.AsicNum; ++chip )
      {
        bad_core_num = 0;
        if ( log_level > 3 )
        {
          pFile_0 = fopen("/var/log/bad_cores", "a+");
          if ( pFile_0 )
          {
            fprintf(pFile_0, "[chip %02d]\n", chip);
          }

          fclose(pFile_0);
        }

        for ( m = 0; m <= 207; ++m )
        {
          ++bad_core_num;
          if ( log_level > 3 )
          {
            pFile_1 = fopen("/var/log/bad_cores", "a+");
            if ( pFile_1 )
            {
              fprintf(pFile_1, "[%03d %d] ", m, scanfreq_info.asic_core_nonce_num[0][chip + (i << 8)][m]);
            }

            fclose(pFile_1);
          }

          if ( !(bad_core_num % 13) && log_level > 3 )
          {
            pFile_2 = fopen("/var/log/bad_cores", "a+");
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

  if ( log_level > 3 )
  {
    pFile_3 = fopen("/var/log/bad_cores", "a+");
    if ( pFile_3 )
    {
      fputc(10, pFile_3);
    }

    fclose(pFile_3);
  }
}
