int scanfreq_print_nonce_info()
{
  int v0; // r3
  unsigned int crc_count; // r0
  char tmp42[2048]; // [sp+4h] [bp+4h] BYREF
  int i; // [sp+804h] [bp+804h]

  for ( i = 0; i <= 15; ++i )
  {
    if ( dev->chain_exist[i] )
    {
      if ( !scanfreq_info.scan_finished[i] )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 4 )
        {
          snprintf(tmp42, 2048u, "-------------Chain[%d]-----------\n", i);
          applog(5, tmp42, 0);
        }

        if ( use_syslog || opt_log_output || opt_log_level > 4 )
        {
          snprintf(tmp42, 2048u, "total send work       : %d\n", scanfreq_info.send_work_num[i]);
          applog(5, tmp42, 0);
        }

        if ( use_syslog || opt_log_output || opt_log_level > 4 )
        {
          snprintf(tmp42, 2048u, "require nonce of chain: %d\n", scanfreq_info.RequiredChainNonce);
          applog(5, tmp42, 0);
        }

        if ( use_syslog || opt_log_output || opt_log_level > 4 )
        {
          snprintf(tmp42, 2048u, "received valid nonce  : %d\n", scanfreq_info.valid_nonce_num[i]);
          applog(5, tmp42, 0);
        }

        if ( use_syslog || opt_log_output || opt_log_level > 4 )
        {
          snprintf(tmp42, 2048u, "repeated nonce     : %d\n", scanfreq_info.repeated_nonce_num[i]);
          applog(5, tmp42, 0);
        }

        if ( use_syslog || opt_log_output || opt_log_level > 4 )
        {
          snprintf(tmp42, 2048u, "hw nonce           : %d\n", scanfreq_info.HW_nonce_num[i]);
          applog(5, tmp42, 0);
        }

        if ( use_syslog || opt_log_output || opt_log_level > 4 )
        {
          snprintf(tmp42, 2048u, "other error nonce  : %d\n", scanfreq_info.other_nonce_num[i]);
          applog(5, tmp42, 0);
        }

        if ( use_syslog || opt_log_output || opt_log_level > 4 )
        {
          snprintf(tmp42, 2048u, "total receive nonce: %d\n\n", scanfreq_info.ret_nonce_num[i]);
          applog(5, tmp42, 0);
        }

        scanfreq_print_bad_chip(i);
      }
    }
  }

  scanfreq_print_nonce_zero_core_chip();
  if ( use_syslog || opt_log_output || (v0 = opt_log_level, opt_log_level > 4) )
  {
    crc_count = get_crc_count();
    snprintf(tmp42, 2048u, "CRC error counter=%d\n", crc_count);
    applog(5, tmp42, 0);
  }

  return v0;
}
