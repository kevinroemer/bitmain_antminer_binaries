// net/http.(*http2StreamError).writeFrame
error_0 __gostk net_http__ptr_http2StreamError_writeFrame(
        net_http_http2StreamError_0 *se,
        net_http_http2writeContext_0 ctx)
{
  int v2; // r10
  int v3; // r1
  net_http_http2StreamError_0 **v4; // r1
  unsigned int Code; // r2
  internal_abi_ITab *tab; // r3
  void *data; // r0
  net_http_http2StreamError_0 v8; // [sp+4h] [bp-20h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(net_http_http2StreamError_0 ***)(v2 + 16);
  if ( v4 )
  {
    if ( &se == (net_http_http2StreamError_0 **)*v4 )
    {
      *v4 = &v8;
    }
  }

  if ( !se )
  {
    runtime_panicwrap();
  }

  Code = se->Code;
  tab = se->Cause.tab;
  data = se->Cause.data;
  v8.StreamID = se->StreamID;
  v8.Code = Code;
  v8.Cause.tab = tab;
  v8.Cause.data = data;
  return net_http_http2StreamError_writeFrame(v8, ctx);
}
