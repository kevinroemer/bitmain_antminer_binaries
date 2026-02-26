// net/http.(*http2writePushPromise).writeHeaderBlock-fm
error_0 __gostk net_http__ptr_http2writePushPromise_writeHeaderBlock_fm(
        net_http_http2writeContext_0 ctx,
        _slice_uint8 frag,
        bool firstFrag,
        bool lastFrag)
{
  int v4; // r7
  int v5; // r10
  int v6; // r1
  net_http_http2writePushPromise_0 ***v7; // r1
  net_http_http2writePushPromise_0 *w; // [sp+4h] [bp-24h] BYREF

  v6 = *(_DWORD *)(v5 + 8);
  v7 = *(net_http_http2writePushPromise_0 ****)(v5 + 16);
  if ( v7 )
  {
    if ( &ctx == (net_http_http2writeContext_0 *)*v7 )
    {
      *v7 = &w;
    }
  }

  return net_http__ptr_http2writePushPromise_writeHeaderBlock(
           (net_http_http2writePushPromise_0 *)*(_DWORD *)(v4 + 4),
           ctx,
           frag,
           firstFrag,
           lastFrag);
}
