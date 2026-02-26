void __cdecl sweep_freq_set_column_freq_from_minfreq(int chain, int column)
{
  FILE *pFile_0; // [sp+14h] [bp+Ch]
  FILE *pFile_1; // [sp+18h] [bp+10h]
  FILE *pFile; // [sp+1Ch] [bp+14h]
  int chip_freq; // [sp+28h] [bp+20h]
  int chip; // [sp+2Ch] [bp+24h]
  int steps; // [sp+30h] [bp+28h]
  int step; // [sp+34h] [bp+2Ch]
  int freq_tmp; // [sp+38h] [bp+30h]
  int row; // [sp+3Ch] [bp+34h]

  chip_freq = scanfreq_info.freq_step * scanfreq_info.domain_freq_level[chain][column] + scanfreq_info.base_freq[chain];
  steps = (chip_freq - 150) / 25;
  if ( chip_freq > 25 * steps + 150 )
  {
    ++steps;
  }

  if ( log_level > 3 )
  {
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "chain %d set column %d freq %dM\n", chain, column, chip_freq);
    }

    fclose(pFile);
  }

  for ( step = 0; step < steps; ++step )
  {
    freq_tmp = 25 * (step + 1) + 150;
    if ( freq_tmp > chip_freq )
    {
      freq_tmp = chip_freq;
    }

    for ( row = 0; row <= 5; ++row )
    {
      chip = get_physical_chip_no(row, column);
      if ( log_level > 3 )
      {
        pFile_0 = fopen(log_file, "a+");
        if ( pFile_0 )
        {
          fprintf(pFile_0, "[chip%d %d] ", chip, freq_tmp);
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
}
