void __cdecl freq_tuning_calc_sum_of_all_freq(const freq_tuning_info *freq_info, int *sum, int chain)
{
  int scan_level; // [sp+10h] [bp-Ch]
  int asic; // [sp+14h] [bp-8h]

  for ( asic = 0; asic < freq_info->asic_num_per_chain; ++asic )
  {
    sum[asic] = 0;
    for ( scan_level = 0; scan_level <= 7; ++scan_level )
    {
      sum[asic] += freq_info->chip_rate_table[0][8 * chain + scan_level][asic];
    }
  }
}
