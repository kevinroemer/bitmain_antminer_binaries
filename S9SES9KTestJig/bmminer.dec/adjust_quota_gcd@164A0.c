void adjust_quota_gcd()
{
  char tmp42[2048]; // [sp+4h] [bp+4h] BYREF
  unsigned int quota; // [sp+804h] [bp+804h]
  pool *pool; // [sp+808h] [bp+808h]
  int i; // [sp+80Ch] [bp+80Ch]
  unsigned int lowest_quota; // [sp+810h] [bp+810h]
  unsigned int gcd; // [sp+814h] [bp+814h]

  lowest_quota = -1;
  for ( i = 0; i < total_pools; ++i )
  {
    pool = pools[i];
    quota = pool->quota;
    if ( quota )
    {
      if ( quota < lowest_quota )
      {
        lowest_quota = quota;
      }
    }
  }

  if ( lowest_quota == -1 )
  {
    gcd = 1;
  }
  else
  {
    gcd = lowest_quota;
    for ( i = 0; i < total_pools; ++i )
    {
      pool = pools[i];
      quota = pool->quota;
      if ( quota )
      {
        while ( quota % gcd )
        {
          --gcd;
        }
      }
    }
  }

  for ( i = 0; i < total_pools; ++i )
  {
    pool = pools[i];
    pool->quota_used *= global_quota_gcd;
    pool->quota_used /= gcd;
    pool->quota_gcd = pool->quota / gcd;
  }

  global_quota_gcd = gcd;
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "Global quota greatest common denominator set to %lu", gcd);
    applog(7, tmp42, 0);
  }
}
