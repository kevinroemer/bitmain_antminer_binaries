// vendor/golang.org/x/net/http2/hpack.(*Decoder).parseFieldIndexed
error_0 __gostk vendor_golang_org_x_net_http2_hpack__ptr_Decoder_parseFieldIndexed(
        vendor_golang_org_x_net_http2_hpack_Decoder_0 *d)
{
  int v1; // r10
  int v2; // r1
  signed __int32 n; // r2
  signed __int32 cap; // r3
  uint8 *array; // r4
  signed __int32 v6; // r2
  unsigned int v7; // r8
  signed __int32 v8; // r6
  vendor_golang_org_x_net_http2_hpack_Decoder_0 *v9; // r7
  bool v10; // r0
  signed __int32 len; // r1
  vendor_golang_org_x_net_http2_hpack_HeaderField *v12; // r1
  int v13; // r8
  bool v14; // cf
  bool v15; // zf
  signed __int32 v16; // r3
  int v17; // r0
  _BYTE i[24]; // [sp+4h] [bp-7Ch] BYREF
  retval_25B444 VarInt; // [sp+1Ch] [bp-64h]
  bool ok; // [sp+33h] [bp-4Dh]
  vendor_golang_org_x_net_http2_hpack_HeaderField hf; // [sp+34h] [bp-4Ch]
  unsigned int v22; // [sp+48h] [bp-38h]
  unsigned int v23; // [sp+4Ch] [bp-34h]
  _DWORD v24[2]; // [sp+64h] [bp-1Ch] BYREF
  string Value; // [sp+6Ch] [bp-14h]
  vendor_golang_org_x_net_http2_hpack_DecodingError v; // [sp+78h] [bp-8h] BYREF
  error_0 result; // [sp+88h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  n = d->buf.len;
  cap = d->buf.cap;
  i[0] = 7;
  *(_DWORD *)&i[4] = d->buf.array;
  *(_DWORD *)&i[12] = cap;
  VarInt = vendor_golang_org_x_net_http2_hpack_readVarInt(*(uint64 *)i, n, *(_slice_uint8 *)&i[12]);
  if ( VarInt.err.tab )
  {
    return VarInt.err;
  }

  array = VarInt.remain.array;
  ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECBC)(0, v24);
  v7 = *(_DWORD *)&i[20] == 0;
  if ( ((unsigned __int8)v7 & (*(_DWORD *)&i[16] == 0)) != 0 )
  {
    v8 = v6;
    v9 = d;
    v10 = 0;
  }
  else
  {
    len = vendor_golang_org_x_net_http2_hpack_staticTable->ents.len;
    if ( *(_DWORD *)&i[20] < (unsigned int)(len >> 31)
      || (unsigned int)len >= *(_DWORD *)&i[16] && *(_DWORD *)&i[20] == len >> 31 )
    {
      v7 = *(_DWORD *)&i[16] - 1;
      if ( (unsigned __int64)(*(_QWORD *)&i[16] - 1LL) >> 32 )
      {
        runtime_panicExtendIndexU();
      }

      if ( v7 >= len )
      {
        runtime_panicIndexU();
      }

      v12 = &vendor_golang_org_x_net_http2_hpack_staticTable->ents.array[v7];
      v8 = v6;
      ((void (*)(void))loc_8F0AC)();
      v9 = d;
      v10 = 1;
    }
    else
    {
      v9 = d;
      v13 = d->dynTab.table.ents.len + len;
      v14 = *(_DWORD *)&i[20] >= (unsigned int)(v13 >> 31);
      v15 = *(_DWORD *)&i[20] == v13 >> 31;
      v7 = *(_DWORD *)&i[16] > (unsigned int)v13;
      if ( (unsigned __int8)v7 & v15 | (!v15 && v14) )
      {
        v8 = v6;
        v10 = 0;
      }
      else
      {
        v8 = v6;
        ((void (*)(void))loc_8F09C)();
        if ( v23 <= v23 - (*(_DWORD *)&i[16] - vendor_golang_org_x_net_http2_hpack_staticTable->ents.len) )
        {
          runtime_panicIndex();
        }

        v7 = v22;
        ((void (*)(void))loc_8F0AC)();
        v10 = 1;
      }
    }
  }

  ok = v10;
  ((void (*)(void))loc_8F0AC)();
  if ( ok )
  {
    v9->buf.len = v8;
    v9->buf.cap = v16;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *(_DWORD *)v7 = array;
      *(_DWORD *)(v7 + 4) = v9->buf.array;
    }

    v9->buf.array = array;
    v17 = ((int (__fastcall *)(_DWORD, _DWORD *))loc_8ECBC)(0, v24);
    v24[0] = hf.Name.str;
    v24[1] = hf.Name.len;
    Value = hf.Value;
    ((void (__fastcall *)(int, _DWORD *, _BYTE *))loc_8F0AC)(v17, v24, &i[4]);
    return vendor_golang_org_x_net_http2_hpack__ptr_Decoder_callEmit(
             v9,
             *(vendor_golang_org_x_net_http2_hpack_HeaderField *)&i[4]);
  }
  else
  {
    v.Err.tab = nullptr;
    v.Err.data = nullptr;
    *(_DWORD *)&i[4] = runtime_convT32(*(uint32 *)&i[16]);
    v.Err.tab = "`]-";
    v.Err.data = *(void **)&i[4];
    result.tab = (internal_abi_ITab *)"`]-";
    result.data = runtime_convT((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_http2_hpack_DecodingError, &v);
  }

  return result;
}
