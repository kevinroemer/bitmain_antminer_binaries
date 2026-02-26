// net/http.(*Server).Close
error_0 __gostk net_http__ptr_Server_Close(net_http_Server_0 *srv)
{
  int v1; // r10
  int v2; // r1
  int str_low; // r11
  runtime_hmap *h; // r2
  error_0 err_tab; // [sp+14h] [bp-50h]
  net_http_conn_0 *c; // [sp+1Ch] [bp-48h]
  _DWORD v7[2]; // [sp+28h] [bp-3Ch] BYREF
  runtime_hiter it; // [sp+30h] [bp-34h] BYREF
  void (**v9)(void); // [sp+60h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v9 = nullptr;
  str_low = SLOBYTE(srv->Addr.str);
  sync_atomic_StoreUint32();
  sync__ptr_Mutex_Lock(&srv->mu);
  v7[0] = net_http__ptr_Server_Close_deferwrap1;
  v7[1] = &srv->mu;
  v9 = (void (**)(void))v7;
  err_tab = net_http__ptr_Server_closeListenersLocked(srv);
  sync__ptr_Mutex_Unlock(&srv->mu);
  sync__ptr_WaitGroup_Wait(&srv->listenerGroup);
  sync__ptr_Mutex_Lock(&srv->mu);
  ((void (__fastcall *)(_DWORD, runtime_hiter *, map__ptr_net_http_conn_struct__0))loc_8ECA0)(0, &it, srv->activeConn);
  runtime_mapiterinit((internal_abi_MapType *)&RTYPE_map__ptr_net_http_conn_struct_, h, &it);
  while ( it.key )
  {
    c = *(net_http_conn_0 **)it.key;
    (*(void (__gostk **)(_DWORD))(*(_DWORD *)(*(_DWORD *)it.key + 8) + 12))(*(_DWORD *)(*(_DWORD *)it.key + 12));
    runtime_mapdelete_fast32(
      (internal_abi_MapType *)&RTYPE_map__ptr_net_http_conn_struct_,
      (runtime_hmap *)srv->activeConn,
      (uint32)c);
    runtime_mapiternext(&it);
  }

  (*v9)();
  return err_tab;
}
