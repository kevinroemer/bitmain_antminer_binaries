bool __cdecl pool_tset(pool *pool, bool *var)
{
  bool ret; // [sp+Fh] [bp-5h]

  mutex_lock_1(&pool->pool_lock, "cgminer.c", "pool_tset", 786);
  ret = *var;
  *var = 1;
  mutex_unlock_1(&pool->pool_lock, "cgminer.c", "pool_tset", 791);
  return ret;
}
