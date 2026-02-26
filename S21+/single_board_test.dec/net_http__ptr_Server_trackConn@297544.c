// net/http.(*Server).trackConn
void __gostk net_http__ptr_Server_trackConn(net_http_Server_0 *s, net_http_conn_0 *c, bool add)
{
  runtime_hmap **v3; // r8
  int v4; // r10
  int v5; // r1
  int str_low; // r11
  net_http_Server_0 *v7; // r0
  runtime_hmap *v8; // r1
  char v9; // r11
  _DWORD v10[3]; // [sp+18h] [bp-10h] BYREF
  void (**v11)(void); // [sp+24h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  v11 = nullptr;
  str_low = SLOBYTE(s->Addr.str);
  v10[2] = &s->mu;
  sync__ptr_Mutex_Lock(&s->mu);
  v10[0] = net_http__ptr_Server_trackConn_deferwrap1;
  v10[1] = &s->mu;
  v11 = (void (**)(void))v10;
  v7 = s;
  if ( !s->activeConn )
  {
    v8 = runtime_makemap_small();
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v3 = v8;
      v7 = s;
      v3[1] = (runtime_hmap *)s->activeConn;
    }
    else
    {
      v7 = s;
    }

    v7->activeConn = (map__ptr_net_http_conn_struct__0)v8;
  }

  if ( add )
  {
    v9 = *(_BYTE *)runtime_mapassign_fast32ptr(
                     (internal_abi_MapType *)&RTYPE_map__ptr_net_http_conn_struct_,
                     (runtime_hmap *)v7->activeConn,
                     c);
  }
  else
  {
    runtime_mapdelete_fast32(
      (internal_abi_MapType *)&RTYPE_map__ptr_net_http_conn_struct_,
      (runtime_hmap *)v7->activeConn,
      (uint32)c);
  }

  (*v11)();
}
