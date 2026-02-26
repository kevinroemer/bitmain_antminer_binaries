// net/http.(*http2writeWindowUpdate).staysWithinBuffer
bool __gostk net_http__ptr_http2writeWindowUpdate_staysWithinBuffer(net_http_http2writeWindowUpdate *wu, int max)
{
  int v2; // r10
  int v3; // r1
  net_http_http2writeWindowUpdate ***v4; // r1
  char v5; // [sp+0h] [bp+0h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(net_http_http2writeWindowUpdate ****)(v2 + 16);
  if ( v4 )
  {
    if ( &wu == *v4 )
    {
      *v4 = (net_http_http2writeWindowUpdate **)&v5;
    }
  }

  if ( !wu )
  {
    runtime_panicwrap();
  }

  return max >= 13;
}
