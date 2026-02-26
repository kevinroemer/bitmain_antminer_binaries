// net/http.(*http2writePushPromise).writeHeaderBlock
error_0 __gostk net_http__ptr_http2writePushPromise_writeHeaderBlock(
        net_http_http2writePushPromise_0 *w,
        net_http_http2writeContext_0 ctx,
        _slice_uint8 frag,
        bool firstFrag,
        bool lastFrag)
{
  int v5; // r10
  int v6; // r1
  net_http_http2Framer_0 *v7; // r2
  net_http_http2Framer_0 *f; // [sp+4h] [bp-3Ch]
  net_http_http2Framer_0 *fa; // [sp+4h] [bp-3Ch]
  net_http_http2PushPromiseParam streamID; // [sp+8h] [bp-38h]
  _DWORD v11[2]; // [sp+28h] [bp-18h] BYREF
  _slice_uint8 v12; // [sp+30h] [bp-10h]
  bool v13; // [sp+3Ch] [bp-4h]

  v6 = *(_DWORD *)(v5 + 8);
  if ( firstFrag )
  {
    streamID.StreamID = ((int (__gostk *)(void *))ctx.tab[1].Type)(ctx.data);
    ((void (__fastcall *)(_DWORD, _DWORD *, uint32))loc_8ECB8)(0, v11, streamID.StreamID);
    v11[0] = w->streamID;
    v11[1] = w->promisedID;
    v12 = frag;
    v13 = lastFrag;
    f = v7;
    ((void (*)(void))loc_8F0A4)();
    return net_http__ptr_http2Framer_WritePushPromise(f, streamID);
  }
  else
  {
    fa = (net_http_http2Framer_0 *)((int (__gostk *)(void *))ctx.tab[1].Type)(ctx.data);
    return net_http__ptr_http2Framer_WriteContinuation(fa, w->streamID, lastFrag, frag);
  }
}
