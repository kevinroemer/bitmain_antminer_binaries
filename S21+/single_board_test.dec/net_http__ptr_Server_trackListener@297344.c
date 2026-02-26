// net/http.(*Server).trackListener
bool __gostk net_http__ptr_Server_trackListener(net_http_Server_0 *s, net_Listener_0 *ln, bool add)
{
  runtime_hmap **v3; // r8
  int v4; // r10
  int v5; // r1
  int str_low; // r11
  net_http_Server_0 *v7; // r0
  runtime_hmap *v8; // r1
  char v9; // r11
  sync_Mutex *m; // [sp+4h] [bp-24h]
  runtime_hmap *h; // [sp+8h] [bp-20h]
  _DWORD v12[2]; // [sp+1Ch] [bp-Ch] BYREF
  void (__gostk **v13)(sync_Mutex *); // [sp+24h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  v13 = nullptr;
  str_low = SLOBYTE(s->Addr.str);
  sync__ptr_Mutex_Lock(&s->mu);
  v12[0] = net_http__ptr_Server_trackListener_deferwrap1;
  v12[1] = &s->mu;
  v13 = (void (__gostk **)(sync_Mutex *))v12;
  v7 = s;
  if ( !s->listeners )
  {
    v8 = runtime_makemap_small();
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v3 = v8;
      v7 = s;
      v3[1] = (runtime_hmap *)s->listeners;
    }
    else
    {
      v7 = s;
    }

    v7->listeners = (map__ptr_net_Listener_struct__0)v8;
  }

  if ( add )
  {
    m = (sync_Mutex *)&v7->inShutdown;
    sync_atomic_LoadUint32();
    if ( h )
    {
      (*v13)(m);
      return 0;
    }

    v9 = *(_BYTE *)runtime_mapassign_fast32ptr(
                     (internal_abi_MapType *)&RTYPE_map__ptr_net_Listener_struct_,
                     (runtime_hmap *)s->listeners,
                     ln);
    sync__ptr_WaitGroup_Add(&s->listenerGroup, 1);
  }
  else
  {
    runtime_mapdelete_fast32(
      (internal_abi_MapType *)&RTYPE_map__ptr_net_Listener_struct_,
      (runtime_hmap *)v7->listeners,
      (uint32)ln);
    sync__ptr_WaitGroup_Add(&s->listenerGroup, -1);
  }

  ((void (*)(void))*v13)();
  return 1;
}
