void __cdecl clear_sock(pool *pool)
{
  int n; // [sp+Ch] [bp+Ch]

  mutex_lock_4(&pool->stratum_lock, "util.c", "clear_sock", 1765);
  do
  {
    if ( pool->sock )
    {
      n = recv(pool->sock, pool->sockbuf, 8188u, 0);
    }
    else
    {
      n = 0;
    }
  }
  while ( n > 0 );

  mutex_unlock_4(&pool->stratum_lock, "util.c", "clear_sock", 1774);
  clear_sockbuf(pool);
}
