void __cdecl clear_sock(pool *pool)
{
  int n; // [sp+Ch] [bp-8h]

  mutex_lock_0(&pool->stratum_lock, "util.c", "clear_sock", 1825);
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

  mutex_unlock_0(&pool->stratum_lock, "util.c", "clear_sock", 1834);
  clear_sockbuf(pool);
}
