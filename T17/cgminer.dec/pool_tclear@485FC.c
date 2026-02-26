bool __cdecl pool_tclear(pool *pool, bool *var)
{
  bool ret; // [sp+Fh] [bp-5h]

  mutex_lock_1(&pool->pool_lock, "cgminer.c", "pool_tclear", 801);
  ret = *var;
  *var = 0;
  mutex_unlock_1(&pool->pool_lock, "cgminer.c", "pool_tclear", 806);
  return ret;
}
