// net/http.(*http2serverInternalState).startGracefulShutdown
void __gostk net_http__ptr_http2serverInternalState_startGracefulShutdown(net_http_http2serverInternalState_0 *s)
{
  int v1; // r10
  int v2; // r1
  runtime_hmap *h; // r2
  runtime_hiter it; // [sp+10h] [bp-30h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  if ( s )
  {
    sync__ptr_Mutex_Lock(&s->mu);
    ((void (__fastcall *)(_DWORD, runtime_hiter *, map__ptr_net_http_http2serverConn_struct__0))loc_8ECA0)(
      0,
      &it,
      s->activeConns);
    runtime_mapiterinit((internal_abi_MapType *)&RTYPE_map__ptr_net_http_http2serverConn_struct_, h, &it);
    while ( it.key )
    {
      net_http__ptr_http2serverConn_startGracefulShutdown(*(net_http_http2serverConn_0 **)it.key);
      runtime_mapiternext(&it);
    }

    sync__ptr_Mutex_Unlock(&s->mu);
  }
}
