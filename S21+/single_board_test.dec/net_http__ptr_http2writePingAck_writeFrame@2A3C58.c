// net/http.(*http2writePingAck).writeFrame
error_0 __gostk net_http__ptr_http2writePingAck_writeFrame(
        net_http_http2writePingAck *w,
        net_http_http2writeContext_0 ctx)
{
  int v2; // r10
  int v3; // r1
  net_http_http2writePingAck **v4; // r1
  net_http_http2writePingAck v5; // [sp+4h] [bp-14h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(net_http_http2writePingAck ***)(v2 + 16);
  if ( v4 )
  {
    if ( &w == (net_http_http2writePingAck **)*v4 )
    {
      *v4 = &v5;
    }
  }

  if ( !w )
  {
    runtime_panicwrap();
  }

  return net_http_http2writePingAck_writeFrame((net_http_http2writePingAck)w->pf, ctx);
}
