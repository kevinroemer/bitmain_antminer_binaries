// net/http.(*Server).ListenAndServe
error_0 __gostk net_http__ptr_Server_ListenAndServe(net_http_Server_0 *srv)
{
  int v1; // r10
  int v2; // r1
  int str_low; // r11
  __int32 len; // r1
  uint8 *str; // r2
  int network_4; // [sp+8h] [bp-1Ch]
  retval_1BEE60 l; // [sp+14h] [bp-10h]

  v2 = *(_DWORD *)(v1 + 8);
  str_low = SLOBYTE(srv->Addr.str);
  sync_atomic_LoadUint32();
  if ( network_4 )
  {
    return net_http_ErrServerClosed;
  }

  len = srv->Addr.len;
  str = srv->Addr.str;
  if ( !len )
  {
    len = 5;
    str = (uint8 *)":http";
  }

  l = net_Listen((string)(*(unsigned int *)"\xA8\x890" | 0x300000000LL), (string)__PAIR64__(len, (unsigned int)str));
  if ( l._r1.tab )
  {
    return l._r1;
  }
  else
  {
    return net_http__ptr_Server_Serve(srv, l._r0);
  }
}
