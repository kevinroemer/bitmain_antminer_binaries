// crypto/tls.(*Conn).clientHandshake.func1
void __gostk crypto_tls__ptr_Conn_clientHandshake_func1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  crypto_tls_Conn_0 *c; // [sp+14h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( **(_DWORD **)(v0 + 4) )
  {
    c = *(crypto_tls_Conn_0 **)(v0 + 8);
    if ( crypto_tls__ptr_Conn_clientSessionCacheKey(c).len )
    {
      ((void (__gostk *)(void *))c->config->ClientSessionCache.tab[1].Inter)(c->config->ClientSessionCache.data);
    }
  }
}
