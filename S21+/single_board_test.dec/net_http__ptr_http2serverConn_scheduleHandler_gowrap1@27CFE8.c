// net/http.(*http2serverConn).scheduleHandler.gowrap1
void __gostk net_http__ptr_http2serverConn_scheduleHandler_gowrap1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  net_http_http2serverConn_0 ***v3; // r1
  net_http_http2serverConn_0 *sc; // [sp+4h] [bp-10h] BYREF
  char v5; // [sp+18h] [bp+4h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(net_http_http2serverConn_0 ****)(v1 + 16);
  if ( v3 )
  {
    if ( &v5 == (char *)*v3 )
    {
      *v3 = &sc;
    }
  }

  net_http__ptr_http2serverConn_runHandler(
    *(net_http_http2serverConn_0 **)(v0 + 4),
    *(net_http_http2responseWriter_0 **)(v0 + 8),
    *(net_http_Request_0 **)(v0 + 12),
    *(funcnet_http_ResponseWriter_comma__ptr_net_http_Request *)(v0 + 16));
}
