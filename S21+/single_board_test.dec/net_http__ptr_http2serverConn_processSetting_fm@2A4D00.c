// net/http.(*http2serverConn).processSetting-fm
error_0 __gostk net_http__ptr_http2serverConn_processSetting_fm(net_http_http2Setting s)
{
  int v1; // r7
  int v2; // r10
  int v3; // r1
  net_http_http2serverConn_0 ***v4; // r1
  net_http_http2serverConn_0 *sc; // [sp+4h] [bp-14h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(net_http_http2serverConn_0 ****)(v2 + 16);
  if ( v4 )
  {
    if ( &s == (net_http_http2Setting *)*v4 )
    {
      *v4 = &sc;
    }
  }

  return net_http__ptr_http2serverConn_processSetting((net_http_http2serverConn_0 *)*(_DWORD *)(v1 + 4), s);
}
