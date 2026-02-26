bool __cdecl pool_tclear(pool *pool, bool *var)
{
  bool ret; // [sp+Fh] [bp+Fh]

  mutex_lock_0(&pool->pool_lock, "cgminer.c", "pool_tclear", 795);
  ret = *var;
  *var = 0;
  mutex_unlock_0(&pool->pool_lock, "cgminer.c", "pool_tclear", 800);
  return ret;
}
