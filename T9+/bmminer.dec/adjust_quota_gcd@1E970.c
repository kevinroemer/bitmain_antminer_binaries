void adjust_quota_gcd()
{
  int v0; // r7
  unsigned int v1; // r4
  pool **v2; // r6
  pool **v3; // r3
  pool **v4; // r8
  int v5; // t1
  unsigned int v6; // r2
  int v7; // t1
  unsigned int v8; // r5
  pool **v9; // r8
  int v10; // r6
  unsigned int v11; // r9
  pool *v12; // t1
  char tmp42[2048]; // [sp+0h] [bp-800h] BYREF

  v0 = total_pools;
  if ( total_pools <= 0 )
  {
    v1 = 1;
  }
  else
  {
    v1 = -1;
    v2 = pools;
    v3 = pools;
    v4 = &pools[total_pools];
    do
    {
      v5 = (int)*v3++;
      v6 = *(_DWORD *)(v5 + 56);
      if ( v6 )
      {
        if ( v1 >= v6 )
        {
          v1 = v6;
        }
      }
    }
    while ( v3 != v4 );

    if ( v1 == -1 )
    {
      v1 = 1;
    }
    else
    {
      do
      {
        while ( 1 )
        {
          v7 = (int)*v2++;
          v8 = *(_DWORD *)(v7 + 56);
          if ( v8 )
          {
            break;
          }

          if ( v2 == v4 )
          {
            goto LABEL_x9C0;
          }
        }

        while ( v8 % v1 )
        {
          --v1;
        }
      }
      while ( v2 != v4 );
    }

LABEL_x9C0:
    v9 = pools - 1;
    v10 = 0;
    v11 = global_quota_gcd;
    do
    {
      v12 = v9[1];
      ++v9;
      ++v10;
      v12->quota_used = v12->quota_used * v11 / v1;
      v12->quota_gcd = v12->quota / v1;
    }
    while ( v10 < v0 );
  }

  global_quota_gcd = v1;
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "Global quota greatest common denominator set to %lu", v1);
    applog(7, tmp42, 0);
  }
}
