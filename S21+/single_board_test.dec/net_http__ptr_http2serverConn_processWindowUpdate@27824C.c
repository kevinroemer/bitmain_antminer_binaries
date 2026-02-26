// net/http.(*http2serverConn).processWindowUpdate
error_0 __gostk net_http__ptr_http2serverConn_processWindowUpdate(
        net_http_http2serverConn_0 *sc,
        net_http_http2WindowUpdateFrame *f)
{
  int v2; // r10
  int v3; // r1
  net_http_http2serverConn_0 *v4; // r0
  char srv; // t1
  uint32 StreamID; // r2
  signed __int32 Increment; // r1
  int32 n; // r2
  signed __int32 v9; // r2
  int32 v10; // r3
  void *v11; // r0
  uint64 e; // [sp+4h] [bp-34h]
  interface__0 ea; // [sp+4h] [bp-34h]
  string e_4; // [sp+8h] [bp-30h]
  string e_4a; // [sp+8h] [bp-30h]
  retval_2735F8 v16; // [sp+Ch] [bp-2Ch]
  error_0 err; // [sp+10h] [bp-28h]
  error_0 erra; // [sp+10h] [bp-28h]
  unsigned __int64 serveG; // [sp+20h] [bp-18h]
  error_0 result; // [sp+44h] [bp+Ch]
  net_http_http2StreamError net_http_http2streamerror; // 0:^28.16 BYREF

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

  StreamID = f->http2FrameHeader.StreamID;
  if ( !StreamID )
  {
    Increment = f->Increment;
    n = v4->flow.n;
    if ( n > 0 != Increment < n + Increment )
    {
      result.tab = (internal_abi_ITab *)"`]-";
      result.data = &internal_godebug_stderr;
      return result;
    }

    v4->flow.n = n + Increment;
    goto LABEL_x37C;
  }

  v16 = net_http__ptr_http2serverConn_state(v4, StreamID);
  if ( v16._r0 )
  {
    if ( v16._r1 )
    {
      v9 = f->Increment;
      v10 = v16._r1->flow.n;
      if ( v10 > 0 == v9 < v10 + v9 )
      {
        v16._r1->flow.n = v10 + v9;
        v4 = sc;

LABEL_x37C:
        net_http__ptr_http2serverConn_scheduleFrameWrite(v4);
        return 0;
      }

      net_http_http2streamerror.StreamID = f->http2FrameHeader.StreamID;
      *(_QWORD *)&net_http_http2streamerror.Code = 3;
      net_http_http2streamerror.Cause.data = nullptr;
      v11 = runtime_convT((internal_abi_Type *)&RTYPE_net_http_http2StreamError, &net_http_http2streamerror);
      e_4.str = (uint8 *)"bad_flow";
      e_4.len = 8;
      err.tab = (internal_abi_ITab *)"`]-";
      err.data = v11;
      return net_http__ptr_http2serverConn_countError(sc, e_4, err);
    }
    else
    {
      return 0;
    }
  }
  else
  {
    e_4a.str = (uint8 *)"stream_idle";
    e_4a.len = 11;
    erra.tab = (internal_abi_ITab *)"`]-";
    erra.data = &_f64_0000000000000001;
    return net_http__ptr_http2serverConn_countError(sc, e_4a, erra);
  }
}
