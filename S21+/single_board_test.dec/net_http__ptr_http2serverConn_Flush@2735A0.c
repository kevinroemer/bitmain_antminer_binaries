// net/http.(*http2serverConn).Flush
error_0 __gostk net_http__ptr_http2serverConn_Flush(net_http_http2serverConn_0 *sc)
{
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  return net_http__ptr_http2bufferedWriter_Flush(sc->bw);
}
