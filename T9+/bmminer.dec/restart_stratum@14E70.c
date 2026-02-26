bool __fastcall restart_stratum(pool *pool)
{
  if ( pool->stratum_active )
  {
    suspend_stratum(pool);
  }

  if ( initiate_stratum(pool) && (!pool->extranonce_subscribe || subscribe_extranonce(pool)) && auth_stratum(pool) )
  {
    stratum_resumed(pool);
    return 1;
  }
  else
  {
    pool_died(pool);
    return 0;
  }
}
