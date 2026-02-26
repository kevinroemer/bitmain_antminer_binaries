// net/http.(*http2serverConn).processPing
error_0 __gostk net_http__ptr_http2serverConn_processPing(net_http_http2serverConn_0 *sc, net_http_http2PingFrame *f)
{
  int v2; // r10
  int v3; // r1
  uint64 e; // [sp+4h] [bp-24h]
  interface__0 ea; // [sp+4h] [bp-24h]
  string e_4; // [sp+8h] [bp-20h]
  interface__0 e_4a; // [sp+8h] [bp-20h]
  error_0 err; // [sp+10h] [bp-18h]
  unsigned __int64 serveG; // [sp+20h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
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

  if ( (f->http2FrameHeader.Flags & 1) != 0 )
  {
    return 0;
  }

  if ( f->http2FrameHeader.StreamID )
  {
    e_4.str = (uint8 *)"ping_on_stream";
    e_4.len = 14;
    err.tab = (internal_abi_ITab *)"`]-";
    err.data = &_f64_0000000000000001;
    return net_http__ptr_http2serverConn_countError(sc, e_4, err);
  }
  else
  {
    e_4a._type = (internal_abi_Type *)go_itab_net_http_http2writePingAck_comma_net_http_http2writeFramer;
    e_4a.data = f;
    net_http__ptr_http2serverConn_writeFrame(sc, (net_http_http2FrameWriteRequest_0)*(unsigned __int64 *)&e_4a);
    return 0;
  }
}
