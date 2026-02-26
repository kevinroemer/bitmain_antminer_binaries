void __cdecl freq_tuning_init_freq_info(freq_tuning_info *freq_info)
{
  int i; // [sp+Ch] [bp-8h]

  memset(freq_info, 0, sizeof(freq_tuning_info));
  freq_info->asic_num_per_chain = 48;
  freq_info->asic_num_per_vol_domain = 4;
  memset(freq_info->vol_value_table, 0, sizeof(freq_info->vol_value_table));
  for ( i = 0; i <= 15; ++i )
  {
    freq_info->scan_freq[i] = freq_info->freq_table[i][0];
    freq_info->test_done[i] = 0;
    freq_info->fake_done[i] = 0;
  }

  freq_info->is_pass = 0;
  freq_info->is_unbalance_happened = 0;
}
