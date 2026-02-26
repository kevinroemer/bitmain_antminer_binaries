// net/http.(*http2writePushPromise).writeFrame
error_0 __gostk net_http__ptr_http2writePushPromise_writeFrame(
        net_http_http2writePushPromise_0 *w,
        net_http_http2writeContext_0 ctx)
{
  int v2; // r10
  int v3; // r1
  __int32 len; // r5
  string v; // r0
  unsigned __int32 v6; // r1
  unsigned __int32 off; // r2
  unsigned __int32 v8; // r1
  unsigned __int32 v9; // r0
  uint8 *v10; // r2
  _BYTE ctxa[20]; // [sp+4h] [bp-30h] BYREF
  vendor_golang_org_x_net_http2_hpack_Encoder_0 *enc; // [sp+24h] [bp-10h]
  bytes_Buffer *buf; // [sp+28h] [bp-Ch]
  error_0 (*fn[2])(net_http_http2writeContext_0, _slice_uint8, bool, bool); // [sp+2Ch] [bp-8h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  enc = (vendor_golang_org_x_net_http2_hpack_Encoder_0 *)((int (__gostk *)(void *))ctx.tab[1].Hash)(ctx.data);
  buf = *(bytes_Buffer **)&ctxa[8];
  *(_DWORD *)(*(_DWORD *)&ctxa[8] + 4) = 0;
  *(_DWORD *)(*(_DWORD *)&ctxa[8] + 12) = 0;
  *(_BYTE *)(*(_DWORD *)&ctxa[8] + 16) = 0;
  len = w->method.len;
  *(_DWORD *)&ctxa[4] = ":method";
  *(_DWORD *)&ctxa[8] = 7;
  net_http_http2encKV(enc, *(string *)&ctxa[4], w->method);
  *(_DWORD *)&ctxa[4] = ":scheme";
  *(_DWORD *)&ctxa[8] = 7;
  net_http_http2encKV(enc, *(string *)&ctxa[4], w->url->Scheme);
  *(_DWORD *)&ctxa[4] = ":authority";
  *(_DWORD *)&ctxa[8] = 10;
  net_http_http2encKV(enc, *(string *)&ctxa[4], w->url->Host);
  v = net_url__ptr_URL_RequestURI(w->url);
  *(_DWORD *)&ctxa[4] = ":path";
  *(_DWORD *)&ctxa[8] = 5;
  net_http_http2encKV(enc, *(string *)&ctxa[4], v);
  memset(&ctxa[8], 0, 12);
  net_http_http2encodeHeaders(enc, w->h, *(_slice_string *)&ctxa[8]);
  v6 = buf->buf.len;
  off = buf->off;
  if ( v6 < off )
  {
LABEL_x420:
    runtime_panicSliceB();
  }

  v8 = v6 - off;
  v9 = buf->buf.cap - off;
  v10 = &buf->buf.array[off & ((int)(off - buf->buf.cap) >> 31)];
  if ( !v8 )
  {
    *(_DWORD *)ctxa = &RTYPE_string;
    *(_DWORD *)&ctxa[4] = &sUnexpectedEmpt;
    runtime_gopanic(*(interface__0 *)ctxa);
    goto LABEL_x420;
  }

  fn[0] = net_http__ptr_http2writePushPromise_writeHeaderBlock_fm;
  fn[1] = (error_0 (*)(net_http_http2writeContext_0, _slice_uint8, bool, bool))w;
  *(_DWORD *)&ctxa[8] = v10;
  *(_QWORD *)&ctxa[12] = __PAIR64__(v9, v8);
  return net_http_http2splitHeaderBlock(ctx, *(_slice_uint8 *)&ctxa[8], fn);
}
