void scan_freq_init_info()
{
  int column; // [sp+0h] [bp+0h]
  int chain; // [sp+4h] [bp+4h]

  memset(&scanfreq_info, 0, sizeof(scanfreq_info));
  scanfreq_info.AsicNum = 60;
  scanfreq_info.CoreNum = 208;
  if ( test_8pattern )
  {
    scanfreq_info.AsicWorkCount = 8 * scanfreq_info.CoreNum;
  }
  else
  {
    scanfreq_info.AsicWorkCount = scanfreq_info.CoreNum;
  }

  if ( check_column_nonce )
  {
    scanfreq_info.RequiredChainNonce = scanfreq_info.AsicNum * scanfreq_info.AsicWorkCount / 10;
  }
  else
  {
    scanfreq_info.RequiredChainNonce = scanfreq_info.AsicNum * scanfreq_info.AsicWorkCount;
  }

  scanfreq_info.RequiredAsicNonce = scanfreq_info.AsicWorkCount;
  scanfreq_info.PassNonceRate = 0.99;
  strcpy(scanfreq_info.workdataPathPrefix, "/log/minertest64-BM1393/btc-asic-");
  strcpy(scanfreq_info.workdataFilePrefix, "/btc-core-");
  scanfreq_info.freq_step = 5;
  scan_base_freq[0] = g_sweep_config_eco.sweep_max_freq;
  scan_base_freq[1] = g_sweep_config_hpf.sweep_max_freq;
  for ( chain = 0; chain <= 15; ++chain )
  {
    for ( column = 0; column <= 9; ++column )
    {
      scanfreq_info.base_freq_index[chain] = 0;
      scanfreq_info.base_freq[chain] = scan_base_freq[scanfreq_info.base_freq_index[chain]];
      scanfreq_info.freq_index_min[chain][column] = 0;
      scanfreq_info.freq_index_max[chain][column] = 40;
      scanfreq_info.domain_last_freq_level[chain][column] = 0;
      scanfreq_info.current_is_pass[chain][column] = 1;
    }
  }
}
