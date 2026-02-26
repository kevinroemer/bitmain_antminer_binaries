// vendor/golang.org/x/net/http2/hpack.(*Decoder).Close
error_0 __gostk vendor_golang_org_x_net_http2_hpack__ptr_Decoder_Close(
        vendor_golang_org_x_net_http2_hpack_Decoder_0 *d)
{
  int v1; // r10
  int v2; // r1
  signed __int32 len; // r1
  signed __int32 off; // r2
  _DWORD *v; // [sp+8h] [bp-10h]
  error_0 result; // [sp+20h] [bp+8h]
  vendor_golang_org_x_net_http2_hpack_DecodingError v7; // 0:^10.8 BYREF

  v2 = *(_DWORD *)(v1 + 8);
  len = d->saveBuf.buf.len;
  off = d->saveBuf.off;
  if ( len - off < 0 || len == off )
  {
    d->firstField = 1;
    result.tab = nullptr;
    result.data = nullptr;
  }
  else
  {
    d->saveBuf.buf.len = 0;
    d->saveBuf.off = 0;
    d->saveBuf.lastRead = 0;
    v = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    v[1] = 17;
    *v = "truncated headers";
    v7.Err.tab = go_itab__ptr_errors_errorString_comma_error;
    v7.Err.data = v;
    result.tab = (internal_abi_ITab *)"`]-";
    result.data = runtime_convT((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_http2_hpack_DecodingError, &v7);
  }

  return result;
}
