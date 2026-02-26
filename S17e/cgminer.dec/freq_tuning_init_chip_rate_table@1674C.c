void __cdecl freq_tuning_init_chip_rate_table(freq_tuning_info *freq_info, int *recv_nonce_num_table, int chain)
{
  int scan_level_index; // [sp+10h] [bp-Ch]
  int asic; // [sp+14h] [bp-8h]

  scan_level_index = freq_tuning_get_scan_level_index(freq_info, freq_info->scan_freq[chain]);
  for ( asic = 0; asic < freq_info->asic_num_per_chain; ++asic )
  {
    freq_info->chip_rate_table[0][8 * chain + scan_level_index][asic] = recv_nonce_num_table[asic]
                                                                      * freq_info->scan_freq[chain];
  }
}
