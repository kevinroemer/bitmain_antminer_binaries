// vendor/golang.org/x/net/http2/hpack.(*Decoder).parseHeaderFieldRepr
error_0 __gostk vendor_golang_org_x_net_http2_hpack__ptr_Decoder_parseHeaderFieldRepr(
        vendor_golang_org_x_net_http2_hpack_Decoder_0 *d)
{
  int v1; // r10
  int v2; // r1
  uint8 v3; // r0
  _DWORD *v; // [sp+8h] [bp-18h]
  error_0 result; // [sp+28h] [bp+8h]
  vendor_golang_org_x_net_http2_hpack_DecodingError v6; // 0:^18.8 BYREF

  v2 = *(_DWORD *)(v1 + 8);
  if ( !d->buf.len )
  {
    runtime_panicIndex();
  }

  v3 = *d->buf.array;
  if ( (v3 & 0x80) != 0 )
  {
    return vendor_golang_org_x_net_http2_hpack__ptr_Decoder_parseFieldIndexed(d);
  }

  if ( (v3 & 0xC0) == 64 )
  {
    return vendor_golang_org_x_net_http2_hpack__ptr_Decoder_parseFieldLiteral(d, 6u, 0);
  }

  if ( (v3 & 0xF0) == 0 )
  {
    return vendor_golang_org_x_net_http2_hpack__ptr_Decoder_parseFieldLiteral(d, 4u, 1);
  }

  if ( (v3 & 0xF0) == 16 )
  {
    return vendor_golang_org_x_net_http2_hpack__ptr_Decoder_parseFieldLiteral(d, 4u, 2);
  }

  if ( (v3 & 0xE0) == 32 )
  {
    return vendor_golang_org_x_net_http2_hpack__ptr_Decoder_parseDynamicTableSizeUpdate(d);
  }

  v = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
  v[1] = 16;
  *v = "invalid encoding";
  v6.Err.tab = go_itab__ptr_errors_errorString_comma_error;
  v6.Err.data = v;
  result.tab = (internal_abi_ITab *)"`]-";
  result.data = runtime_convT((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_http2_hpack_DecodingError, &v6);
  return result;
}
