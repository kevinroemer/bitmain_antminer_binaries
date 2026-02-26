// net/http.(*initALPNRequest).BaseContext
context_Context_0 __gostk net_http__ptr_initALPNRequest_BaseContext(net_http_initALPNRequest_0 *h)
{
  int v1; // r10
  int v2; // r1
  net_http_initALPNRequest_0 ***v3; // r1
  void *data; // r1
  char v5; // [sp+0h] [bp+0h] BYREF
  context_Context_0 result; // [sp+8h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(net_http_initALPNRequest_0 ****)(v1 + 16);
  if ( v3 )
  {
    if ( &h == *v3 )
    {
      *v3 = (net_http_initALPNRequest_0 **)&v5;
    }
  }

  if ( !h )
  {
    runtime_panicwrap();
  }

  data = h->ctx.data;
  result.tab = h->ctx.tab;
  result.data = data;
  return result;
}
