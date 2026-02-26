void __fastcall clear_sock(pool *pool)
{
  pthread_mutex_t *p_stratum_lock; // r5
  const char *v3; // r2
  int v4; // r3
  int sock; // r0

  p_stratum_lock = &pool->stratum_lock;
  if ( pthread_mutex_lock(&pool->stratum_lock) )
  {
    mutex_lock_0((pthread_mutex_t *)&_func___10719, (const char *)1765, v3, v4);
  }

  do
  {
    sock = pool->sock;
  }
  while ( sock && recv(sock, pool->sockbuf, 8188u, 0) > 0 );

  mutex_unlock_noyield_0(p_stratum_lock, (const char *)&_func___10719, (const char *)1774, v4);
  selective_yield();
  clear_sockbuf(pool);
}
