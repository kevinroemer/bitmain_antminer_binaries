void scanfreq_check_result()
{
  char tmp42[2048]; // [sp+10h] [bp+0h] BYREF
  float nonce_rate; // [sp+810h] [bp+800h]
  int chain; // [sp+814h] [bp+804h]

  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      if ( !scanfreq_info.scan_finished[chain] )
      {
        nonce_rate = (float)((float)scanfreq_info.valid_nonce_num[chain] / (float)scanfreq_info.RequiredChainNonce)
                   * 100.0;
        if ( scanfreq_info.PassNonceRate > nonce_rate )
        {
          if ( use_syslog || opt_log_output || opt_log_level > 4 )
          {
            snprintf(
              tmp42,
              2048u,
              "********** Chain[%d] is failed, freq=%d, nonce_rate=%f **********\n",
              chain,
              freq_pll_1393_0[freq_one_board[chain]].freq,
              nonce_rate);
            applog(5, tmp42, 0);
          }

          scanfreq_info.current_is_pass[chain] = 0;
        }
        else
        {
          if ( use_syslog || opt_log_output || opt_log_level > 4 )
          {
            snprintf(
              tmp42,
              2048u,
              "********** Chain[%d] is pass, freq=%d, nonce_rate=%f **********\n",
              chain,
              freq_pll_1393_0[freq_one_board[chain]].freq,
              nonce_rate);
            applog(5, tmp42, 0);
          }

          scanfreq_info.current_is_pass[chain] = 1;
          scanfreq_info.scan_success[chain] = 1;
          scanfreq_info.pass_freq_index[chain] = scanfreq_info.current_index[chain];
          scanfreq_info.pass_noncerate[chain] = nonce_rate;
        }

        scanfreq_info.scan_freq_index_record[chain][scanfreq_info.scan_record_count[chain]] = scanfreq_info.current_index[chain];
        scanfreq_info.scan_noncerate_record[chain][scanfreq_info.scan_record_count[chain]++] = nonce_rate;
      }
    }
  }
}
