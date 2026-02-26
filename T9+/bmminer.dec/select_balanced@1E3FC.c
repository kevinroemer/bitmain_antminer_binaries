pool *__fastcall select_balanced(pool *cp)
{
  int shares; // r7
  pool *v2; // r8
  pool **v3; // r4
  pool **v4; // r6
  pool *v5; // r5
  pool *v6; // t1

  shares = cp->shares;
  if ( total_pools <= 0 )
  {
    v2 = cp;
  }
  else
  {
    v2 = cp;
    v3 = pools;
    v4 = &pools[total_pools];
    do
    {
      v6 = *v3++;
      v5 = v6;
      if ( !pool_unusable(v6) && v5->shares < shares )
      {
        v2 = v5;
        shares = v5->shares;
      }
    }
    while ( v3 != v4 );

    shares = v2->shares;
  }

  v2->shares = shares + 1;
  return v2;
}
