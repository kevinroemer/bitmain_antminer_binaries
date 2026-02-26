// net/http.(*http2serverConn).HeaderEncoder
retval_2735E0 __gostk net_http__ptr_http2serverConn_HeaderEncoder(net_http_http2serverConn_0 *sc)
{
  retval_2735E0 result; // [sp+8h] [bp+8h]

  result._r0 = sc->hpackEncoder;
  result._r1 = &sc->headerWriteBuf;
  return result;
}
