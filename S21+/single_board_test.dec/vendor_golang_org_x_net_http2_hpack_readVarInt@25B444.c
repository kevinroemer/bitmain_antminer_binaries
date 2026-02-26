// vendor/golang.org/x/net/http2/hpack.readVarInt
retval_25B444 __gostk vendor_golang_org_x_net_http2_hpack_readVarInt(uint64 i, uint8 n, _slice_uint8 p)
{
  int v3; // r10
  int v4; // r1
  signed __int32 v5; // r1
  uint8 *v6; // r2
  unsigned int v7; // r3
  int v8; // r7
  unsigned int v9; // r0
  unsigned int v10; // r4
  uint8 *array; // r0
  uint8 *v12; // r4
  uint8 *v13; // r5
  signed __int32 v14; // r6
  int v15; // r7
  unsigned int v16; // r8
  unsigned int v17; // r9
  unsigned int v18; // r0
  unsigned int v19; // r1
  unsigned int v20; // r2
  unsigned int v21; // r8
  unsigned int v22; // r9
  unsigned int v23; // r7
  unsigned int v24; // r0
  int v25; // r12
  unsigned int v26; // r1
  int v27; // r0
  interface__0 e; // [sp+4h] [bp-18h]
  unsigned __int64 m_low4; // [sp+10h] [bp-Ch]
  int v30; // [sp+18h] [bp-4h]
  retval_25B444 remain; // [sp+38h] [bp+1Ch]

  v4 = *(_DWORD *)(v3 + 8);
  if ( !(_BYTE)i || (unsigned __int8)i > 8u )
  {
    e._type = (internal_abi_Type *)&RTYPE_string;
    e.data = &sBadN;
    runtime_gopanic(e);
  }

  v5 = n;
  if ( n )
  {
    v6 = (uint8 *)HIDWORD(i);
    v7 = (unsigned __int8)*(_BYTE *)HIDWORD(i);
    if ( (unsigned __int8)i < 8u )
    {
      v7 &= (1 << i) - 1;
    }

    v8 = 1 << (i - 32);
    v9 = 32 - (unsigned __int8)i;
    v10 = 1u >> v9;
    if ( (unsigned int)(unsigned __int8)i - 32 >= 256 )
    {
      v8 = 0;
    }

    if ( v9 >= 256 )
    {
      v10 = 0;
    }

    if ( ((__PAIR64__(v8 | v10, 1 << i) - 1) >> 32 == 0 && (1 << i) - 1 > v7)
       | ((__PAIR64__(v8 | v10, 1 << i) - 1) >> 32 != 0) )
    {
      remain.remain.array = (uint8 *)(HIDWORD(i) + (((signed int)(1 - (unsigned int)p.array) >> 31) & 1));
      remain.remain.len = n - 1;
      remain.remain.cap = (signed __int32)(p.array - 1);
      remain.err.tab = nullptr;
      remain.err.data = nullptr;
    }
    else
    {
      array = p.array;
      v12 = (uint8 *)(HIDWORD(i) + (((signed int)(1 - (unsigned int)p.array) >> 31) & 1));
      v13 = p.array - 1;
      v14 = n - 1;
      v15 = 0;
      v16 = 0;
      v17 = 0;
      while ( v14 )
      {
        m_low4 = __PAIR64__(v16, v17);
        v30 = v15;
        v18 = *v12 & 0x7F;
        v19 = v17 | ((int)((v16 >> 1) - v16) >> 31);
        v20 = v18 << v19;
        v21 = 32 - v19;
        v22 = v18 >> (32 - v19);
        v23 = v19 - 32;
        v24 = v18 << (v19 - 32);
        v25 = *v12 & 0x80;
        v12 += ((1 - (int)v13--) >> 31) & 1;
        --v14;
        if ( v19 >= 256 )
        {
          v20 = 0;
        }

        v26 = v20 + v7;
        if ( v23 >= 256 )
        {
          v24 = 0;
        }

        if ( v21 >= 256 )
        {
          v22 = 0;
        }

        v27 = v30 + __CFADD__(v20, v7) + (v24 | v22);
        if ( !v25 )
        {
          remain.remain.array = v12;
          remain.remain.len = v14;
          remain.remain.cap = (signed __int32)v13;
          remain.err.tab = nullptr;
          remain.err.data = nullptr;
          return remain;
        }

        if ( (unsigned int)(m_low4 + 7) >= 63 && (m_low4 + 7) >> 32 == 0 || (m_low4 + 7) >> 32 != 0 )
        {
          remain.remain.array = (uint8 *)HIDWORD(i);
          remain.remain.len = n;
          remain.remain.cap = (signed __int32)p.array;
          remain.err.tab = (internal_abi_ITab *)"`]-";
          remain.err.data = runtime_convT(
                              (internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_http2_hpack_DecodingError,
                              &vendor_golang_org_x_net_http2_hpack_errVarintOverflow);
          return remain;
        }

        v15 = v27;
        v16 = (m_low4 + 7) >> 32;
        v17 = m_low4 + 7;
        array = p.array;
        v6 = (uint8 *)HIDWORD(i);
        v7 = v26;
        v5 = n;
      }

      remain.remain.array = v6;
      remain.remain.len = v5;
      remain.remain.cap = (signed __int32)array;
      remain.err = vendor_golang_org_x_net_http2_hpack_errNeedMore;
    }
  }
  else
  {
    remain.remain.array = (uint8 *)HIDWORD(i);
    remain.remain.len = 0;
    remain.remain.cap = (signed __int32)p.array;
    remain.err = vendor_golang_org_x_net_http2_hpack_errNeedMore;
  }

  return remain;
}
