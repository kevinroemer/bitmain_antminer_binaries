// net/http.(*http2writeWindowUpdate).writeFrame
error_0 __gostk net_http__ptr_http2writeWindowUpdate_writeFrame(
        net_http_http2writeWindowUpdate *wu,
        net_http_http2writeContext_0 ctx)
{
  int v2; // r10
  int v3; // r1
  net_http_http2writeWindowUpdate **v4; // r1
  uint32 n; // r0
  net_http_http2writeWindowUpdate v6; // [sp+4h] [bp-18h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(net_http_http2writeWindowUpdate ***)(v2 + 16);
  if ( v4 )
  {
    if ( &wu == (net_http_http2writeWindowUpdate **)*v4 )
    {
      *v4 = &v6;
    }
  }

  if ( !wu )
  {
    runtime_panicwrap();
  }

  n = wu->n;
  v6.streamID = wu->streamID;
  v6.n = n;
  return net_http_http2writeWindowUpdate_writeFrame(v6, ctx);
}
