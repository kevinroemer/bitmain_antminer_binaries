// net/http.(*http2serverConn).closeAllStreamsOnConnClose
void __gostk net_http__ptr_http2serverConn_closeAllStreamsOnConnClose(net_http_http2serverConn_0 *sc)
{
  int v1; // r10
  int v2; // r1
  net_http_http2serverConn_0 *v3; // r2
  char srv; // t1
  map_uint32__ptr_net_http_http2stream_0 streams; // r3
  runtime_hmap *v6; // r3
  uint64 e; // [sp+4h] [bp-48h]
  interface__0 ea; // [sp+4h] [bp-48h]
  unsigned __int64 serveG; // [sp+14h] [bp-38h]
  runtime_hiter it; // [sp+1Ch] [bp-30h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = sc;
  srv = (char)sc->srv;
  if ( net_http_http2DebugGoroutines )
  {
    serveG = sc->serveG;
    e = net_http_http2curGoroutineID();
    if ( HIDWORD(e) != HIDWORD(serveG) || (_DWORD)e != (_DWORD)serveG )
    {
      ea._type = (internal_abi_Type *)&RTYPE_string;
      ea.data = (void *)&st;
      runtime_gopanic(ea);
    }

    v3 = sc;
  }

  streams = v3->streams;
  ((void (__fastcall *)(_DWORD, runtime_hiter *))loc_8ECA0)(0, &it);
  runtime_mapiterinit((internal_abi_MapType *)&RTYPE_map_uint32__ptr_net_http_http2stream, v6, &it);
  while ( it.key )
  {
    net_http__ptr_http2serverConn_closeStream(
      sc,
      *(net_http_http2stream_0 **)it.elem,
      net_http_http2errClientDisconnected);
    runtime_mapiternext(&it);
  }
}
