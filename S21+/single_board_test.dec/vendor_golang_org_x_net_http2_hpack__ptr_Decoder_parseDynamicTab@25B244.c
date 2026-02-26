// vendor/golang.org/x/net/http2/hpack.(*Decoder).parseDynamicTableSizeUpdate
error_0 __gostk vendor_golang_org_x_net_http2_hpack__ptr_Decoder_parseDynamicTableSizeUpdate(
        vendor_golang_org_x_net_http2_hpack_Decoder_0 *d)
{
  uint8 **v1; // r8
  int v2; // r10
  int v3; // r1
  vendor_golang_org_x_net_http2_hpack_Decoder_0 *v4; // r1
  uint8 *array; // r0
  uint64 i; // [sp+4h] [bp-40h]
  _DWORD *i_4; // [sp+8h] [bp-3Ch]
  _DWORD *i_4a; // [sp+8h] [bp-3Ch]
  _slice_uint8 p; // [sp+10h] [bp-34h]
  uint32 p_4; // [sp+14h] [bp-30h]
  int p_8; // [sp+18h] [bp-2Ch]
  retval_25B444 VarInt; // [sp+1Ch] [bp-28h]
  error_0 result; // [sp+4Ch] [bp+8h]
  vendor_golang_org_x_net_http2_hpack_DecodingError vendor_golang_org_x_net_http2_hpack_decodingerror; // 0:^3C.8 BYREF
  vendor_golang_org_x_net_http2_hpack_DecodingError vendor_golang_org_x_net_http2_hpack_decodingerrora; // 0:^3C.8 BYREF

  v3 = *(_DWORD *)(v2 + 8);
  if ( !d->firstField && d->dynTab.size )
  {
    i_4a = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    i_4a[1] = 71;
    *i_4a = "dynamic table size update MUST occur at the beginning of a header block";
    vendor_golang_org_x_net_http2_hpack_decodingerrora.Err.tab = go_itab__ptr_errors_errorString_comma_error;
    vendor_golang_org_x_net_http2_hpack_decodingerrora.Err.data = i_4a;
    result.tab = (internal_abi_ITab *)"`]-";
    result.data = runtime_convT(
                    (internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_http2_hpack_DecodingError,
                    &vendor_golang_org_x_net_http2_hpack_decodingerrora);
  }
  else
  {
    LOBYTE(i) = 5;
    HIDWORD(i) = d->buf.array;
    p.array = (uint8 *)d->buf.cap;
    VarInt = vendor_golang_org_x_net_http2_hpack_readVarInt(i, d->buf.len, p);
    if ( VarInt.err.tab )
    {
      return VarInt.err;
    }

    else if ( p_8 != 0 || p_8 == 0 && d->dynTab.allowedMaxSize < p_4 )
    {
      i_4 = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      i_4[1] = 35;
      *i_4 = "dynamic table size update too large";
      vendor_golang_org_x_net_http2_hpack_decodingerror.Err.tab = go_itab__ptr_errors_errorString_comma_error;
      vendor_golang_org_x_net_http2_hpack_decodingerror.Err.data = i_4;
      result.tab = (internal_abi_ITab *)"`]-";
      result.data = runtime_convT(
                      (internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_http2_hpack_DecodingError,
                      &vendor_golang_org_x_net_http2_hpack_decodingerror);
    }
    else
    {
      d->dynTab.maxSize = p_4;
      vendor_golang_org_x_net_http2_hpack__ptr_dynamicTable_evict(&d->dynTab);
      v4 = d;
      d->buf.len = VarInt.remain.len;
      d->buf.cap = VarInt.remain.cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        array = VarInt.remain.array;
        *v1 = VarInt.remain.array;
        v1[1] = v4->buf.array;
      }
      else
      {
        array = VarInt.remain.array;
      }

      v4->buf.array = array;
      result.tab = nullptr;
      result.data = nullptr;
    }
  }

  return result;
}
