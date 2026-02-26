// net/http.(*http2writeResHeaders).writeFrame
error_0 __gostk net_http__ptr_http2writeResHeaders_writeFrame(
        net_http_http2writeResHeaders_0 *w,
        net_http_http2writeContext_0 ctx)
{
  int v2; // r10
  int v3; // r1
  vendor_golang_org_x_net_http2_hpack_Encoder_0 *v4; // r1
  net_http_http2writeResHeaders_0 *v5; // r2
  int httpResCode; // r3
  int len; // r3
  const char *str; // r4
  string v9; // kr00_8
  net_http_http2writeResHeaders_0 *v10; // r0
  unsigned __int32 v11; // r1
  unsigned __int32 off; // r3
  unsigned __int32 v13; // r1
  unsigned __int32 v14; // r2
  uint8 *v15; // r3
  int64 i; // [sp+4h] [bp-30h]
  int64 i_4; // [sp+8h] [bp-2Ch]
  int64 i_4a; // [sp+8h] [bp-2Ch]
  int64 i_4b; // [sp+8h] [bp-2Ch]
  int base; // [sp+Ch] [bp-28h]
  _slice_uint8 basea; // [sp+Ch] [bp-28h]
  vendor_golang_org_x_net_http2_hpack_Encoder_0 *enc; // [sp+24h] [bp-10h]
  bytes_Buffer *buf; // [sp+28h] [bp-Ch]
  error_0 (*fn[2])(net_http_http2writeContext_0, _slice_uint8, bool, bool); // [sp+2Ch] [bp-8h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  buf = (bytes_Buffer *)base;
  v4 = (vendor_golang_org_x_net_http2_hpack_Encoder_0 *)((int (__gostk *)(void *))ctx.tab[1].Hash)(ctx.data);
  enc = v4;
  *(_DWORD *)(base + 4) = 0;
  *(_DWORD *)(base + 12) = 0;
  *(_BYTE *)(base + 16) = 0;
  v5 = w;
  httpResCode = w->httpResCode;
  if ( httpResCode )
  {
    if ( httpResCode == 200 )
    {
      len = 3;
      str = "200";
    }

    else if ( httpResCode == 404 )
    {
      len = 3;
      str = "404";
    }
    else
    {
      v9 = strconv_FormatInt(w->httpResCode, 10);
      len = v9.len;
      str = (const char *)v9.str;
      v4 = enc;
    }

    LODWORD(i_4) = ":status";
    HIDWORD(i_4) = 7;
    net_http_http2encKV(v4, (string)i_4, (string)__PAIR64__(len, (unsigned int)str));
    v4 = enc;
    v5 = w;
  }

  net_http_http2encodeHeaders(v4, v5->h, v5->trailers);
  v10 = w;
  if ( w->contentType.len )
  {
    LODWORD(i_4a) = "content-type";
    HIDWORD(i_4a) = 12;
    net_http_http2encKV(enc, (string)i_4a, w->contentType);
    v10 = w;
  }

  if ( v10->contentLength.len )
  {
    LODWORD(i_4b) = "content-length";
    HIDWORD(i_4b) = 14;
    net_http_http2encKV(enc, (string)i_4b, v10->contentLength);
    v10 = w;
  }

  if ( v10->date.len )
  {
    net_http_http2encKV(enc, (string)(*(unsigned int *)"\x03\x8B0" | 0x400000000LL), v10->date);
    v10 = w;
  }

  v11 = buf->buf.len;
  off = buf->off;
  if ( v11 < off )
  {
LABEL_x20E0:
    runtime_panicSliceB();
  }

  v13 = v11 - off;
  v14 = buf->buf.cap - off;
  v15 = &buf->buf.array[off & ((int)(off - buf->buf.cap) >> 31)];
  if ( !v13 && !v10->trailers.array )
  {
    LODWORD(i) = &RTYPE_string;
    HIDWORD(i) = &sUnexpectedEmpt;
    runtime_gopanic((interface__0)i);
    goto LABEL_x20E0;
  }

  fn[0] = net_http__ptr_http2writeResHeaders_writeHeaderBlock_fm;
  fn[1] = (error_0 (*)(net_http_http2writeContext_0, _slice_uint8, bool, bool))v10;
  basea.array = v15;
  *(_QWORD *)&basea.len = __PAIR64__(v14, v13);
  return net_http_http2splitHeaderBlock(ctx, basea, fn);
}
