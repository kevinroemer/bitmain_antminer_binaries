void __cdecl sweep_freq_set_column_freq_directly(int chain, int column)
{
  FILE *pFile_0; // [sp+10h] [bp+8h]
  FILE *pFile_1; // [sp+14h] [bp+Ch]
  FILE *pFile; // [sp+18h] [bp+10h]
  int chip_freq; // [sp+1Ch] [bp+14h]
  int chip; // [sp+20h] [bp+18h]
  int row; // [sp+24h] [bp+1Ch]

  chip_freq = scanfreq_info.freq_step * scanfreq_info.domain_freq_level[chain][column] + scanfreq_info.base_freq[chain];
  if ( log_level > 3 )
  {
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "chain %d set column %d freq %dM\n", chain, column, chip_freq);
    }

    fclose(pFile);
  }

  for ( row = 0; row <= 5; ++row )
  {
    chip = get_physical_chip_no(row, column);
    if ( log_level > 3 )
    {
      pFile_0 = fopen(log_file, "a+");
      if ( pFile_0 )
      {
        fprintf(pFile_0, "[chip%d %d] ", chip, chip_freq);
      }

      fclose(pFile_0);
    }

    scan_freq_set_freq_by_chip(chain, 4 * chip, COERCE_FLOAT((unsigned __int8)chain));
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
