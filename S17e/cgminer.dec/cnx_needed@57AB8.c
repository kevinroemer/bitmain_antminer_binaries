bool __cdecl cnx_needed(pool *pool)
{
  bool v1; // r3
  int prio; // r4

  if ( pool->enabled != pool_enable::POOL_ENABLED )
  {
    return 0;
  }

  if ( pool_strategy_0 == pool_strategy::POOL_BALANCE )
  {
    return 1;
  }

  if ( pool_strategy_0 == pool_strategy::POOL_LOADBALANCE )
  {
    return 1;
  }

  if ( pool->has_stratum && pool->idle )
  {
    return 1;
  }

  if ( current_pool() == pool )
  {
    return 1;
  }

  if ( pool->sshares )
  {
    return 1;
  }

  v1 = pool_strategy_0 == pool_strategy::POOL_FAILOVER && (prio = pool->prio, prio < cp_prio()) || no_work;
  return v1;
}
