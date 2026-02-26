pool *add_pool()
{
  pool *v0; // r0
  int v1; // r3
  pool *v2; // r4
  pool **v3; // r0
  pool **v4; // r0
  int v5; // r2
  const char *v6; // r2
  int v7; // r3
  const char *v8; // r2
  int v9; // r3
  const char *v10; // r2
  int v11; // r3
  const char *v12; // r2
  int v13; // r3
  const char *v14; // r2
  int v15; // r3
  const char *v16; // r2
  int v17; // r3
  char tmp42[2052]; // [sp+8h] [bp-804h] BYREF

  v0 = (pool *)cgcalloc(1848, 1u, "cgminer.c", &_func___14243.__size[16], 727);
  v1 = total_pools;
  v2 = v0;
  v0->support_vil = 0;
  v0->prio = v1;
  v3 = pools;
  v2->pool_no = v1;
  v4 = (pool **)cgrealloc(v3, 4 * (v1 + 2), "cgminer.c", &_func___14243.__size[16], 739);
  v5 = total_pools;
  pools = v4;
  v4[total_pools] = v2;
  total_pools = v5 + 1;
  if ( pthread_mutex_init(&v2->pool_lock, nullptr) )
  {
    mutex_init((pthread_mutex_t *)(&_func___14243.__align + 4), (const char *)742, v6, v7);
  }

  if ( pthread_cond_init(&v2->cr_cond, nullptr) )
  {
    strcpy(tmp42, "Failed to pthread_cond_init in add_pool");
    applog(3, tmp42, 1);
    quit(1);
  }

  if ( pthread_mutex_init(&v2->data_lock.mutex, nullptr) )
  {
    mutex_init((pthread_mutex_t *)(&_func___14243.__align + 4), (const char *)749, v8, v9);
  }

  if ( pthread_rwlock_init(&v2->data_lock.rwlock, nullptr) )
  {
    rwlock_init((pthread_rwlock_t *)(&_func___14243.__align + 4), (const char *)749, v10, v11);
  }

  if ( pthread_mutex_init(&v2->stratum_lock, nullptr) )
  {
    mutex_init((pthread_mutex_t *)(&_func___14243.__align + 4), (const char *)750, v12, v13);
  }

  if ( pthread_mutex_init(&v2->gbt_lock.mutex, nullptr) )
  {
    mutex_init((pthread_mutex_t *)(&_func___14243.__align + 4), (const char *)751, v14, v15);
  }

  if ( pthread_rwlock_init(&v2->gbt_lock.rwlock, nullptr) )
  {
    rwlock_init((pthread_rwlock_t *)(&_func___14243.__align + 4), (const char *)751, v16, v17);
  }

  v2->curlring.next = &v2->curlring;
  v2->rpc_req = "{\"method\": \"getwork\", \"params\": [], \"id\":0}\n";
  v2->curlring.prev = &v2->curlring;
  v2->tv_idle.tv_sec = -1;
  v2->rpc_proxy = nullptr;
  v2->quota = 1;
  adjust_quota_gcd();
  v2->extranonce_subscribe = 0;
  return v2;
}
