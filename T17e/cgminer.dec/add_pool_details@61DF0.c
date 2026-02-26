bool __cdecl add_pool_details(pool *pool, bool live, char *url, char *user, char *pass)
{
  size_t v5; // r4
  size_t siz; // [sp+1Ch] [bp-10h]

  pool->rpc_url = get_proxy(url, pool);
  pool->rpc_user = user;
  pool->rpc_pass = pass;
  v5 = strlen(pool->rpc_user);
  siz = v5 + strlen(pool->rpc_pass) + 2;
  pool->rpc_userpass = (char *)cgmalloc(siz, "cgminer.c", "add_pool_details", 10764);
  snprintf(pool->rpc_userpass, siz, "%s:%s", pool->rpc_user, pool->rpc_pass);
  pool->testing = 1;
  pool->idle = 1;
  pool->blocking = !live;
  enable_pool(pool);
  pthread_create(&pool->test_thread, nullptr, (void *(*)(void *))test_pool_thread, pool);
  if ( live )
  {
    return 1;
  }

  pthread_join(pool->test_thread, nullptr);
  return pools_active;
}
