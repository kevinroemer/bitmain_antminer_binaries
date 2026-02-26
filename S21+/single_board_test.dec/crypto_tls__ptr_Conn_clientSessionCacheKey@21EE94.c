// crypto/tls.(*Conn).clientSessionCacheKey
string __gostk crypto_tls__ptr_Conn_clientSessionCacheKey(crypto_tls_Conn_0 *c)
{
  int v1; // r10
  int v2; // r1
  crypto_tls_Config_0 *config; // r1
  void *data; // [sp+4h] [bp-Ch]
  string result; // [sp+18h] [bp+8h]
  string v7; // 0:^8.8

  v2 = *(_DWORD *)(v1 + 8);
  config = c->config;
  if ( config->ServerName.len )
  {
    return config->ServerName;
  }

  if ( c->conn.tab )
  {
    data = c->conn.data;
    ((void (*)(void))c->conn.tab[1].Hash)();
    (*((void (**)(void))v7.str + 4))();
    return v7;
  }
  else
  {
    result.str = nullptr;
    result.len = 0;
  }

  return result;
}
