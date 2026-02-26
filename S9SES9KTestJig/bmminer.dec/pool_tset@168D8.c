bool __cdecl pool_tset(pool *pool, bool *var)
{
  bool ret; // [sp+Fh] [bp+Fh]

  mutex_lock_0(&pool->pool_lock, "cgminer.c", "pool_tset", 780);
  ret = *var;
  *var = 1;
  mutex_unlock_0(&pool->pool_lock, "cgminer.c", "pool_tset", 785);
  return ret;
}
