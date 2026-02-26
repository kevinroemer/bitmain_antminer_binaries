// net/http.http2writeSettings.writeFrame
error_0 __gostk net_http_http2writeSettings_writeFrame(net_http_http2writeSettings s, net_http_http2writeContext_0 ctx)
{
  int v2; // r10
  int v3; // r1
  net_http_http2Framer_0 *f; // [sp+4h] [bp-18h]

  v3 = *(_DWORD *)(v2 + 8);
  f = (net_http_http2Framer_0 *)((int (__gostk *)(void *))ctx.tab[1].Type)(ctx.data);
  return net_http__ptr_http2Framer_WriteSettings(f, (_slice_net_http_http2Setting)s);
}
