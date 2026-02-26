// net/http.(*http2serverInternalState).registerConn
void __gostk net_http__ptr_http2serverInternalState_registerConn(
        net_http_http2serverInternalState_0 *s,
        net_http_http2serverConn_0 *sc)
{
  int v2; // r10
  int v3; // r1
  char v4; // r11

  v3 = *(_DWORD *)(v2 + 8);
  if ( s )
  {
    sync__ptr_Mutex_Lock(&s->mu);
    v4 = *(_BYTE *)runtime_mapassign_fast32ptr(
                     (internal_abi_MapType *)&RTYPE_map__ptr_net_http_http2serverConn_struct_,
                     (runtime_hmap *)s->activeConns,
                     sc);
    sync__ptr_Mutex_Unlock(&s->mu);
  }
}
