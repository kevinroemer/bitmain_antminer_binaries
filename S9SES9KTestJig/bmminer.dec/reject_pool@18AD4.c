void __cdecl reject_pool(pool *pool)
{
  if ( pool->enabled == pool_enable::POOL_ENABLED )
  {
    --enabled_pools;
  }

  pool->enabled = pool_enable::POOL_REJECTING;
}
