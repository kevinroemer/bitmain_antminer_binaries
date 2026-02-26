int zero_bestshare()
{
  int result; // r0
  int *v1; // r2
  int v2; // r4
  int v3; // t1

  *(_DWORD *)best_share = 0;
  dword_7DED4 = 0;
  best_diff = 0;
  dword_80F8C = 0;
  result = suffix_string(0, best_share, 8u, 0);
  if ( total_pools > 0 )
  {
    result = 0;
    v1 = (int *)pools;
    v2 = pools + 4 * total_pools;
    do
    {
      v3 = *v1++;
      *(_DWORD *)(v3 + 368) = 0;
      *(_DWORD *)(v3 + 372) = 0;
    }
    while ( v1 != (int *)v2 );
  }

  return result;
}
