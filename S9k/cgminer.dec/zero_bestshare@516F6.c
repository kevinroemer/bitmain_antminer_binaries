void zero_bestshare()
{
  pool *v0; // r2
  int i; // [sp+Ch] [bp+4h]

  best_diff = 0;
  memset(best_share, 0, sizeof(best_share));
  suffix_string(0, best_share, 8u, 0);
  for ( i = 0; i < total_pools; ++i )
  {
    v0 = pools[i];
    LODWORD(v0->best_diff) = 0;
    HIDWORD(v0->best_diff) = 0;
  }
}
