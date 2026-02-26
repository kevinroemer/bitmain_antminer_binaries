// net/http.(*http2serverInternalState).unregisterConn
void __gostk net_http__ptr_http2serverInternalState_unregisterConn(
        net_http_http2serverInternalState_0 *s,
        net_http_http2serverConn_0 *sc)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  if ( s )
  {
    sync__ptr_Mutex_Lock(&s->mu);
    runtime_mapdelete_fast32(
      (internal_abi_MapType *)&RTYPE_map__ptr_net_http_http2serverConn_struct_,
      (runtime_hmap *)s->activeConns,
      (uint32)sc);
    sync__ptr_Mutex_Unlock(&s->mu);
  }
}
