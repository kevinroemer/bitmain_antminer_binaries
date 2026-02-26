void __cdecl dump_freq_data(uint8_t chain, uint32_t *freq)
{
  FILE *pFile_0; // [sp+Ch] [bp+Ch]
  FILE *pFile_1; // [sp+10h] [bp+10h]
  FILE *pFile; // [sp+14h] [bp+14h]
  int k; // [sp+18h] [bp+18h]
  int l; // [sp+1Ch] [bp+1Ch]

  if ( log_level > 3 )
  {
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "chain [%d] freq data per ASIC:\n", chain);
    }

    fclose(pFile);
  }

  for ( l = 0; l <= 5; ++l )
  {
    for ( k = 0; k <= 9; ++k )
    {
      if ( log_level > 3 )
      {
        pFile_0 = fopen(log_file, "a+");
        if ( pFile_0 )
        {
          fprintf(pFile_0, "IC[%03d]:%d ", 60 * l / 6 + k, freq[k + 60 * l / 6]);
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
