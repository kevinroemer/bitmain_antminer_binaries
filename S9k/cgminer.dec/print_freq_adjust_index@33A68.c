void print_freq_adjust_index()
{
  FILE *pFile_1; // [sp+Ch] [bp+4h]
  FILE *pFile_2; // [sp+10h] [bp+8h]
  FILE *pFile_3; // [sp+14h] [bp+Ch]
  FILE *pFile_0; // [sp+18h] [bp+10h]
  FILE *pFile; // [sp+1Ch] [bp+14h]
  uint32_t vol_region; // [sp+20h] [bp+18h]
  uint32_t chain; // [sp+24h] [bp+1Ch]

  if ( log_level > 3 )
  {
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fwrite("freq to test:\n", 1u, 14u, pFile);
    }

    fclose(pFile);
  }

  if ( log_level > 5 )
  {
    pFile_0 = fopen(log_file, "a+");
    if ( pFile_0 )
    {
      fputc(10, pFile_0);
    }

    fclose(pFile_0);
  }

  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      for ( vol_region = 0; vol_region <= 5; ++vol_region )
      {
        if ( log_level > 3 )
        {
          pFile_1 = fopen(log_file, "a+");
          if ( pFile_1 )
          {
            fprintf(pFile_1, "V[%02d]:%3.0f ", vol_region + 1, freq_adjust_index[chain][vol_region]);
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
