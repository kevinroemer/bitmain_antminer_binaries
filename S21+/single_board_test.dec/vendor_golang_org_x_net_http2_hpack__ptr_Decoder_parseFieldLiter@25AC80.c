// vendor/golang.org/x/net/http2/hpack.(*Decoder).parseFieldLiteral
// local variable allocation has failed, the output may be wrong!
error_0 __gostk vendor_golang_org_x_net_http2_hpack__ptr_Decoder_parseFieldLiteral(
        vendor_golang_org_x_net_http2_hpack_Decoder_0 *d,
        uint8 n,
        int it)
{
  int v3; // r10
  int v4; // r1
  __int64 v5; // r4
  uint8 *v6; // r2
  int v7; // r3
  vendor_golang_org_x_net_http2_hpack_Decoder_0 *v8; // r7
  bool v9; // r9
  unsigned int v10; // r3
  signed __int32 len; // r1
  vendor_golang_org_x_net_http2_hpack_HeaderField *array; // r3
  char v13; // r0
  uint8 *v14; // r3
  __int64 v15; // r0
  bool isHuff; // r2
  uint8 *v17; // r8
  uint8 *v18; // r1
  char v19; // r2
  int v20; // r3
  __int64 v21; // r4
  __int64 v22; // r6
  __int64 v23; // kr10_8
  vendor_golang_org_x_net_http2_hpack_Decoder_0 *v24; // r0
  int v25; // r3
  uint64 i; // [sp+4h] [bp-C0h]
  vendor_golang_org_x_net_http2_hpack_dynamicTable_1 *ia; // [sp+4h] [bp-C0h]
  vendor_golang_org_x_net_http2_hpack_Decoder_0 *ib; // [sp+4h] [bp-C0h]
  void *i_4a; // [sp+8h] [bp-BCh]
  _slice_uint8 i_4b; // [sp+8h] [bp-BCh]
  _slice_uint8 i_4c; // [sp+8h] [bp-BCh]
  _BYTE i_4[48]; // [sp+8h] [bp-BCh]
  _slice_uint8 p; // [sp+10h] [bp-B4h]
  uint32 p_4; // [sp+14h] [bp-B0h]
  retval_25B78C p_4a; // [sp+14h] [bp-B0h]
  retval_25B444 VarInt; // [sp+1Ch] [bp-A8h]
  bool u; // [sp+39h] [bp-8Bh]
  char u_1; // [sp+3Ah] [bp-8Ah]
  bool u_2; // [sp+3Bh] [bp-89h]
  char u_2a; // [sp+3Bh] [bp-89h]
  __int64 u_3; // [sp+3Ch] [bp-88h]
  uint32 v42; // [sp+54h] [bp-70h]
  uint8 *v43; // [sp+58h] [bp-6Ch]
  string ihf; // [sp+5Ch] [bp-68h]
  vendor_golang_org_x_net_http2_hpack_HeaderField hf; // [sp+84h] [bp-40h] BYREF
  unsigned int v46; // [sp+9Ch] [bp-28h]
  __int128 buf; // [sp+B4h] [bp-10h] OVERLAPPED BYREF
  error_0 result; // [sp+D4h] [bp+10h]

  v4 = *(_DWORD *)(v3 + 8);
  LOBYTE(i) = n;
  HIDWORD(i) = d->buf.array;
  p.array = (uint8 *)d->buf.cap;
  VarInt = vendor_golang_org_x_net_http2_hpack_readVarInt(i, d->buf.len, p);
  v5 = *(_QWORD *)&VarInt.remain.len;
  if ( VarInt.err.tab )
  {
    return VarInt.err;
  }

  ((void (__fastcall *)(_DWORD, vendor_golang_org_x_net_http2_hpack_HeaderField *))loc_8ECBC)(0, &hf);
  v8 = d;
  v9 = d->emitEnabled || it == 0;
  v42 = p_4;
  u_2 = v7 == 0;
  if ( p_4 != 0 && v7 == 0 || v7 != 0 )
  {
    LODWORD(buf) = v6;
    ((void (*)(void))loc_8ECBC)();
    len = vendor_golang_org_x_net_http2_hpack_staticTable->ents.len;
    if ( v10 < len >> 31 || len >= p_4 && v10 == len >> 31 )
    {
      if ( (__PAIR64__(v10, p_4) - 1) >> 32 )
      {
        runtime_panicExtendIndexU();
      }

      if ( p_4 - 1 >= len )
      {
        runtime_panicIndexU();
      }

      array = vendor_golang_org_x_net_http2_hpack_staticTable->ents.array;
      ((void (*)(void))loc_8F0AC)();
      v13 = 1;
    }

    else if ( v10 > (d->dynTab.table.ents.len + len) >> 31
           || p_4 > d->dynTab.table.ents.len + len && v10 == (d->dynTab.table.ents.len + len) >> 31 )
    {
      v13 = 0;
    }
    else
    {
      ((void (*)(void))loc_8F09C)();
      if ( v46 <= v46 - (p_4 - vendor_golang_org_x_net_http2_hpack_staticTable->ents.len) )
      {
        runtime_panicIndex();
      }

      ((void (*)(void))loc_8F0AC)();
      v13 = 1;
    }

    u_1 = v13;
    ((void (*)(void))loc_8F0AC)();
    if ( !u_1 )
    {
      *((_QWORD *)&buf + 1) = 0;
      i_4a = runtime_convT32(p_4);
      DWORD2(buf) = "`]-";
      HIDWORD(buf) = i_4a;
      result.tab = (internal_abi_ITab *)"`]-";
      result.data = runtime_convT(
                      (internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_http2_hpack_DecodingError,
                      (char *)&buf + 8);
      return result;
    }

    hf.Name = ihf;
    v15 = 0;
    isHuff = 0;
    v17 = nullptr;
  }
  else
  {
    i_4b.array = v6;
    *(_QWORD *)&i_4b.len = *(_QWORD *)&VarInt.remain.len;
    p_4a = vendor_golang_org_x_net_http2_hpack__ptr_Decoder_readString(d, i_4b);
    if ( p_4a.err.tab )
    {
      return p_4a.err;
    }

    v5 = *(_QWORD *)&p_4a.remain.len;
    v8 = d;
    v17 = p_4a.u.b.array;
    v14 = p_4a.remain.array;
    isHuff = p_4a.u.isHuff;
    v15 = *(_QWORD *)&p_4a.u.b.len;
  }

  u = isHuff;
  v43 = v17;
  u_3 = v15;
  i_4c.array = v14;
  *(_QWORD *)&i_4c.len = v5;
  *(retval_25B78C *)&i_4[12] = vendor_golang_org_x_net_http2_hpack__ptr_Decoder_readString(v8, i_4c);
  v18 = *(uint8 **)&i_4[28];
  v19 = i_4[12];
  v20 = *(_DWORD *)&i_4[16];
  v21 = *(_QWORD *)&i_4[20];
  v22 = *(_QWORD *)&i_4[32];
  if ( *(_DWORD *)&i_4[40] )
  {
    return *(error_0 *)&i_4[40];
  }

  if ( v9 )
  {
    LODWORD(buf) = *(_DWORD *)&i_4[28];
    v17 = (uint8 *)u_2;
    if ( u_2 && v42 == 0 )
    {
      DWORD1(buf) = *(_DWORD *)&i_4[16];
      v23 = *(_QWORD *)&i_4[20];
      u_2a = i_4[12];
      i_4[0] = u;
      *(_DWORD *)&i_4[4] = v43;
      *(_QWORD *)&i_4[8] = u_3;
      *(retval_25BA1C *)&i_4[16] = vendor_golang_org_x_net_http2_hpack__ptr_Decoder_decodeString(
                                     d,
                                     *(vendor_golang_org_x_net_http2_hpack_undecodedString *)i_4);
      hf.Name = *(string *)&i_4[16];
      if ( *(_DWORD *)&i_4[24] )
      {
        return *(error_0 *)&i_4[24];
      }

      v19 = u_2a;
      v20 = DWORD1(buf);
      v21 = v23;
    }

    i_4[0] = v19;
    *(_DWORD *)&i_4[4] = v20;
    *(_QWORD *)&i_4[8] = v21;
    *(retval_25BA1C *)&i_4[16] = vendor_golang_org_x_net_http2_hpack__ptr_Decoder_decodeString(
                                   d,
                                   *(vendor_golang_org_x_net_http2_hpack_undecodedString *)i_4);
    hf.Value = *(string *)&i_4[16];
    if ( *(_DWORD *)&i_4[24] )
    {
      return *(error_0 *)&i_4[24];
    }

    v18 = (uint8 *)buf;
    v22 = *(_QWORD *)&i_4[32];
  }

  v24 = d;
  *(_QWORD *)&d->buf.len = v22;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *(_DWORD *)v17 = v18;
    *((_DWORD *)v17 + 1) = v24->buf.array;
  }

  v24->buf.array = v18;
  v25 = it;
  if ( !it )
  {
    ia = &v24->dynTab;
    ((void (*)(void))loc_8F0AC)();
    vendor_golang_org_x_net_http2_hpack__ptr_dynamicTable_add(
      ia,
      *(vendor_golang_org_x_net_http2_hpack_HeaderField *)i_4);
    v24 = d;
    v25 = 0;
  }

  hf.Sensitive = v25 == 2;
  ib = v24;
  ((void (*)(void))loc_8F0AC)();
  return vendor_golang_org_x_net_http2_hpack__ptr_Decoder_callEmit(
           ib,
           *(vendor_golang_org_x_net_http2_hpack_HeaderField *)i_4);
}
