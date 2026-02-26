bool __cdecl pool_tset(pool *pool, bool *var)
{
  bool ret; // [sp+Fh] [bp+Fh]

  mutex_lock_1(&pool->pool_lock, "cgminer.c", "pool_tset", 787);
  ret = *var;
  *var = 1;
  mutex_unlock_1(&pool->pool_lock, "cgminer.c", "pool_tset", 792);
  return ret;
}
