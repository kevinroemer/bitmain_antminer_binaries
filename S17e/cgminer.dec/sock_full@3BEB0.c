bool __cdecl sock_full(pool *pool)
{
  return *pool->sockbuf || socket_full(pool, 0);
}
