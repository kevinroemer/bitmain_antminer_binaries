// net/http.(*http2writeSettings).writeFrame
error_0 __gostk net_http__ptr_http2writeSettings_writeFrame(
        net_http_http2writeSettings *s,
        net_http_http2writeContext_0 ctx)
{
  int v2; // r10
  int v3; // r1
  net_http_http2writeSettings **v4; // r1
  signed __int32 len; // r2
  signed __int32 cap; // r0
  net_http_http2writeSettings v7; // [sp+4h] [bp-1Ch] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(net_http_http2writeSettings ***)(v2 + 16);
  if ( v4 )
  {
    if ( &s == (net_http_http2writeSettings **)*v4 )
    {
      *v4 = &v7;
    }
  }

  if ( !s )
  {
    runtime_panicwrap();
  }

  len = s->len;
  cap = s->cap;
  v7.array = s->array;
  v7.len = len;
  v7.cap = cap;
  return net_http_http2writeSettings_writeFrame(v7, ctx);
}
