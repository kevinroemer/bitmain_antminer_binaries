void adjust_quota_gcd()
{
  int v0; // r7
  unsigned int v1; // r4
  int v2; // r8
  int *v3; // r6
  int *v4; // r2
  int v5; // r9
  int v6; // t1
  unsigned int v7; // r3
  bool v8; // cf
  int v9; // t1
  unsigned int v10; // r5
  int v11; // r8
  int v12; // r6
  int v13; // r10
  _DWORD *v14; // t1
  char v15[2048]; // [sp+0h] [bp-800h] BYREF

  v0 = total_pools;
  if ( total_pools <= 0 )
  {
    v1 = 1;
  }
  else
  {
    v1 = -1;
    v2 = pools;
    v3 = (int *)pools;
    v4 = (int *)pools;
    v5 = pools + 4 * total_pools;
    do
    {
      v6 = *v4++;
      v7 = *(_DWORD *)(v6 + 56);
      v8 = 1;
      if ( v7 )
      {
        v8 = v7 >= v1;
      }

      if ( !v8 )
      {
        v1 = v7;
      }
    }
    while ( v4 != (int *)v5 );

    if ( v1 == -1 )
    {
      v2 = pools;
      v1 = 1;
    }
    else
    {
      do
      {
        v9 = *v3++;
        v10 = *(_DWORD *)(v9 + 56);
        if ( v10 )
        {
          for ( ; v10 % v1; --v1 )
          {
            ;
          }
        }
      }
      while ( v3 != (int *)v5 );
    }

    v11 = v2 - 4;
    v12 = 0;
    v13 = global_quota_gcd;
    do
    {
      v14 = *(_DWORD **)(v11 + 4);
      v11 += 4;
      ++v12;
      v14[16] = v14[16] * v13 / v1;
      v14[15] = v14[14] / v1;
    }
    while ( v12 < v0 );
  }

  global_quota_gcd = v1;
  if ( opt_debug )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 6 )
    {
      snprintf(v15, 2048u, "Global quota greatest common denominator set to %lu", v1);
      applog(7, v15, 0);
    }
  }
}
