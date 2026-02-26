// net/http.(*http2serverConn).processResetStream
error_0 __gostk net_http__ptr_http2serverConn_processResetStream(
        net_http_http2serverConn_0 *sc,
        net_http_http2RSTStreamFrame *f)
{
  int v2; // r10
  int v3; // r1
  uint64 e; // [sp+4h] [bp-38h]
  interface__0 ea; // [sp+4h] [bp-38h]
  string e_4; // [sp+8h] [bp-34h]
  error_0 err; // [sp+Ch] [bp-30h]
  error_0 erra; // [sp+Ch] [bp-30h]
  error_0 err_4; // [sp+10h] [bp-2Ch]
  unsigned __int64 serveG; // [sp+20h] [bp-1Ch]
  net_http_http2stream_0 *st; // [sp+28h] [bp-14h]
  net_http_http2StreamError net_http_http2streamerror; // 0:^2C.16 BYREF

  v3 = *(_DWORD *)(v2 + 8);
  if ( net_http_http2DebugGoroutines )
  {
    serveG = sc->serveG;
    e = net_http_http2curGoroutineID();
    if ( HIDWORD(e) != HIDWORD(serveG) || (_DWORD)e != (_DWORD)serveG )
    {
      ea._type = (internal_abi_Type *)&RTYPE_string;
      ea.data = (void *)&::st;
      runtime_gopanic(ea);
    }
  }

  err = (error_0)net_http__ptr_http2serverConn_state(sc, f->http2FrameHeader.StreamID);
  if ( err.tab )
  {
    if ( err.data )
    {
      st = (net_http_http2stream_0 *)err.data;
      (**((void (***)(void))err.data + 6))();
      *(_QWORD *)&net_http_http2streamerror.StreamID = *(_QWORD *)&f->http2FrameHeader.StreamID;
      net_http_http2streamerror.Cause = 0;
      erra.tab = (internal_abi_ITab *)"`]-";
      erra.data = runtime_convT((internal_abi_Type *)&RTYPE_net_http_http2StreamError, &net_http_http2streamerror);
      net_http__ptr_http2serverConn_closeStream(sc, st, erra);
    }

    return 0;
  }
  else
  {
    e_4.str = (uint8 *)"reset_idle_stream";
    e_4.len = 17;
    err_4.tab = (internal_abi_ITab *)"`]-";
    err_4.data = &_f64_0000000000000001;
    return net_http__ptr_http2serverConn_countError(sc, e_4, err_4);
  }
}
