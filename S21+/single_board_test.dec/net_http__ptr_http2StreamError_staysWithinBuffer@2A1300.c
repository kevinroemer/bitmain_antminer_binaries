// net/http.(*http2StreamError).staysWithinBuffer
bool __gostk net_http__ptr_http2StreamError_staysWithinBuffer(net_http_http2StreamError_0 *se, int max)
{
  int v2; // r10
  int v3; // r1
  net_http_http2StreamError_0 ***v4; // r1
  char v5; // [sp+0h] [bp+0h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(net_http_http2StreamError_0 ****)(v2 + 16);
  if ( v4 )
  {
    if ( &se == *v4 )
    {
      *v4 = (net_http_http2StreamError_0 **)&v5;
    }
  }

  if ( !se )
  {
    runtime_panicwrap();
  }

  return max >= 13;
}
