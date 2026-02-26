// net/http.(*http2Server).serveConn.deferwrap1
void __gostk net_http__ptr_http2Server_serveConn_deferwrap1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  net_http_http2serverInternalState_0 ***v3; // r1
  net_http_http2serverInternalState_0 *s; // [sp+4h] [bp-8h] BYREF
  char v5; // [sp+10h] [bp+4h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(net_http_http2serverInternalState_0 ****)(v1 + 16);
  if ( v3 )
  {
    if ( &v5 == (char *)*v3 )
    {
      *v3 = &s;
    }
  }

  net_http__ptr_http2serverInternalState_unregisterConn(
    *(net_http_http2serverInternalState_0 **)(v0 + 4),
    *(net_http_http2serverConn_0 **)(v0 + 8));
}
