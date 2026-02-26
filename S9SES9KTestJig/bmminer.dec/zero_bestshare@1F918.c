void zero_bestshare()
{
  int i; // [sp+Ch] [bp+4h]

  best_diff = 0;
  memset(best_share, 0, sizeof(best_share));
  suffix_string(0, best_share, 8u, 0);
  for ( i = 0; i < total_pools; ++i )
  {
    pools[i]->best_diff = 0;
  }
}
