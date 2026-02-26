// net/http.(*http2handlerPanicRST).writeFrame
error_0 __gostk net_http__ptr_http2handlerPanicRST_writeFrame(
        net_http_http2handlerPanicRST *hp,
        net_http_http2writeContext_0 ctx)
{
  int v2; // r10
  int v3; // r1
  net_http_http2handlerPanicRST **v4; // r1
  net_http_http2handlerPanicRST v5; // [sp+4h] [bp-14h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(net_http_http2handlerPanicRST ***)(v2 + 16);
  if ( v4 )
  {
    if ( &hp == (net_http_http2handlerPanicRST **)*v4 )
    {
      *v4 = &v5;
    }
  }

  if ( !hp )
  {
    runtime_panicwrap();
  }

  return net_http_http2handlerPanicRST_writeFrame((net_http_http2handlerPanicRST)hp->StreamID, ctx);
}
