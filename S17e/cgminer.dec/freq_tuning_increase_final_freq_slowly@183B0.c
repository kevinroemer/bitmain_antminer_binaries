void __cdecl freq_tuning_increase_final_freq_slowly(freq_tuning_info *freq_info, int init_freq, int freq_step)
{
  char *v3; // r1
  uint32_t v4; // r2
  uint32_t diff_freq[48]; // [sp+1Ch] [bp-E0h] BYREF
  uint32_t total; // [sp+DCh] [bp-20h] BYREF
  uint32_t max; // [sp+E0h] [bp-1Ch] BYREF
  uint32_t min; // [sp+E4h] [bp-18h] BYREF
  FILE *pFile_0; // [sp+E8h] [bp-14h]
  FILE *pFile; // [sp+ECh] [bp-10h]
  int asic; // [sp+F0h] [bp-Ch]
  int chain; // [sp+F4h] [bp-8h]
  char vars0; // [sp+F8h] [bp-4h] BYREF

  min = 0;
  max = 0;
  total = 0;
  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile = fopen(log_file, "a+");
        if ( pFile )
        {
          fprintf(
            pFile,
            "%s:%d:%s: Increase ideal frequency slowly for chain %d.\n",
            "freq_tuning.c",
            1625,
            "freq_tuning_increase_final_freq_slowly",
            chain);
        }

        fclose(pFile);
      }

      min = 16777215;
      max = 0;
      total = 0;
      get_statistics_of_asic_freq((uint32_t *)freq_info->freq_table[chain], &min, &max, &total);
      for ( asic = 0; asic <= 47; ++asic )
      {
        v4 = freq_info->freq_table[chain][asic] - min;
        v3 = &vars0;
        diff_freq[asic] = v4;
      }

      increase_freq_slowly(COERCE_FLOAT((unsigned __int8)chain), *(float *)&v3, *(float *)&v4, chain);
      if ( min != max )
      {
        increase_asic_diff_freq_slowly_one_chain(diff_freq, min, freq_step, chain);
        if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile_0 = fopen(log_file, "a+");
          if ( pFile_0 )
          {
            fprintf(
              pFile_0,
              "%s:%d:%s: \n\nIncrease frequency to max %dM\n",
              "freq_tuning.c",
              1648,
              "freq_tuning_increase_final_freq_slowly",
              max);
          }

          fclose(pFile_0);
        }
      }
    }
  }
}
