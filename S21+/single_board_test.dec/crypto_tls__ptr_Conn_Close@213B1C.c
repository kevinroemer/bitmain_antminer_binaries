// crypto/tls.(*Conn).Close
error_0 __gostk crypto_tls__ptr_Conn_Close(crypto_tls_Conn_0 *c)
{
  int v1; // r10
  int v2; // r1
  int tab_low; // r11
  int format_4; // [sp+8h] [bp-30h]
  char a_4; // [sp+10h] [bp-28h]
  error_0 result; // [sp+40h] [bp+8h]
  error_0 a; // 0:^8.8

  v2 = *(_DWORD *)(v1 + 8);
  do
  {
    tab_low = SLOBYTE(c->conn.tab);
    sync_atomic_LoadInt32();
    if ( (format_4 & 1) != 0 )
    {
      return net_ErrClosed;
    }

    a.data = (void *)(format_4 | 1);
    sync_atomic_CompareAndSwapInt32();
  }
  while ( !a_4 );

  if ( format_4 )
  {
    result.tab = (internal_abi_ITab *)((int (__gostk *)(void *))c->conn.tab->Fun[0])(c->conn.data);
    result.data = (void *)(format_4 | 1);
  }
  else
  {
    sync_atomic_LoadUint32();
    a.tab = (internal_abi_ITab *)((int (__gostk *)(void *))c->conn.tab->Fun[0])(c->conn.data);
    if ( a.tab )
    {
      return a;
    }
    else
    {
      result.tab = nullptr;
      result.data = nullptr;
    }
  }

  return result;
}
