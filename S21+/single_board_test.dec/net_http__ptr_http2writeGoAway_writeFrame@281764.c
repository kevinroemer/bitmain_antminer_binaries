// net/http.(*http2writeGoAway).writeFrame
error_0 __gostk net_http__ptr_http2writeGoAway_writeFrame(
        net_http_http2writeGoAway *p,
        net_http_http2writeContext_0 ctx)
{
  int v2; // r10
  int v3; // r1
  net_http_http2Framer_0 *maxStreamID; // [sp+8h] [bp-24h]
  _slice_uint8 debugData; // [sp+10h] [bp-1Ch] BYREF
  error_0 v6; // [sp+1Ch] [bp-10h]

  v3 = *(_DWORD *)(v2 + 8);
  maxStreamID = (net_http_http2Framer_0 *)((int (__gostk *)(void *))ctx.tab[1].Type)(ctx.data);
  memset(&debugData, 0, sizeof(debugData));
  v6 = net_http__ptr_http2Framer_WriteGoAway(maxStreamID, p->maxStreamID, p->code, debugData);
  ((void (__gostk *)(void *))ctx.tab[1].Inter)(ctx.data);
  return v6;
}
