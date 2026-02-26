void __cdecl freq_tuning_set_asic_quality_per_domain(freq_tuning_info *freq_info, int chain)
{
  FILE *pFile; // [sp+Ch] [bp-10h]
  int *sum; // [sp+10h] [bp-Ch]
  int asic; // [sp+14h] [bp-8h]

  sum = (int *)malloc(4 * freq_info->asic_num_per_chain);
  if ( !sum )
  {
    print_crt_time_to_file(log_file, 1u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "Assert fail!! %s:%d: Fail to alloc memory for asic quality.\n", "freq_tuning.c", 1480);
    }

    fclose(pFile);
    _assert_fail("sum", "freq_tuning.c", 1480u, "freq_tuning_set_asic_quality_per_domain");
  }

  freq_tuning_calc_sum_of_all_freq(freq_info, sum, chain);
  for ( asic = 0; asic < freq_info->asic_num_per_chain; asic += freq_info->asic_num_per_vol_domain )
  {
    freq_tuning_sort_array(
      &sum[asic],
      &freq_info->asic_quality_per_vol_domain[chain][asic],
      freq_info->asic_num_per_vol_domain);
  }

  free(sum);
}
