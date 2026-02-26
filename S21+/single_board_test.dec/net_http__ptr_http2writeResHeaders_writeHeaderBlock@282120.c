// net/http.(*http2writeResHeaders).writeHeaderBlock
error_0 __gostk net_http__ptr_http2writeResHeaders_writeHeaderBlock(
        net_http_http2writeResHeaders_0 *w,
        net_http_http2writeContext_0 ctx,
        _slice_uint8 frag,
        bool firstFrag,
        bool lastFrag)
{
  int v5; // r10
  int v6; // r1
  net_http_http2Framer_0 *v7; // r2
  net_http_http2Framer_0 *f; // [sp+4h] [bp-44h]
  net_http_http2Framer_0 *fa; // [sp+4h] [bp-44h]
  net_http_http2HeadersFrameParam streamID; // [sp+8h] [bp-40h]
  uint32 v11; // [sp+2Ch] [bp-1Ch] BYREF
  _slice_uint8 v12; // [sp+30h] [bp-18h]
  bool endStream; // [sp+3Ch] [bp-Ch]
  bool v14; // [sp+3Dh] [bp-Bh]

  v6 = *(_DWORD *)(v5 + 8);
  if ( firstFrag )
  {
    streamID.StreamID = ((int (__gostk *)(void *))ctx.tab[1].Type)(ctx.data);
    ((void (__fastcall *)(_DWORD, uint32 *, uint32))loc_8ECB4)(0, &v11, streamID.StreamID);
    v11 = w->streamID;
    v12 = frag;
    endStream = w->endStream;
    v14 = lastFrag;
    f = v7;
    ((void (*)(void))loc_8F09C)();
    return net_http__ptr_http2Framer_WriteHeaders(f, streamID);
  }
  else
  {
    fa = (net_http_http2Framer_0 *)((int (__gostk *)(void *))ctx.tab[1].Type)(ctx.data);
    return net_http__ptr_http2Framer_WriteContinuation(fa, w->streamID, lastFrag, frag);
  }
}
