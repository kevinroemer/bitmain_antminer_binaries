void __fastcall clear_sockbuf(pool *pool)
{
  char *sockbuf; // r3

  sockbuf = pool->sockbuf;
  if ( sockbuf )
  {
    *sockbuf = 0;
  }
}
