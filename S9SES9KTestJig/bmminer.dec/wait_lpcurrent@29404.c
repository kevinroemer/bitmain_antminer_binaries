void __cdecl wait_lpcurrent(pool *pool)
{
  bool i; // r0

  for ( i = cnx_needed(pool);
        !i
     && (pool->enabled == pool_enable::POOL_DISABLED
      || current_pool() != pool
      && pool_strategy_0 != pool_strategy::POOL_LOADBALANCE
      && pool_strategy_0 != pool_strategy::POOL_BALANCE);
        i = cnx_needed(pool) )
  {
    mutex_lock_0(&lp_lock, "cgminer.c", "wait_lpcurrent", 9775);
    pthread_cond_wait(&lp_cond, &lp_lock);
    mutex_unlock_0(&lp_lock, "cgminer.c", "wait_lpcurrent", 9777);
  }
}
