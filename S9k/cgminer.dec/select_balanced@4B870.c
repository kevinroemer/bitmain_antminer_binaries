pool *__cdecl select_balanced(pool *cp)
{
  pool *pool; // [sp+8h] [bp+8h]
  pool *ret; // [sp+Ch] [bp+Ch]
  int lowest; // [sp+10h] [bp+10h]
  int i; // [sp+14h] [bp+14h]

  lowest = cp->shares;
  ret = cp;
  for ( i = 0; i < total_pools; ++i )
  {
    pool = pools[i];
    if ( !pool_unusable(pool) && lowest > pool->shares )
    {
      lowest = pool->shares;
      ret = pool;
    }
  }

  ++ret->shares;
  return ret;
}
