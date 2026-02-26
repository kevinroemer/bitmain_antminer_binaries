void scan_freq_reset_scan_info()
{
  int chain; // [sp+4h] [bp+4h]

  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      scanfreq_info.test_done[chain] = 0;
      scanfreq_info.current_column[chain] = 0;
      scanfreq_info.need_init = 0;
      memset(scanfreq_info.domain_freq_level[chain], 0, sizeof(scanfreq_info.domain_freq_level[chain]));
      memset(scanfreq_info.current_column_finish[chain], 0, sizeof(scanfreq_info.current_column_finish[chain]));
      memset(scanfreq_info.chip_max_freq[chain], 0, sizeof(scanfreq_info.chip_max_freq[chain]));
      memset(scanfreq_info.final_chip_freq[chain], 0, sizeof(scanfreq_info.final_chip_freq[chain]));
      memset(scanfreq_info.chip_rate[chain], 0, sizeof(scanfreq_info.chip_rate[chain]));
      memset(scanfreq_info.chip_sweep_failed[chain], 0, sizeof(scanfreq_info.chip_sweep_failed[chain]));
    }
  }
}
