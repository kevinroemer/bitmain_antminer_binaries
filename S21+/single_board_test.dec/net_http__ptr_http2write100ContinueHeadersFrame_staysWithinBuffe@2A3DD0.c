// net/http.(*http2write100ContinueHeadersFrame).staysWithinBuffer
bool __gostk net_http__ptr_http2write100ContinueHeadersFrame_staysWithinBuffer(
        net_http_http2write100ContinueHeadersFrame *w,
        int max)
{
  int v2; // r10
  int v3; // r1
  net_http_http2write100ContinueHeadersFrame ***v4; // r1
  char v5; // [sp+0h] [bp+0h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(net_http_http2write100ContinueHeadersFrame ****)(v2 + 16);
  if ( v4 )
  {
    if ( &w == *v4 )
    {
      *v4 = (net_http_http2write100ContinueHeadersFrame **)&v5;
    }
  }

  if ( !w )
  {
    runtime_panicwrap();
  }

  return max >= 29;
}
