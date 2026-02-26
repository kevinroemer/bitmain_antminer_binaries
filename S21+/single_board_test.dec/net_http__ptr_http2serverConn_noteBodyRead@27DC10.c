// net/http.(*http2serverConn).noteBodyRead
void __gostk net_http__ptr_http2serverConn_noteBodyRead(
        net_http_http2serverConn_0 *sc,
        net_http_http2stream_0 *st,
        int n)
{
  int v3; // r10
  int v4; // r1
  int state; // r1
  uint64 e; // [sp+4h] [bp-14h]
  interface__0 ea; // [sp+4h] [bp-14h]
  unsigned __int64 serveG; // [sp+10h] [bp-8h]

  v4 = *(_DWORD *)(v3 + 8);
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

  net_http__ptr_http2serverConn_sendWindowUpdate(sc, nullptr, n);
  state = st->state;
  if ( state != 3 && state != 4 )
  {
    net_http__ptr_http2serverConn_sendWindowUpdate(sc, st, n);
  }
}
