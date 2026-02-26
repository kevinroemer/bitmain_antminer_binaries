// crypto/tls.(*Conn).CloseWrite
error_0 __gostk crypto_tls__ptr_Conn_CloseWrite(crypto_tls_Conn_0 *c)
{
  int v1; // r10
  int v2; // r1
  int tab_low; // r11
  int v4; // [sp+8h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  tab_low = SLOBYTE(c->conn.tab);
  sync_atomic_LoadUint32();
  if ( v4 )
  {
    return crypto_tls__ptr_Conn_closeNotify(c);
  }
  else
  {
    return crypto_tls_errEarlyCloseWrite;
  }
}
