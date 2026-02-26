bool __cdecl pool_unusable(pool *pool)
{
  if ( pool->idle )
  {
    return 1;
  }

  if ( pool->enabled == pool_enable::POOL_ENABLED )
  {
    return pool->has_stratum && (!pool->stratum_active || !pool->stratum_notify);
  }

  return 1;
}
