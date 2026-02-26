bool __cdecl restart_stratum(pool *pool)
{
  bool ret; // [sp+Fh] [bp+Fh]

  ret = 0;
  if ( pool->stratum_active )
  {
    suspend_stratum(pool);
  }

  if ( initiate_stratum(pool) && (!pool->extranonce_subscribe || subscribe_extranonce(pool)) && auth_stratum(pool) )
  {
    ret = 1;
  }

  if ( !ret )
  {
    pool_died(pool);
  }
  else
  {
    stratum_resumed(pool);
  }

  return ret;
}
