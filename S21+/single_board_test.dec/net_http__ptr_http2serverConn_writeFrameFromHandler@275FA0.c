// net/http.(*http2serverConn).writeFrameFromHandler
error_0 __gostk net_http__ptr_http2serverConn_writeFrameFromHandler(
        net_http_http2serverConn_0 *sc,
        net_http_http2FrameWriteRequest_0 wr)
{
  int v2; // r10
  int v3; // r1
  net_http_http2serverConn_0 *v4; // r2
  char srv; // t1
  chan_net_http_http2FrameWriteRequest_0 wantWriteFrameCh; // r3
  runtime_hchan_0 *v7; // r3
  int v8; // r2
  uint64 cas0; // [sp+4h] [bp-50h]
  interface__0 cas0a; // [sp+4h] [bp-50h]
  uint16 order0[4]; // [sp+24h] [bp-30h] BYREF
  unsigned __int64 serveG; // [sp+2Ch] [bp-28h]
  runtime_scase v13; // [sp+34h] [bp-20h] BYREF
  int v14; // [sp+3Ch] [bp-18h]
  net_http_http2FrameWriteRequest_0 v15; // [sp+44h] [bp-10h] BYREF
  error_0 result; // [sp+6Ch] [bp+18h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = sc;
  srv = (char)sc->srv;
  if ( net_http_http2DebugGoroutines )
  {
    serveG = sc->serveG;
    cas0 = net_http_http2curGoroutineID();
    if ( HIDWORD(cas0) == HIDWORD(serveG) && (_DWORD)cas0 == (_DWORD)serveG )
    {
      cas0a._type = (internal_abi_Type *)&RTYPE_string;
      cas0a.data = (void *)&st;
      runtime_gopanic(cas0a);
    }

    v4 = sc;
  }

  wantWriteFrameCh = v4->wantWriteFrameCh;
  v15 = wr;
  ((void (__fastcall *)(_DWORD, runtime_scase *, chan_struct__0, chan_net_http_http2FrameWriteRequest_0))loc_8ECC0)(
    0,
    &v13,
    v4->doneServing,
    wantWriteFrameCh);
  v13.c = v7;
  v13.elem = &v15;
  v14 = v8;
  if ( runtime_selectgo(&v13, order0, nullptr, 1, 1, 1)._r0 )
  {
    return net_http_http2errClientDisconnected;
  }

  result.tab = nullptr;
  result.data = nullptr;
  return result;
}
