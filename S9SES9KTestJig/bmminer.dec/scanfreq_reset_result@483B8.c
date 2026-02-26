void scanfreq_reset_result()
{
  char tmp42[2048]; // [sp+4h] [bp+4h] BYREF
  int chain; // [sp+804h] [bp+804h]

  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    strcpy(tmp42, "scanfreq_reset_result");
    applog(5, tmp42, 0);
  }

  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      if ( !scanfreq_info.scan_finished[chain] )
      {
        memset(scanfreq_info.asic_nonce_num[chain], 0, sizeof(scanfreq_info.asic_nonce_num[chain]));
        memset(scanfreq_info.asic_core_nonce_num[chain], 0, sizeof(scanfreq_info.asic_core_nonce_num[chain]));
        scanfreq_info.send_work_num[chain] = 0;
        scanfreq_info.ret_nonce_num[chain] = 0;
        scanfreq_info.repeated_nonce_num[chain] = 0;
        scanfreq_info.other_nonce_num[chain] = 0;
        scanfreq_info.HW_nonce_num[chain] = 0;
        scanfreq_info.valid_nonce_num[chain] = 0;
        clear_nonce_return_back_flag(chain);
      }
    }
  }
}
