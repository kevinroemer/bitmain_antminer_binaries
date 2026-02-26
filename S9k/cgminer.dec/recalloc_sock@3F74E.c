void __cdecl recalloc_sock(pool *pool, size_t len)
{
  size_t news; // [sp+10h] [bp+8h]
  size_t old; // [sp+14h] [bp+Ch]

  old = strlen(pool->sockbuf);
  if ( len + old + 1 >= pool->sockbuf_size )
  {
    news = ((len + old + 1) & 0xFFFFE000) + 8192;
    pool->sockbuf = (char *)cgrealloc(pool->sockbuf, news, "util.c", "recalloc_sock", 1863);
    memset(&pool->sockbuf[old], 0, news - old);
    pool->sockbuf_size = news;
  }
}
