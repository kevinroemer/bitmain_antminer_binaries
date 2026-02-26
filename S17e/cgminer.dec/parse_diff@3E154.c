bool __cdecl parse_diff(pool *pool, json_t *val)
{
  double v2; // d0
  json_t *v3; // r0
  char tmp42[2048]; // [sp+14h] [bp-818h] BYREF
  int idiff; // [sp+814h] [bp-18h]
  double diff; // [sp+818h] [bp-14h]
  double old_diff; // [sp+820h] [bp-Ch]

  v3 = json_array_get(val, 0);
  json_number_value(v3);
  diff = v2;
  if ( v2 == 0.0 )
  {
    return 0;
  }

  cg_wlock_0(&pool->data_lock, "util.c", "parse_diff", 2261);
  if ( pool->next_diff <= 0.0 )
  {
    old_diff = pool->sdiff;
    pool->sdiff = diff;
    pool->next_diff = pool->sdiff;
  }
  else
  {
    old_diff = pool->next_diff;
    pool->next_diff = diff;
  }

  cg_wunlock_0(&pool->data_lock, "util.c", "parse_diff", 2274);
  if ( old_diff == diff )
  {
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(tmp42, 2048u, "Pool %d difficulty set to %f", pool->pool_no, diff);
      applog(7, tmp42, 0);
    }
  }
  else
  {
    idiff = (int)diff;
    if ( diff == (double)(int)diff )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 4 )
      {
        snprintf(tmp42, 2048u, "Pool %d difficulty changed to %d", pool->pool_no, idiff);
        applog(5, tmp42, 0);
      }
    }

    else if ( use_syslog || opt_log_output || opt_log_level > 4 )
    {
      snprintf(tmp42, 2048u, "Pool %d difficulty changed to %.1f", pool->pool_no, diff);
      applog(5, tmp42, 0);
    }
  }

  return 1;
}
