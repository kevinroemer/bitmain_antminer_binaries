pool *add_pool()
{
  int v0; // r3
  char tmp42[2048]; // [sp+Ch] [bp+4h] BYREF
  pool *pool; // [sp+80Ch] [bp+804h]

  pool = (pool *)cgcalloc(1856, 1u, "cgminer.c", "add_pool", 734);
  pool->support_vil = 0;
  if ( !pool )
  {
    strcpy(tmp42, "Failed to malloc pool in add_pool");
    applog(3, tmp42, 1);
    quit(1);
  }

  pool->prio = total_pools;
  pool->pool_no = pool->prio;
  pools = (pool **)cgrealloc(pools, 4 * (total_pools + 2), "cgminer.c", "add_pool", 746);
  v0 = total_pools;
  pools[total_pools] = pool;
  total_pools = v0 + 1;
  mutex_init_0(&pool->pool_lock, "cgminer.c", "add_pool", 749);
  if ( pthread_cond_init(&pool->cr_cond, nullptr) )
  {
    strcpy(tmp42, "Failed to pthread_cond_init in add_pool");
    applog(3, tmp42, 1);
    quit(1);
  }

  cglock_init(&pool->data_lock, "cgminer.c", "add_pool", 756);
  mutex_init_0(&pool->stratum_lock, "cgminer.c", "add_pool", 757);
  cglock_init(&pool->gbt_lock, "cgminer.c", "add_pool", 758);
  pool->curlring.next = &pool->curlring;
  pool->curlring.prev = &pool->curlring;
  pool->tv_idle.tv_sec = -1;
  pool->rpc_req = getwork_req;
  pool->rpc_proxy = nullptr;
  pool->quota = 1;
  adjust_quota_gcd();
  pool->extranonce_subscribe = 0;
  return pool;
}
