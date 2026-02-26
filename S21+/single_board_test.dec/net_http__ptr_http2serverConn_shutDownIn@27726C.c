// net/http.(*http2serverConn).shutDownIn
void __gostk net_http__ptr_http2serverConn_shutDownIn(net_http_http2serverConn_0 *sc, __int64 d)
{
  net_http_http2serverConn_0 **v2; // r8
  int v3; // r10
  int v4; // r1
  char srv; // t1
  void (**f)(void); // r0
  net_http_http2serverConn_0 *v7; // r1
  net_http_http2serverConn_0 *data; // r1
  net_http_http2serverConn_0 *v9; // r2
  uint64 typ; // [sp+4h] [bp-20h]
  interface__0 typa; // [sp+4h] [bp-20h]
  interface__C__chan_left_chan_time_Time_Resettime_Duration_bool_Stop_bool__0 v12; // [sp+14h] [bp-10h]
  unsigned __int64 serveG; // [sp+1Ch] [bp-8h]

  v4 = *(_DWORD *)(v3 + 8);
  srv = (char)sc->srv;
  if ( net_http_http2DebugGoroutines )
  {
    serveG = sc->serveG;
    typ = net_http_http2curGoroutineID();
    if ( HIDWORD(typ) != HIDWORD(serveG) || (_DWORD)typ != (_DWORD)serveG )
    {
      typa._type = (internal_abi_Type *)&RTYPE_string;
      typa.data = (void *)&st;
      runtime_gopanic(typa);
    }
  }

  f = (void (**)(void))runtime_newobject((internal_abi_Type *)&stru_2D6300);
  *f = (void (*)(void))net_http__ptr_http2serverConn_onShutdownTimer_fm;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    v7 = sc;
    *v2 = sc;
  }
  else
  {
    v7 = sc;
  }

  f[1] = (void (*)(void))v7;
  v12 = net_http__ptr_http2Server_afterFunc(v7->srv, d, f);
  data = (net_http_http2serverConn_0 *)v12.data;
  v9 = sc;
  sc->shutdownTimer.tab = v12.tab;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = data;
    v2[1] = (net_http_http2serverConn_0 *)v9->shutdownTimer.data;
  }

  v9->shutdownTimer.data = data;
}
