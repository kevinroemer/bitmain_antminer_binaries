void __cdecl remove_pool(pool *pool)
{
  pool *v1; // r3
  pool *other; // [sp+Ch] [bp-10h]
  int last_pool; // [sp+10h] [bp-Ch]
  int i; // [sp+14h] [bp-8h]

  last_pool = total_pools - 1;
  for ( i = 0; i < total_pools; ++i )
  {
    other = pools[i];
    if ( other->prio > pool->prio )
    {
      v1 = pools[i];
      --other->prio;
    }
  }

  if ( last_pool > pool->pool_no )
  {
    pools[last_pool]->pool_no = pool->pool_no;
    pools[pool->pool_no] = pools[last_pool];
  }

  pool->pool_no = total_pools;
  pool->removed = 1;
  --total_pools;
}
