// net/http.(*http2writeData).writeFrame
error_0 __gostk net_http__ptr_http2writeData_writeFrame(net_http_http2writeData *w, net_http_http2writeContext_0 ctx)
{
  int v2; // r10
  int v3; // r1
  signed __int32 cap; // r5
  net_http_http2Framer_0 *streamID; // [sp+8h] [bp-28h]
  _slice_uint8 pad; // [sp+1Ch] [bp-14h] BYREF
  _slice_uint8 data; // 0:^10.12

  v3 = *(_DWORD *)(v2 + 8);
  streamID = (net_http_http2Framer_0 *)((int (__gostk *)(void *))ctx.tab[1].Type)(ctx.data);
  cap = w->p.cap;
  data = w->p;
  memset(&pad, 0, sizeof(pad));
  return net_http__ptr_http2Framer_WriteDataPadded(streamID, w->streamID, w->endStream, data, pad);
}
