int __cdecl freq_tuning_get_min_freq(freq_tuning_info *freq_info)
{
  int chain; // [sp+8h] [bp-Ch]
  int min_freq; // [sp+Ch] [bp-8h]

  min_freq = 65535;
  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      if ( min_freq > freq_info->scan_freq[chain] )
      {
        min_freq = freq_info->scan_freq[chain];
      }
    }
  }

  return min_freq;
}
