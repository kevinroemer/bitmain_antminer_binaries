// net/http.(*http2serverConn).goAway
void __gostk net_http__ptr_http2serverConn_goAway(net_http_http2serverConn_0 *sc, unsigned int code)
{
  int v2; // r10
  int v3; // r1
  net_http_http2serverConn_0 *v4; // r0
  char srv; // t1
  uint64 e; // [sp+4h] [bp-10h]
  interface__0 ea; // [sp+4h] [bp-10h]
  unsigned __int64 serveG; // [sp+Ch] [bp-8h]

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

  if ( v4->inGoAway )
  {
    if ( !v4->goAwayCode )
    {
      v4->goAwayCode = code;
    }
  }
  else
  {
    v4->inGoAway = 1;
    v4->needToSendGoAway = 1;
    v4->goAwayCode = code;
    net_http__ptr_http2serverConn_scheduleFrameWrite(v4);
  }
}
