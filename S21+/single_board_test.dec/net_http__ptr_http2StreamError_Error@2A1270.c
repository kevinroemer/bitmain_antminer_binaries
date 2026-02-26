// net/http.(*http2StreamError).Error
string __gostk net_http__ptr_http2StreamError_Error(net_http_http2StreamError_0 *e)
{
  int v1; // r10
  int v2; // r1
  net_http_http2StreamError_0 **v3; // r1
  unsigned int Code; // r2
  internal_abi_ITab *tab; // r3
  void *data; // r0
  net_http_http2StreamError_0 v7; // [sp+4h] [bp-18h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(net_http_http2StreamError_0 ***)(v1 + 16);
  if ( v3 )
  {
    if ( &e == (net_http_http2StreamError_0 **)*v3 )
    {
      *v3 = &v7;
    }
  }

  if ( !e )
  {
    runtime_panicwrap();
  }

  Code = e->Code;
  tab = e->Cause.tab;
  data = e->Cause.data;
  v7.StreamID = e->StreamID;
  v7.Code = Code;
  v7.Cause.tab = tab;
  v7.Cause.data = data;
  return net_http_http2StreamError_Error(v7);
}
