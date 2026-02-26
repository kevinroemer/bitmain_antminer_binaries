bool __fastcall pool_tset(pool *pool, bool *var)
{
  pthread_mutex_t *p_pool_lock; // r5
  const char *v4; // r2
  int v5; // r3
  pthread_mutex_t *v6; // r0
  bool v7; // r5
  const char *v8; // r2
  int v9; // r3

  p_pool_lock = &pool->pool_lock;
  if ( pthread_mutex_lock(&pool->pool_lock) )
  {
    mutex_lock_2((pthread_mutex_t *)&_func___12498, (const char *)773, v4, v5);
  }

  v6 = p_pool_lock;
  v7 = *var;
  *var = 1;
  if ( pthread_mutex_unlock(v6) )
  {
    mutex_unlock_noyield_2((pthread_mutex_t *)&_func___12498, (const char *)778, v8, v9);
  }

  selective_yield();
  return v7;
}
