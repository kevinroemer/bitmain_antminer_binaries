bool __fastcall pool_unusable(pool *pool)
{
  if ( pool->idle || pool->enabled != pool_enable::POOL_ENABLED )
  {
    return 1;
  }

  if ( !pool->has_stratum )
  {
    return pool->has_stratum;
  }

  if ( !pool->stratum_active || !pool->stratum_notify )
  {
    return 1;
  }

  return pool->idle;
}
