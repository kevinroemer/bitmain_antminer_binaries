void __cdecl remove_pool(pool *pool)
{
  pool *other; // [sp+Ch] [bp+Ch]
  int last_pool; // [sp+10h] [bp+10h]
  int i; // [sp+14h] [bp+14h]

  last_pool = total_pools - 1;
  for ( i = 0; i < total_pools; ++i )
  {
    other = pools[i];
    if ( other->prio > pool->prio )
    {
      --other->prio;
    }
  }

  if ( pool->pool_no < last_pool )
  {
    pools[last_pool]->pool_no = pool->pool_no;
    pools[pool->pool_no] = pools[last_pool];
  }

  pool->pool_no = total_pools;
  pool->removed = 1;
  --total_pools;
}
