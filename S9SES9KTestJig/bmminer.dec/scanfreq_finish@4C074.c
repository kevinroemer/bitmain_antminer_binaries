void scanfreq_finish()
{
  char tmp42[2048]; // [sp+18h] [bp+0h] BYREF
  int index; // [sp+818h] [bp+800h]
  float volt; // [sp+81Ch] [bp+804h]
  int i; // [sp+820h] [bp+808h]
  int chain; // [sp+824h] [bp+80Ch]

  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    strcpy(tmp42, "\n\n");
    applog(5, tmp42, 0);
  }

  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    strcpy(tmp42, "     ********** Scan Result **********\n");
    applog(5, tmp42, 0);
  }

  scanfreq_info.all_chain_scan_success = 1;
  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      volt = (float)getVolValueFromPICvoltage(scanfreq_info.scan_pic_voltage[chain]) / 100.0;
      if ( scanfreq_info.scan_success[chain] )
      {
        index = scanfreq_info.scan_index[scanfreq_info.pass_freq_index[chain]];
        if ( use_syslog || opt_log_output || opt_log_level > 4 )
        {
          snprintf(
            tmp42,
            2048u,
            "******Chain[%d] Success, Freq=%dM, voltage=%.1fV, NonceRate=%.1f**********",
            chain,
            freq_pll_1393_0[index].freq,
            volt,
            scanfreq_info.pass_noncerate[chain]);
          applog(5, tmp42, 0);
        }
      }
      else
      {
        if ( use_syslog || opt_log_output || opt_log_level > 4 )
        {
          snprintf(tmp42, 2048u, "******Chain[%d] Failed, voltage=%.1fV  **********", chain, volt);
          applog(5, tmp42, 0);
        }

        scanfreq_info.all_chain_scan_success = 0;
      }

      for ( i = 0; scanfreq_info.scan_record_count[chain] > i; ++i )
      {
        index = scanfreq_info.scan_index[scanfreq_info.scan_freq_index_record[chain][i]];
        if ( use_syslog || opt_log_output || opt_log_level > 4 )
        {
          snprintf(
            tmp42,
            2048u,
            "%d. No=%d, Freq=%dM, NonceRate=%.1f%%",
            i + 1,
            scanfreq_info.scan_freq_index_record[chain][i],
            freq_pll_1393_0[index].freq,
            scanfreq_info.scan_noncerate_record[chain][i]);
          applog(5, tmp42, 0);
        }
      }

      if ( use_syslog || opt_log_output || opt_log_level > 4 )
      {
        strcpy(tmp42, "\n\n");
        applog(5, tmp42, 0);
      }
    }
  }

  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    strcpy(tmp42, "read clock delay control after test pattern \n");
    applog(5, tmp42, 0);
  }

  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      pthread_mutex_lock(&iic_mutex);
      dsPIC33EP16GS202_enable_pic_dc_dc(chain, 0);
      pthread_mutex_unlock(&iic_mutex);
    }
  }

  pthread_mutex_lock(&iic_mutex);
  pthread_cancel(receive_id);
  pthread_mutex_unlock(&iic_mutex);
}
