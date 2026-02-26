// net/http.(*http2requestBody).Close.func1
void __gostk net_http__ptr_http2requestBody_Close_func1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  int v3; // r0

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(_DWORD *)(*(_DWORD *)(v0 + 4) + 24);
  if ( v3 )
  {
    net_http__ptr_http2pipe_closeWithError(
      *(net_http_http2pipe_0 **)(*(_DWORD *)(v0 + 4) + 24),
      (error_0 *)(v3 + 60),
      net_http_http2errClosedBody,
      nullptr);
  }
}
