void __cdecl clear_sockbuf(pool *pool)
{
  if ( pool->sockbuf )
  {
    *pool->sockbuf = 0;
  }
}
