int get_ideal_hash_rate_fixed()
{
  if ( !g_ideal_hashrate_fixed )
  {
    g_ideal_hashrate_fixed = get_total_rate();
  }

  return g_ideal_hashrate_fixed;
}
