// net/http.(*http2serverConn).noteBodyReadFromHandler
void __gostk net_http__ptr_http2serverConn_noteBodyReadFromHandler(
        net_http_http2serverConn_0 *sc,
        net_http_http2stream_0 *st,
        int n,
        error_0 err)
{
  int v4; // r10
  int v5; // r1
  net_http_http2serverConn_0 *v6; // r2
  char srv; // t1
  runtime_hchan_0 *bodyReadCh; // r4
  int v9; // r2
  uint64 cas0; // [sp+4h] [bp-48h]
  interface__0 cas0a; // [sp+4h] [bp-48h]
  uint16 order0[4]; // [sp+24h] [bp-28h] BYREF
  unsigned __int64 serveG; // [sp+2Ch] [bp-20h]
  runtime_scase v14; // [sp+34h] [bp-18h] BYREF
  int v15; // [sp+3Ch] [bp-10h]
  _DWORD v16[2]; // [sp+44h] [bp-8h] BYREF

  v5 = *(_DWORD *)(v4 + 8);
  v6 = sc;
  srv = (char)sc->srv;
  if ( net_http_http2DebugGoroutines )
  {
    serveG = sc->serveG;
    cas0 = net_http_http2curGoroutineID();
    if ( HIDWORD(cas0) == HIDWORD(serveG) && (_DWORD)cas0 == (_DWORD)serveG )
    {
      cas0a._type = (internal_abi_Type *)&RTYPE_string;
      cas0a.data = (void *)&::st;
      runtime_gopanic(cas0a);
    }

    v6 = sc;
  }

  if ( n > 0 )
  {
    bodyReadCh = (runtime_hchan_0 *)v6->bodyReadCh;
    v16[0] = st;
    v16[1] = n;
    ((void (__fastcall *)(_DWORD, runtime_scase *, chan_struct__0))loc_8ECC0)(0, &v14, v6->doneServing);
    v14.c = bodyReadCh;
    v14.elem = v16;
    v15 = v9;
    runtime_selectgo(&v14, order0, nullptr, 1, 1, 1);
  }
}
