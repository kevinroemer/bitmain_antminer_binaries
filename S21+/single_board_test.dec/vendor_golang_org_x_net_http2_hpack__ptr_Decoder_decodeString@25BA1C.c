// vendor/golang.org/x/net/http2/hpack.(*Decoder).decodeString
retval_25BA1C __gostk vendor_golang_org_x_net_http2_hpack__ptr_Decoder_decodeString(
        vendor_golang_org_x_net_http2_hpack_Decoder_0 *d,
        vendor_golang_org_x_net_http2_hpack_undecodedString u)
{
  int v2; // r10
  int v3; // r1
  error_0 v4; // kr00_8
  __int32 len; // r2
  uint8 *str; // r3
  unsigned int v7; // r3
  unsigned int v8; // r4
  string v9; // r0
  int v10; // r0
  int v11; // r1
  interface__0 maxLen; // [sp+8h] [bp-2Ch]
  interface__0 maxLena; // [sp+8h] [bp-2Ch]
  __int32 v14; // [sp+20h] [bp-14h]
  uint8 *v15; // [sp+28h] [bp-Ch]
  _DWORD *data; // [sp+30h] [bp-4h]
  retval_25BA1C result; // [sp+4Ch] [bp+18h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( u.isHuff )
  {
    maxLen = sync__ptr_Pool_Get(&vendor_golang_org_x_net_http2_hpack_bufPool);
    if ( maxLen._type != &RTYPE__ptr_bytes_Buffer )
    {
      runtime_panicdottypeE(
        maxLen._type,
        (internal_abi_Type *)&RTYPE__ptr_bytes_Buffer,
        (internal_abi_Type *)&RTYPE_interface_);
    }

    data = maxLen.data;
    *((_DWORD *)maxLen.data + 1) = 0;
    *((_DWORD *)maxLen.data + 3) = 0;
    *((_BYTE *)maxLen.data + 16) = 0;
    v4 = vendor_golang_org_x_net_http2_hpack_huffmanDecode((bytes_Buffer *)maxLen.data, d->maxStrLen, u.b);
    if ( v4.tab )
    {
      len = 0;
      str = nullptr;
    }
    else
    {
      v7 = data[1];
      v8 = data[3];
      if ( v7 < v8 )
      {
        v10 = data[3];
        v11 = data[1];
        runtime_panicSliceB();
      }

      v9 = runtime_slicebytetostring(nullptr, (uint8 *)(*data + (v8 & ((int)(v8 - data[2]) >> 31))), v7 - v8);
      len = v9.len;
      str = v9.str;
    }

    v15 = str;
    v14 = len;
    data[1] = 0;
    data[3] = 0;
    *((_BYTE *)data + 16) = 0;
    maxLena._type = (internal_abi_Type *)&RTYPE__ptr_bytes_Buffer;
    maxLena.data = data;
    sync__ptr_Pool_Put(&vendor_golang_org_x_net_http2_hpack_bufPool, maxLena);
    result._r0.str = v15;
    result._r0.len = v14;
    result._r1 = v4;
  }
  else
  {
    result._r0 = runtime_slicebytetostring(nullptr, u.b.array, u.b.len);
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }

  return result;
}
