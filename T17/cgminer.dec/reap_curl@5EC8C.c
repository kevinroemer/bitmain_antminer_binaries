void __cdecl reap_curl(pool *pool)
{
  const char *v1; // r3
  char tmp42[2048]; // [sp+14h] [bp-818h] BYREF
  timeval now; // [sp+814h] [bp-18h] BYREF
  int reaped; // [sp+81Ch] [bp-10h]
  curl_ent *iter; // [sp+820h] [bp-Ch]
  curl_ent *ent; // [sp+824h] [bp-8h]

  reaped = 0;
  cgtime(&now);
  mutex_lock_1(&pool->pool_lock, "cgminer.c", "reap_curl", 10098);
  ent = (curl_ent *)&pool->curlring.next[-1].prev;
  iter = CONTAINING_RECORD(ent->node.next, curl_ent, node);
  while ( &ent->node != &pool->curlring )
  {
    if ( pool->curls <= 1 )
    {
      return;
    }

    if ( now.tv_sec - ent->tv.tv_sec > 300 )
    {
      ++reaped;
      --pool->curls;
      list_del_0(&ent->node);
      free(ent);
    }

    ent = iter;
    iter = CONTAINING_RECORD(iter->node.next, curl_ent, node);
  }

  mutex_unlock_1(&pool->pool_lock, "cgminer.c", "reap_curl", 10116);
  if ( reaped )
  {
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      if ( reaped <= 1 )
      {
        v1 = byte_A1BD4;
      }
      else
      {
        v1 = "s";
      }

      snprintf(tmp42, 2048u, "Reaped %d curl%s from pool %d", reaped, v1, pool->pool_no);
      applog(7, tmp42, 0);
    }
  }
}
