void scan_freq_reset_result()
{
  int chain; // [sp+4h] [bp+4h]

  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      if ( !scanfreq_info.test_done[chain] )
      {
        memset(scanfreq_info.asic_nonce_num[chain], 0, sizeof(scanfreq_info.asic_nonce_num[chain]));
        memset(scanfreq_info.asic_core_nonce_num[chain], 0, sizeof(scanfreq_info.asic_core_nonce_num[chain]));
        scanfreq_info.send_work_num[chain] = 0;
        scanfreq_info.ret_nonce_num[chain] = 0;
        scanfreq_info.repeated_nonce_num[chain] = 0;
        scanfreq_info.other_nonce_num[chain] = 0;
        scanfreq_info.HW_nonce_num[chain] = 0;
        scanfreq_info.valid_nonce_num[chain] = 0;
        san_freq_clear_nonce_return_back_flag(chain);
      }
    }
  }
}
