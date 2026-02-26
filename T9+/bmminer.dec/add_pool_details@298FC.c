bool __fastcall add_pool_details(pool *pool, bool live, char *url, char *user, char *pass)
{
  _BOOL4 v7; // r5
  char *proxy; // r0
  size_t v9; // r7
  unsigned int v10; // r6
  char *v11; // r0
  size_t v12; // r1
  char *rpc_pass; // r6
  char *rpc_user; // r3
  pool_enable enabled; // r2
  bool result; // r0

  v7 = live;
  proxy = get_proxy(url, pool);
  pool->rpc_user = user;
  pool->rpc_url = proxy;
  pool->rpc_pass = pass;
  v9 = strlen(user);
  v10 = v9 + strlen(pass) + 2;
  v11 = (char *)cgmalloc(v10, "cgminer.c", "add_pool_details", 10679);
  v12 = v10;
  rpc_pass = pool->rpc_pass;
  rpc_user = pool->rpc_user;
  pool->rpc_userpass = v11;
  snprintf(v11, v12, "%s:%s", rpc_user, rpc_pass);
  enabled = pool->enabled;
  pool->testing = 1;
  pool->idle = 1;
  pool->blocking = !v7;
  if ( enabled != pool_enable::POOL_ENABLED )
  {
    pool->enabled = pool_enable::POOL_ENABLED;
    ++enabled_pools;
  }

  pthread_create(&pool->test_thread, nullptr, start_routine, pool);
  result = 1;
  if ( !v7 )
  {
    pthread_join(pool->test_thread, nullptr);
    return pools_active;
  }

  return result;
}
