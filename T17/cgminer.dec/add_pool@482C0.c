pool *add_pool()
{
  int v0; // r2
  char tmp42[2048]; // [sp+Ch] [bp-808h] BYREF
  pool *pool; // [sp+80Ch] [bp-8h]

  pool = (pool *)cgcalloc(1848, 1u, "cgminer.c", "add_pool", 740);
  pool->support_ab = 0;
  if ( !pool )
  {
    strcpy(tmp42, "Failed to malloc pool in add_pool");
    applog(3, tmp42, 1);
    quit(1);
  }

  pool->prio = total_pools;
  pool->pool_no = pool->prio;
  pools = (pool **)cgrealloc(pools, 4 * (total_pools + 2), "cgminer.c", "add_pool", 752);
  v0 = total_pools++;
  pools[v0] = pool;
  mutex_init_0(&pool->pool_lock, "cgminer.c", "add_pool", 755);
  if ( pthread_cond_init(&pool->cr_cond, nullptr) )
  {
    strcpy(tmp42, "Failed to pthread_cond_init in add_pool");
    applog(3, tmp42, 1);
    quit(1);
  }

  cglock_init_0(&pool->data_lock, "cgminer.c", "add_pool", 762);
  mutex_init_0(&pool->stratum_lock, "cgminer.c", "add_pool", 763);
  cglock_init_0(&pool->gbt_lock, "cgminer.c", "add_pool", 764);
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
