int freq_scan_get_sale_hash_rate()
{
  int hash_rate_ideal; // [sp+0h] [bp+0h]
  int chain; // [sp+4h] [bp+4h]

  hash_rate_ideal = 0;
  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      hash_rate_ideal += scanfreq_info.ideal_hashrate[chain];
    }
  }

  return 500 * ((hash_rate_ideal - 100) / 500);
}
