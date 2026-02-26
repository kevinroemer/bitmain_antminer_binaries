// net/http.(*http2serverConn).startGracefulShutdown
void __gostk net_http__ptr_http2serverConn_startGracefulShutdown(net_http_http2serverConn_0 *sc)
{
  int v1; // r10
  int v2; // r1
  net_http_http2serverConn_0 *v3; // r0
  char srv; // t1
  uint64 o; // [sp+4h] [bp-18h]
  interface__0 oa; // [sp+4h] [bp-18h]
  unsigned __int64 serveG; // [sp+Ch] [bp-10h]
  void (*f[2])(void); // [sp+14h] [bp-8h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = sc;
  srv = (char)sc->srv;
  if ( net_http_http2DebugGoroutines )
  {
    serveG = sc->serveG;
    o = net_http_http2curGoroutineID();
    if ( HIDWORD(o) == HIDWORD(serveG) && (_DWORD)o == (_DWORD)serveG )
    {
      oa._type = (internal_abi_Type *)&RTYPE_string;
      oa.data = (void *)&st;
      runtime_gopanic(oa);
    }

    v3 = sc;
  }

  f[0] = (void (*)(void))net_http__ptr_http2serverConn_startGracefulShutdown_func1;
  f[1] = (void (*)(void))v3;
  sync__ptr_Once_Do(&v3->shutdownOnce, f);
}
