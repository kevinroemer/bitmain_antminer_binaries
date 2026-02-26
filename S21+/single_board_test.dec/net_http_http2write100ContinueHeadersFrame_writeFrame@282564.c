// net/http.http2write100ContinueHeadersFrame.writeFrame
error_0 __gostk net_http_http2write100ContinueHeadersFrame_writeFrame(
        net_http_http2write100ContinueHeadersFrame w,
        net_http_http2writeContext_0 ctx)
{
  int v2; // r10
  int v3; // r1
  vendor_golang_org_x_net_http2_hpack_Encoder_0 *v4; // r0
  uint8 *array; // r1
  uint8 *v6; // r4
  signed __int32 cap; // r5
  signed __int32 len; // r6
  int v9; // r0
  int v10; // r2
  int v11; // r5
  net_http_http2Framer_0 *v12; // r3
  signed __int32 off; // r0
  net_http_http2Framer_0 *v14; // [sp+4h] [bp-48h]
  net_http_http2HeadersFrameParam k; // [sp+8h] [bp-44h] BYREF
  bytes_Buffer *buf; // [sp+2Ch] [bp-20h]
  _DWORD v17[4]; // [sp+30h] [bp-1Ch] BYREF
  char v18; // [sp+41h] [bp-Bh]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = (vendor_golang_org_x_net_http2_hpack_Encoder_0 *)((int (__gostk *)(void *))ctx.tab[1].Hash)(ctx.data);
  array = k.BlockFragment.array;
  buf = (bytes_Buffer *)k.BlockFragment.array;
  *((_DWORD *)k.BlockFragment.array + 1) = 0;
  *((_DWORD *)array + 3) = 0;
  array[16] = 0;
  net_http_http2encKV(
    v4,
    (string)(*(unsigned int *)"ؑ0\x00\xAB\x890" | 0x700000000LL),
    (string)(*(unsigned int *)"\xAB\x890" | 0x300000000LL));
  k.StreamID = ((int (__gostk *)(void *))ctx.tab[1].Type)(ctx.data);
  if ( buf->buf.len < (unsigned __int32)buf->off )
  {
    off = buf->off;
    runtime_panicSliceB();
  }

  v6 = buf->buf.array;
  cap = buf->buf.cap;
  len = buf->buf.len;
  v9 = ((int (__fastcall *)(_DWORD, _DWORD *))loc_8ECB4)(0, v17);
  v17[0] = w.streamID;
  v11 = cap - v10;
  v17[1] = &v6[v10 & (-v11 >> 31)];
  v17[2] = len - v10;
  v17[3] = v11;
  v18 = 1;
  v14 = v12;
  ((void (__fastcall *)(int, _DWORD *, net_http_http2HeadersFrameParam *))loc_8F09C)(v9, v17, &k);
  return net_http__ptr_http2Framer_WriteHeaders(v14, k);
}
