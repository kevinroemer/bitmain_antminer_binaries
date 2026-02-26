// net/http.http2handlerPanicRST.writeFrame
error_0 __gostk net_http_http2handlerPanicRST_writeFrame(
        net_http_http2handlerPanicRST hp,
        net_http_http2writeContext_0 ctx)
{
  int v2; // r10
  int v3; // r1
  net_http_http2Framer_0 *streamID; // [sp+8h] [bp-10h]

  v3 = *(_DWORD *)(v2 + 8);
  streamID = (net_http_http2Framer_0 *)((int (__gostk *)(void *))ctx.tab[1].Type)(ctx.data);
  return net_http__ptr_http2Framer_WriteRSTStream(streamID, hp.StreamID, 2u);
}
