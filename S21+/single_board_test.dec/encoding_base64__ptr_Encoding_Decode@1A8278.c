// encoding/base64.(*Encoding).Decode
retval_1A8278 __gostk encoding_base64__ptr_Encoding_Decode(
        encoding_base64_Encoding *enc,
        _slice_uint8 dst,
        _slice_uint8 src)
{
  int v3; // r10
  int v4; // r1
  signed __int32 len; // r3
  encoding_base64_Encoding *v6; // r4
  int v7; // r11
  signed __int32 cap; // r5
  unsigned __int32 v9; // r2
  uint8 *array; // r6
  uint8 *v11; // r7
  unsigned __int32 v12; // r1
  int v13; // r0
  unsigned __int32 v14; // r8
  void *data; // r12
  unsigned int nsi; // lr
  unsigned __int8 *v17; // r0
  uint8 *decodeMap; // r4
  uint8 v19; // r2
  uint8 v20; // r6
  uint8 v21; // r3
  uint8 v22; // r4
  int v23; // r0
  int v24; // r3
  uint8 *v25; // r6
  unsigned __int32 v26; // r3
  _slice_uint8 dsta; // [sp+8h] [bp-38h]
  _slice_uint8 dstb; // [sp+8h] [bp-38h]
  _slice_uint8 srca; // [sp+14h] [bp-2Ch]
  retval_1A7D88 v30; // [sp+24h] [bp-1Ch]
  retval_1A7D88 v31; // [sp+24h] [bp-1Ch]
  int si; // [sp+34h] [bp-Ch]
  retval_1A8278 result; // [sp+60h] [bp+20h]

  v4 = *(_DWORD *)(v3 + 8);
  len = src.len;
  if ( src.len )
  {
    v6 = enc;
    v7 = (char)enc->encode[0];
    cap = dst.cap;
    v9 = src.cap;
    array = src.array;
    v11 = dst.array;
    v12 = dst.len;
    v13 = 0;
    v14 = 0;
    data = nullptr;
    while ( len - v13 >= 4 && (int)(v12 - v14) >= 4 )
    {
      nsi = v13 + 4;
      if ( v9 < v13 + 4 )
      {
        runtime_panicSliceAcap();
      }

      if ( v13 > nsi )
      {
        runtime_panicSliceB();
      }

      si = v13;
      v17 = &array[v13 & ((int)(v13 - v9) >> 31)];
      decodeMap = v6->decodeMap;
      v19 = decodeMap[*v17];
      v20 = decodeMap[v17[1]];
      v21 = decodeMap[v17[2]];
      v22 = decodeMap[v17[3]];
      v23 = (unsigned __int8)(v22 | v21 | v20 | v19);
      if ( v23 == 255 )
      {
        v24 = 0;
      }
      else
      {
        v24 = (v19 << 26) | (v20 << 20) | (v21 << 14) | (v22 << 8);
      }

      if ( v23 == 255 )
      {
        if ( v12 < v14 )
        {
          runtime_panicSliceB();
        }

        dsta.array = &v11[v14 & ((int)(v14 - cap) >> 31)];
        dsta.len = v12 - v14;
        dsta.cap = cap - v14;
        v30 = encoding_base64__ptr_Encoding_decodeQuantum(enc, dsta, src, si);
        if ( v30.err.tab )
        {
          result.n = v30.n + v14;
          result.err = v30.err;
          return result;
        }

        nsi = v30.nsi;
        v11 = dst.array;
        v26 = v30.n + v14;
        data = v30.err.data;
        v12 = dst.len;
      }
      else
      {
        if ( v12 < v14 )
        {
          runtime_panicSliceB();
        }

        v25 = &v11[v14 & ((int)(v14 - cap) >> 31)];
        *v25 = HIBYTE(v24);
        v25[1] = BYTE2(v24);
        v25[2] = BYTE1(v24);
        v25[3] = v24;
        v26 = v14 + 3;
      }

      v6 = enc;
      cap = dst.cap;
      v9 = src.cap;
      array = src.array;
      v13 = nsi;
      v14 = v26;
      len = src.len;
    }

    while ( len > v13 )
    {
      if ( v12 < v14 )
      {
        runtime_panicSliceB();
      }

      dstb.array = &v11[v14 & ((int)(v14 - cap) >> 31)];
      dstb.len = v12 - v14;
      dstb.cap = cap - v14;
      srca.array = array;
      *(_QWORD *)&srca.len = __PAIR64__(v9, len);
      v31 = encoding_base64__ptr_Encoding_decodeQuantum(v6, dstb, srca, v13);
      if ( v31.err.tab )
      {
        result.n = v31.n + v14;
        result.err = v31.err;
        return result;
      }

      v6 = enc;
      cap = dst.cap;
      len = src.len;
      array = src.array;
      v11 = dst.array;
      v14 += v31.n;
      data = v31.err.data;
      v12 = dst.len;
      v9 = src.cap;
      v13 = v31.nsi;
    }

    result.n = v14;
    result.err.tab = nullptr;
    result.err.data = data;
  }
  else
  {
    result.n = 0;
    result.err.tab = nullptr;
    result.err.data = nullptr;
  }

  return result;
}
