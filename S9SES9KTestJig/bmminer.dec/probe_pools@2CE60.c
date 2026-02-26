void probe_pools()
{
  pool *pool; // [sp+0h] [bp+0h]
  int i; // [sp+4h] [bp+4h]

  for ( i = 0; i < total_pools; ++i )
  {
    pool = pools[i];
    pool->testing = 1;
    pthread_create(&pool->test_thread, nullptr, (void *(*)(void *))test_pool_thread, pool);
  }
}
