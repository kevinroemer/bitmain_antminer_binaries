// net/http.(*http2writeSettingsAck).writeFrame
error_0 __gostk net_http__ptr_http2writeSettingsAck_writeFrame(
        net_http_http2writeSettingsAck *_p0,
        net_http_http2writeContext_0 ctx)
{
  int v2; // r10
  int v3; // r1
  net_http_http2writeSettingsAck ***v4; // r1
  int v5; // [sp+4h] [bp-10h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(net_http_http2writeSettingsAck ****)(v2 + 16);
  if ( v4 )
  {
    if ( &_p0 == *v4 )
    {
      *v4 = (net_http_http2writeSettingsAck **)&v5;
    }
  }

  if ( !_p0 )
  {
    runtime_panicwrap();
  }

  return net_http_http2writeSettingsAck_writeFrame(ctx.tab, ctx.data);
}
