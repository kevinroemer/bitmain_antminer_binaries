// net/http.(*http2StreamError).As
bool __gostk net_http__ptr_http2StreamError_As(net_http_http2StreamError_0 *e, interface__0 target)
{
  int v2; // r10
  int v3; // r1
  net_http_http2StreamError_0 **v4; // r1
  unsigned int Code; // r2
  internal_abi_ITab *tab; // r3
  void *data; // r0
  net_http_http2StreamError_0 v8; // [sp+4h] [bp-1Ch] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(net_http_http2StreamError_0 ***)(v2 + 16);
  if ( v4 )
  {
    if ( &e == (net_http_http2StreamError_0 **)*v4 )
    {
      *v4 = &v8;
    }
  }

  if ( !e )
  {
    runtime_panicwrap();
  }

  Code = e->Code;
  tab = e->Cause.tab;
  data = e->Cause.data;
  v8.StreamID = e->StreamID;
  v8.Code = Code;
  v8.Cause.tab = tab;
  v8.Cause.data = data;
  return net_http_http2StreamError_As(v8, target);
}
