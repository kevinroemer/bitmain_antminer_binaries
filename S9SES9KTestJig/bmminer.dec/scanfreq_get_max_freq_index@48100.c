int scanfreq_get_max_freq_index()
{
  int chain; // [sp+0h] [bp+0h]
  int max_freq_index; // [sp+4h] [bp+4h]

  max_freq_index = 0;
  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      if ( !scanfreq_info.scan_finished[chain] && scanfreq_info.current_index[chain] > max_freq_index )
      {
        max_freq_index = scanfreq_info.current_index[chain];
      }
    }
  }

  return max_freq_index;
}
