int scanfreq_init_freq_level()
{
  int chain; // [sp+3Ch] [bp+3Ch]

  scanfreq_info.MAX_INDEX = 13;
  scanfreq_info.MIN_INDEX = 0;
  scanfreq_info.scan_index[0] = 18;
  scanfreq_info.scan_index[1] = 17;
  scanfreq_info.scan_index[2] = 16;
  scanfreq_info.scan_index[3] = 15;
  scanfreq_info.scan_index[4] = 14;
  scanfreq_info.scan_index[5] = 13;
  scanfreq_info.scan_index[6] = 0;
  scanfreq_info.scan_index[7] = 0;
  scanfreq_info.scan_index[8] = 0;
  scanfreq_info.scan_index[9] = 0;
  scanfreq_info.scan_index[10] = 0;
  scanfreq_info.scan_index[11] = 0;
  scanfreq_info.scan_index[12] = 0;
  scanfreq_info.scan_index[13] = 0;
  for ( chain = 0; chain <= 15; ++chain )
  {
    scanfreq_info.freq_index_max[chain] = scanfreq_info.MAX_INDEX;
    scanfreq_info.freq_index_min[chain] = scanfreq_info.MIN_INDEX;
    scanfreq_info.current_index[chain] = -1;
  }

  return chain;
}
