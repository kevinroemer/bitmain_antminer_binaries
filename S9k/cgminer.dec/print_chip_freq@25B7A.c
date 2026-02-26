void print_chip_freq()
{
  FILE *pFile_1; // [sp+0h] [bp+0h]
  FILE *pFile_0; // [sp+4h] [bp+4h]
  FILE *pFile_2; // [sp+8h] [bp+8h]
  FILE *pFile; // [sp+Ch] [bp+Ch]
  int chip; // [sp+10h] [bp+10h]
  int chain; // [sp+14h] [bp+14h]

  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      if ( log_level > 3 )
      {
        pFile = fopen(log_file, "a+");
        if ( pFile )
        {
          fprintf(pFile, "chain %d freq:\n", chain);
        }

        fclose(pFile);
      }

      for ( chip = 0; chip <= 59; ++chip )
      {
        if ( log_level > 3 )
        {
          pFile_0 = fopen(log_file, "a+");
          if ( pFile_0 )
          {
            fprintf(pFile_0, "%d ", scan_result[chain].freq_eeprom[chip]);
          }

          fclose(pFile_0);
        }

        if ( !((chip + 1) % 10) && log_level > 3 )
        {
          pFile_1 = fopen(log_file, "a+");
          if ( pFile_1 )
          {
            fputc(10, pFile_1);
          }

          fclose(pFile_1);
        }
      }

      if ( log_level > 3 )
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
