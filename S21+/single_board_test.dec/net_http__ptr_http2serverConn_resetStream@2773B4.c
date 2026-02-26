// net/http.(*http2serverConn).resetStream
void __gostk net_http__ptr_http2serverConn_resetStream(net_http_http2serverConn_0 *sc, net_http_http2StreamError_0 se)
{
  int v2; // r10
  int v3; // r1
  char srv; // t1
  uint64 e; // [sp+4h] [bp-1Ch]
  interface__0 ea; // [sp+4h] [bp-1Ch]
  interface__0 e_4; // [sp+8h] [bp-18h]
  retval_843B8 v8; // [sp+10h] [bp-10h]
  unsigned __int64 serveG; // [sp+18h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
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
  }

  e_4.data = runtime_convT((internal_abi_Type *)&RTYPE_net_http_http2StreamError, &se);
  e_4._type = (internal_abi_Type *)go_itab_net_http_http2StreamError_comma_net_http_http2writeFramer;
  net_http__ptr_http2serverConn_writeFrame(sc, (net_http_http2FrameWriteRequest_0)*(unsigned __int64 *)&e_4);
  v8 = runtime_mapaccess2_fast32(
         (internal_abi_MapType *)&RTYPE_map_uint32__ptr_net_http_http2stream,
         (runtime_hmap *)sc->streams,
         se.StreamID);
  if ( v8._r1 )
  {
    *(_BYTE *)(*(_DWORD *)v8._r0 + 64) = 1;
  }
}
