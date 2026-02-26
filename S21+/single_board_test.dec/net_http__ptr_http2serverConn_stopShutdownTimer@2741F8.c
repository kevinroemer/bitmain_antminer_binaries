// net/http.(*http2serverConn).stopShutdownTimer
void __gostk net_http__ptr_http2serverConn_stopShutdownTimer(net_http_http2serverConn_0 *sc)
{
  int v1; // r10
  int v2; // r1
  net_http_http2serverConn_0 *v3; // r0
  char srv; // t1
  internal_abi_ITab *tab; // r1
  uint64 e; // [sp+4h] [bp-10h]
  void *ea; // [sp+4h] [bp-10h]
  interface__0 eb; // [sp+4h] [bp-10h]
  unsigned __int64 serveG; // [sp+Ch] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = sc;
  srv = (char)sc->srv;
  if ( net_http_http2DebugGoroutines )
  {
    serveG = sc->serveG;
    e = net_http_http2curGoroutineID();
    if ( HIDWORD(e) != HIDWORD(serveG) || (_DWORD)e != (_DWORD)serveG )
    {
      eb._type = (internal_abi_Type *)&RTYPE_string;
      eb.data = (void *)&st;
      runtime_gopanic(eb);
    }

    v3 = sc;
  }

  tab = v3->shutdownTimer.tab;
  if ( tab )
  {
    ea = v3->shutdownTimer.data;
    ((void (*)(void))tab[1].Type)();
  }
}
