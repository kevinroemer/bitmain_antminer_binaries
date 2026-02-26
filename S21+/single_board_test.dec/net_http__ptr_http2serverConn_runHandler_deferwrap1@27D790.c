// net/http.(*http2serverConn).runHandler.deferwrap1
void __gostk net_http__ptr_http2serverConn_runHandler_deferwrap1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  net_http_http2serverConn_0 ***v3; // r1
  net_http_http2serverConn_0 *sc; // [sp+4h] [bp-Ch] BYREF
  char v5; // [sp+14h] [bp+4h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(net_http_http2serverConn_0 ****)(v1 + 16);
  if ( v3 )
  {
    if ( &v5 == (char *)*v3 )
    {
      *v3 = &sc;
    }
  }

  net_http__ptr_http2serverConn_sendServeMsg(*(net_http_http2serverConn_0 **)(v0 + 4), *(interface__0 *)(v0 + 8));
}
