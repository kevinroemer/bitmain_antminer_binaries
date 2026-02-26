void __cdecl _suspend_stratum(pool *pool)
{
  clear_sockbuf(pool);
  pool->stratum_notify = 0;
  pool->stratum_active = pool->stratum_notify;
  if ( pool->sock )
  {
    close(pool->sock);
  }

  pool->sock = 0;
}
