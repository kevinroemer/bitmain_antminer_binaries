int get_current_total_rate()
{
  FILE *pFile; // [sp+14h] [bp+4h]
  FILE *pFile_0; // [sp+18h] [bp+8h]
  int tmp_rate; // [sp+1Ch] [bp+Ch]
  int tmp_freq; // [sp+20h] [bp+10h]
  int total_rate; // [sp+24h] [bp+14h]
  int chip; // [sp+28h] [bp+18h]
  int chain; // [sp+2Ch] [bp+1Ch]

  total_rate = 0;
  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      tmp_freq = 0;
      for ( chip = 0; chip <= 59; ++chip )
      {
        tmp_freq += scan_result[chain].freq_eeprom[chip];
      }

      tmp_rate = 208 * tmp_freq / 1000;
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile = fopen(log_file, "a+");
        if ( pFile )
        {
          fprintf(
            pFile,
            "%s:%d:%s: chain[%d] hash rate = %d\n",
            "driver-btm-soc.c",
            5719,
            "get_current_total_rate",
            chain,
            tmp_rate);
        }

        fclose(pFile);
      }

      total_rate += tmp_rate;
    }
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_0 = fopen(log_file, "a+");
    if ( pFile_0 )
    {
      fprintf(pFile_0, "%s:%d:%s: total rate = %d\n", "driver-btm-soc.c", 5723, "get_current_total_rate", total_rate);
    }

    fclose(pFile_0);
  }

  return total_rate;
}
