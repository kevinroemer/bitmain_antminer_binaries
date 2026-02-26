uint16_t __cdecl increase_freq_by_eeprom_slowly(int init_freq, int freq_step)
{
  char *v2; // r1
  uint32_t v3; // r2
  uint32_t diff_freq[48]; // [sp+1Ch] [bp-E0h] BYREF
  uint32_t total; // [sp+DCh] [bp-20h] BYREF
  uint32_t max; // [sp+E0h] [bp-1Ch] BYREF
  uint32_t min; // [sp+E4h] [bp-18h] BYREF
  FILE *pFile; // [sp+E8h] [bp-14h]
  int asic; // [sp+ECh] [bp-10h]
  int chain; // [sp+F0h] [bp-Ch]
  uint32_t total_all; // [sp+F4h] [bp-8h]
  char vars0; // [sp+F8h] [bp-4h] BYREF

  min = 0;
  max = 0;
  total = 0;
  total_all = 0;
  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      min = 16777215;
      max = 0;
      total = 0;
      get_statistics_of_asic_freq(scan_result[chain].freq_eeprom, &min, &max, &total);
      for ( asic = 0; asic <= 47; ++asic )
      {
        v3 = scan_result[chain].freq_eeprom[asic] - min;
        v2 = &vars0;
        diff_freq[asic] = v3;
      }

      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile = fopen(log_file, "a+");
        if ( pFile )
        {
          fprintf(
            pFile,
            "%s:%d:%s: Increase eeprom frequency slowly for chain %d. to %u\n",
            "driver-btm-soc.c",
            6283,
            "increase_freq_by_eeprom_slowly",
            chain,
            min);
        }

        fclose(pFile);
      }

      increase_freq_slowly(COERCE_FLOAT((unsigned __int8)chain), *(float *)&v2, *(float *)&v3, chain);
      if ( min != max )
      {
        increase_asic_diff_freq_slowly_one_chain(diff_freq, min, freq_step, chain);
      }

      scan_freq_average[chain] = total / 48;
      total_all += total;
    }
  }

  total_freq = total_all;
  return max;
}
