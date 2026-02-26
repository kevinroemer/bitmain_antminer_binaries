// net/http.(*http2serverConn).state
retval_2735F8 __gostk net_http__ptr_http2serverConn_state(net_http_http2serverConn_0 *sc, uint32 streamID)
{
  int v2; // r10
  int v3; // r1
  net_http_http2serverConn_0 *v4; // r0
  char srv; // t1
  uint64 e; // [sp+4h] [bp-1Ch]
  interface__0 ea; // [sp+4h] [bp-1Ch]
  retval_843B8 v8; // [sp+10h] [bp-10h]
  unsigned __int64 serveG; // [sp+18h] [bp-8h]
  retval_2735F8 result; // [sp+2Ch] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = sc;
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

    v4 = sc;
  }

  v8 = runtime_mapaccess2_fast32(
         (internal_abi_MapType *)&RTYPE_map_uint32__ptr_net_http_http2stream,
         (runtime_hmap *)v4->streams,
         streamID);
  if ( v8._r1 )
  {
    result._r0 = *(_DWORD *)(*(_DWORD *)v8._r0 + 60);
    result._r1 = *(net_http_http2stream_0 **)v8._r0;
  }
  else
  {
    if ( (streamID & 1) != 0 )
    {
      if ( streamID <= sc->maxClientStreamID )
      {
        result._r0 = 4;
        result._r1 = nullptr;
        return result;
      }

      goto LABEL_x6D4;
    }

    if ( streamID > sc->maxPushPromiseID )
    {
LABEL_x6D4:
      result._r0 = 0;
      result._r1 = nullptr;
      return result;
    }

    result._r0 = 4;
    result._r1 = nullptr;
  }

  return result;
}
