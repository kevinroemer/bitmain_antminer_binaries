int scan_freq_get_min_base_freq()
{
  int min_freq; // [sp+0h] [bp+0h]
  int chain; // [sp+4h] [bp+4h]

  min_freq = 1000;
  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      if ( !scanfreq_info.test_done[chain] && min_freq > scanfreq_info.base_freq[chain] )
      {
        min_freq = scanfreq_info.base_freq[chain];
      }
    }
  }

  return min_freq;
}
