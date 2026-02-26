void __cdecl recalloc_sock(pool *pool, size_t len)
{
  size_t news; // [sp+10h] [bp-Ch]
  size_t old; // [sp+14h] [bp-8h]

  old = strlen(pool->sockbuf);
  if ( old + len + 1 >= pool->sockbuf_size )
  {
    news = ((old + len + 1) & 0xFFFFE000) + 8192;
    pool->sockbuf = (char *)cgrealloc(pool->sockbuf, news, "util.c", "recalloc_sock", 1863);
    memset(&pool->sockbuf[old], 0, news - old);
    pool->sockbuf_size = news;
  }
}
