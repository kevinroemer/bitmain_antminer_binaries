// vendor/golang.org/x/net/http2/hpack.AppendHuffmanString
_slice_uint8 __gostk vendor_golang_org_x_net_http2_hpack_AppendHuffmanString(_slice_uint8 dst, string s)
{
  int v2; // r10
  int v3; // r1
  __int32 len; // r0
  uint8 *str; // r1
  unsigned __int32 newLen; // r2
  char *oldPtr; // r3
  unsigned __int32 oldCap; // r4
  __int32 v9; // r5
  unsigned int v10; // r6
  uint32 v11; // r7
  int v12; // r8
  int v13; // r9
  uint8 v14; // lr
  int v15; // r1
  int v16; // lr
  int v17; // r8
  char *v18; // r12
  int v19; // r0
  uint32 v20; // r5
  int v21; // r9
  unsigned int v22; // r12
  uint32 v23; // lr
  unsigned int v24; // r8
  uint32 v25; // r7
  unsigned int v26; // r0
  unsigned int v27; // r1
  signed __int32 v28; // r1
  signed __int32 v29; // r1
  char *v30; // r5
  unsigned int v31; // r2
  int v32; // r1
  char *v33; // r6
  signed __int32 v34; // r1
  char *v35; // r5
  runtime_slice v36; // [sp+18h] [bp-24h]
  runtime_slice v37; // [sp+18h] [bp-24h]
  runtime_slice v38; // [sp+18h] [bp-24h]
  runtime_slice v39; // [sp+18h] [bp-24h]
  runtime_slice v40; // [sp+18h] [bp-24h]
  unsigned int x; // [sp+28h] [bp-14h]
  int x_4; // [sp+2Ch] [bp-10h]
  int v43; // [sp+38h] [bp-4h]
  int v44; // [sp+38h] [bp-4h]
  _slice_uint8 result; // [sp+54h] [bp+18h]

  v3 = *(_DWORD *)(v2 + 8);
  len = s.len;
  str = s.str;
  newLen = dst.len;
  oldPtr = (char *)dst.array;
  oldCap = dst.cap;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  while ( len > v9 )
  {
    v13 = str[v9];
    v14 = vendor_golang_org_x_net_http2_hpack_huffmanCodeLen[v13];
    v10 += v14;
    v14 &= 63u;
    v15 = __PAIR64__(v12, v11) << v14 >> 32;
    v11 = vendor_golang_org_x_net_http2_hpack_huffmanCodes[v13] | (v11 << v14);
    if ( v10 >= 32 )
    {
      v10 &= 31u;
      v16 = v15 << (32 - v10);
      newLen += 4;
      if ( 32 - v10 >= 256 )
      {
        v16 = 0;
      }

      v17 = v16 | (v11 >> v10);
      if ( oldCap < newLen )
      {
        v43 = v16 | (v11 >> v10);
        x_4 = v15;
        v36 = runtime_growslice(oldPtr, newLen, oldCap, 4, (internal_abi_Type *)&RTYPE_uint8);
        oldPtr = (char *)v36.array;
        newLen = v36.len;
        oldCap = v36.cap;
        len = s.len;
        v15 = x_4;
        v17 = v43;
      }

      v18 = &oldPtr[newLen - 4];
      *v18 = HIBYTE(v17);
      v18[1] = BYTE2(v17);
      v18[2] = BYTE1(v17);
      v18[3] = v17;
    }

    ++v9;
    v12 = v15;
    str = s.str;
  }

  v19 = v10 & 7;
  if ( (v10 & 7) != 0 )
  {
    v20 = v11 << (8 - v19);
    v21 = v12 << (8 - v19);
    v22 = -24 - v19;
    v23 = v11 << (-24 - v19);
    v24 = v19 + 24;
    v25 = v11 >> (v19 + 24);
    v10 = v10 - v19 + 8;
    if ( (unsigned int)(8 - v19) >= 256 )
    {
      v20 = 0;
      v21 = 0;
    }

    v26 = v20 | (255u >> v19);
    if ( v22 >= 256 )
    {
      v23 = 0;
    }

    if ( v24 >= 256 )
    {
      v25 = 0;
    }

    v12 = v21 | v25 | v23;
  }
  else
  {
    v26 = v11;
  }

  x = v26;
  v27 = v10 >> 3;
  if ( v10 >> 3 > 1 )
  {
    if ( v27 == 2 )
    {
      v29 = newLen + 2;
      if ( oldCap < newLen + 2 )
      {
        v38 = runtime_growslice(oldPtr, newLen + 2, oldCap, 2, (internal_abi_Type *)&RTYPE_uint8);
        oldPtr = (char *)v38.array;
        v29 = v38.len;
        oldCap = v38.cap;
        LOWORD(v26) = x;
      }

      v30 = &oldPtr[v29 - 2];
      *v30 = BYTE1(v26);
      v30[1] = v26;
      result.array = (uint8 *)oldPtr;
      result.len = v29;
      result.cap = oldCap;
    }

    else if ( v27 == 3 )
    {
      v31 = newLen + 3;
      v32 = (v26 >> 8) | (v12 << 24);
      if ( oldCap < v31 )
      {
        v44 = (v26 >> 8) | (v12 << 24);
        v39 = runtime_growslice(oldPtr, v31, oldCap, 3, (internal_abi_Type *)&RTYPE_uint8);
        oldPtr = (char *)v39.array;
        v31 = v39.len;
        oldCap = v39.cap;
        LOBYTE(v26) = x;
        LOWORD(v32) = v44;
      }

      v33 = &oldPtr[v31 - 3];
      *v33 = BYTE1(v32);
      v33[1] = v32;
      v33[2] = v26;
      result.array = (uint8 *)oldPtr;
      result.len = v31;
      result.cap = oldCap;
    }
    else
    {
      v34 = newLen + 4;
      if ( oldCap < newLen + 4 )
      {
        v40 = runtime_growslice(oldPtr, newLen + 4, oldCap, 4, (internal_abi_Type *)&RTYPE_uint8);
        oldPtr = (char *)v40.array;
        v34 = v40.len;
        oldCap = v40.cap;
        v26 = x;
      }

      v35 = &oldPtr[v34 - 4];
      *v35 = HIBYTE(v26);
      v35[1] = BYTE2(v26);
      v35[2] = BYTE1(v26);
      v35[3] = v26;
      result.array = (uint8 *)oldPtr;
      result.len = v34;
      result.cap = oldCap;
    }
  }

  else if ( v27 )
  {
    v28 = newLen + 1;
    if ( oldCap < newLen + 1 )
    {
      v37 = runtime_growslice(oldPtr, newLen + 1, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
      oldPtr = (char *)v37.array;
      v28 = v37.len;
      oldCap = v37.cap;
      LOBYTE(v26) = x;
    }

    oldPtr[v28 - 1] = v26;
    result.array = (uint8 *)oldPtr;
    result.len = v28;
    result.cap = oldCap;
  }
  else
  {
    result.array = (uint8 *)oldPtr;
    result.len = newLen;
    result.cap = oldCap;
  }

  return result;
}
