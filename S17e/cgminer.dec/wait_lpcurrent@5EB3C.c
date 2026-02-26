void __cdecl wait_lpcurrent(pool *pool)
{
  bool i; // r0

  for ( i = cnx_needed(pool);
        !i
     && (pool->enabled == pool_enable::POOL_DISABLED
      || pool != current_pool()
      && pool_strategy_0 != pool_strategy::POOL_LOADBALANCE
      && pool_strategy_0 != pool_strategy::POOL_BALANCE);
        i = cnx_needed(pool) )
  {
    mutex_lock_1(&lp_lock, "cgminer.c", "wait_lpcurrent", 9853);
    pthread_cond_wait(&lp_cond, &lp_lock);
    mutex_unlock_1(&lp_lock, "cgminer.c", "wait_lpcurrent", 9855);
  }
}
