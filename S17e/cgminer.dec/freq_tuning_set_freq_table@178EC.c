void __cdecl freq_tuning_set_freq_table(freq_tuning_info *freq_info, int chain)
{
  int sum[8]; // [sp+8h] [bp-3Ch] BYREF
  FILE *pFile; // [sp+28h] [bp-1Ch]
  int *best_freq_of_asic_quality; // [sp+2Ch] [bp-18h]
  int max_index; // [sp+30h] [bp-14h]
  int asic; // [sp+34h] [bp-10h]
  int scan_level; // [sp+38h] [bp-Ch]
  int col; // [sp+3Ch] [bp-8h]

  memset(sum, 0, sizeof(sum));
  max_index = 0;
  best_freq_of_asic_quality = (int *)malloc(4 * freq_info->asic_num_per_vol_domain);
  if ( !best_freq_of_asic_quality )
  {
    print_crt_time_to_file(log_file, 1u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "Assert fail!! %s:%d: Fail to alloc memory for best freq table.\n", "freq_tuning.c", 1518);
    }

    fclose(pFile);
    if ( !best_freq_of_asic_quality )
    {
      _assert_fail("best_freq_of_asic_quality", "freq_tuning.c", 1518u, "freq_tuning_set_freq_table");
    }
  }

  for ( col = 0; col < freq_info->asic_num_per_vol_domain; ++col )
  {
    memset(sum, 0, sizeof(sum));
    for ( scan_level = 0; scan_level <= 7; ++scan_level )
    {
      for ( asic = 0; asic < freq_info->asic_num_per_chain; ++asic )
      {
        if ( freq_info->asic_quality_per_vol_domain[chain][asic] == col + 1 )
        {
          sum[scan_level] += freq_info->chip_rate_table[0][8 * chain + scan_level][asic];
        }
      }
    }

    max_index = freq_tuning_get_max_index(sum, 8u);
    best_freq_of_asic_quality[col] = freq_info->scan_level_table[max_index];
  }

  for ( asic = 0; asic < freq_info->asic_num_per_chain; ++asic )
  {
    freq_info->freq_table[chain][asic] = best_freq_of_asic_quality[freq_info->asic_quality_per_vol_domain[chain][asic]
                                                                 - 1];
  }

  free(best_freq_of_asic_quality);
}
