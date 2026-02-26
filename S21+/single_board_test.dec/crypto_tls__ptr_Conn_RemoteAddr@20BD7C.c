// crypto/tls.(*Conn).RemoteAddr
net_Addr_0 __gostk crypto_tls__ptr_Conn_RemoteAddr(crypto_tls_Conn_0 *c)
{
  int v1; // r10
  int v2; // r1
  void *data; // [sp+4h] [bp-Ch]
  net_Addr_0 v6; // 0:^8.8

  v2 = *(_DWORD *)(v1 + 8);
  data = c->conn.data;
  ((void (*)(void))c->conn.tab[1].Hash)();
  return v6;
}
