// vendor/golang.org/x/net/http2/hpack.appendHpackString
_slice_uint8 __gostk vendor_golang_org_x_net_http2_hpack_appendHpackString(_slice_uint8 dst, string s)
{
  int v2; // r10
  int v3; // r1
  int num; // r0
  uint8 *str; // r1
  __int32 v6; // r2
  __int64 v7; // kr00_8
  unsigned int v8; // r5
  __int32 v9; // r2
  unsigned int v10; // r3
  unsigned __int32 v11; // r4
  unsigned int v12; // r2
  signed __int32 v13; // r5
  unsigned __int32 v14; // r6
  _BYTE *v15; // r7
  unsigned int v16; // r2
  unsigned int v17; // r4
  unsigned __int64 v18; // kr18_8
  int len; // r3
  signed __int32 cap; // r5
  uint8 *array; // r6
  signed __int32 newLen; // r3
  unsigned __int32 v23; // r4
  _BYTE *v24; // r5
  unsigned int v25; // r2
  unsigned int v26; // r6
  unsigned __int64 v27; // kr20_8
  int v28; // r2
  unsigned __int32 oldCap; // r3
  _BYTE *v30; // r4
  int v31; // r5
  signed __int32 v32; // r0
  signed __int32 v33; // r1
  uint8 *v34; // r2
  int v35; // r2
  _slice_uint8 oldPtr; // [sp+4h] [bp-50h]
  runtime_slice v37; // [sp+18h] [bp-3Ch]
  runtime_slice v38; // [sp+18h] [bp-3Ch]
  runtime_slice v39; // [sp+18h] [bp-3Ch]
  runtime_slice v40; // [sp+18h] [bp-3Ch]
  runtime_slice v41; // [sp+18h] [bp-3Ch]
  runtime_slice v42; // [sp+18h] [bp-3Ch]
  runtime_slice v43; // [sp+18h] [bp-3Ch]
  _slice_uint8 appended; // [sp+18h] [bp-3Ch]
  runtime_slice v45; // [sp+18h] [bp-3Ch]
  runtime_slice v46; // [sp+18h] [bp-3Ch]
  unsigned int huffmanLength; // [sp+2Ch] [bp-28h]
  unsigned int v48; // [sp+38h] [bp-1Ch]
  unsigned int v49; // [sp+3Ch] [bp-18h]
  signed __int32 dst_cap_0; // [sp+40h] [bp-14h]
  _slice_uint8 result; // [sp+6Ch] [bp+18h]

  v3 = *(_DWORD *)(v2 + 8);
  num = s.len;
  str = s.str;
  v6 = 0;
  v7 = 0;
  while ( s.len > v6 )
  {
    v8 = vendor_golang_org_x_net_http2_hpack_huffmanCodeLen[s.str[v6++]];
    v7 += v8;
  }

  v9 = s.len >> 31;
  v10 = (unsigned __int64)(v7 + 7) >> 32;
  v11 = (v7 + 7) >> 3;
  if ( s.len >> 31 == v10 >> 3 && s.len > v11 || s.len >> 31 > v10 >> 3 )
  {
    v12 = v10 >> 3;
    if ( v10 >> 3 == 0 && v11 < 127 )
    {
      len = dst.len + 1;
      cap = dst.cap;
      if ( dst.cap < (unsigned int)(dst.len + 1) )
      {
        v38 = runtime_growslice(dst.array, dst.len + 1, dst.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
        len = v38.len;
        array = (uint8 *)v38.array;
        cap = v38.cap;
        num = s.len;
        str = s.str;
      }
      else
      {
        array = dst.array;
      }

      array[len - 1] = v11;
    }
    else
    {
      v13 = dst.len + 1;
      v14 = dst.cap;
      if ( dst.cap < (unsigned int)(dst.len + 1) )
      {
        huffmanLength = v10 >> 3;
        v37 = runtime_growslice(dst.array, dst.len + 1, dst.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
        v13 = v37.len;
        v12 = huffmanLength;
        v15 = v37.array;
        v14 = v37.cap;
        num = s.len;
        str = s.str;
      }
      else
      {
        v15 = dst.array;
      }

      v15[v13 - 1] = 127;
      v18 = __PAIR64__(v12, v11) - 127;
      v16 = (__PAIR64__(v12, v11) - 127) >> 32;
      v17 = v18;
      while ( v17 >= 128 && v16 == 0 || v16 != 0 )
      {
        if ( v14 < ++v13 )
        {
          v49 = v16;
          v45 = runtime_growslice(v15, v13, v14, 1, (internal_abi_Type *)&RTYPE_uint8);
          v15 = v45.array;
          v13 = v45.len;
          v14 = v45.cap;
          num = s.len;
          str = s.str;
          v16 = v49;
        }

        v15[v13 - 1] = v17 & 0x7F | 0x80;
        v17 = (v17 >> 7) | (v16 << 25);
        v16 >>= 7;
      }

      v35 = v13 + 1;
      if ( v14 < v13 + 1 )
      {
        v46 = runtime_growslice(v15, v13 + 1, v14, 1, (internal_abi_Type *)&RTYPE_uint8);
        v15 = v46.array;
        v35 = v46.len;
        v14 = v46.cap;
        num = s.len;
        str = s.str;
      }

      v15[v35 - 1] = v17;
      cap = v14;
      len = v35;
      array = v15;
    }

    oldPtr.array = array;
    *(_QWORD *)&oldPtr.len = __PAIR64__(cap, len);
    appended = vendor_golang_org_x_net_http2_hpack_AppendHuffmanString(
                 oldPtr,
                 (string)__PAIR64__(num, (unsigned int)str));
    v33 = appended.len;
    if ( dst.len >= (unsigned __int32)appended.len )
    {
      runtime_panicIndex();
    }

    v34 = appended.array;
    appended.array[dst.len] |= 128u;
    v32 = appended.cap;
  }
  else
  {
    if ( s.len >= 0 && s.len < 127u )
    {
      v28 = dst.len + 1;
      oldCap = dst.cap;
      if ( dst.cap < (unsigned int)(dst.len + 1) )
      {
        v40 = runtime_growslice(dst.array, dst.len + 1, dst.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
        v28 = v40.len;
        v30 = v40.array;
        oldCap = v40.cap;
        num = s.len;
      }
      else
      {
        v30 = dst.array;
      }

      v30[v28 - 1] = num;
    }
    else
    {
      newLen = dst.len + 1;
      v23 = dst.cap;
      if ( dst.cap < (unsigned int)(dst.len + 1) )
      {
        v39 = runtime_growslice(dst.array, dst.len + 1, dst.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
        newLen = v39.len;
        v9 = s.len >> 31;
        v24 = v39.array;
        v23 = v39.cap;
        num = s.len;
      }
      else
      {
        v24 = dst.array;
      }

      v24[newLen - 1] = 127;
      v27 = __PAIR64__(v9, num) - 127;
      v25 = (__PAIR64__(v9, num) - 127) >> 32;
      v26 = v27;
      while ( v26 >= 128 && v25 == 0 || v25 != 0 )
      {
        if ( v23 < ++newLen )
        {
          v48 = v25;
          v42 = runtime_growslice(v24, newLen, v23, 1, (internal_abi_Type *)&RTYPE_uint8);
          v24 = v42.array;
          newLen = v42.len;
          v23 = v42.cap;
          num = s.len;
          v25 = v48;
        }

        v24[newLen - 1] = v26 & 0x7F | 0x80;
        v26 = (v26 >> 7) | (v25 << 25);
        v25 >>= 7;
      }

      v28 = newLen + 1;
      if ( v23 < newLen + 1 )
      {
        v43 = runtime_growslice(v24, newLen + 1, v23, 1, (internal_abi_Type *)&RTYPE_uint8);
        v24 = v43.array;
        v28 = v43.len;
        v23 = v43.cap;
        num = s.len;
      }

      v24[v28 - 1] = v26;
      oldCap = v23;
      v30 = v24;
    }

    v31 = v28 + num;
    if ( oldCap < v28 + num )
    {
      v41 = runtime_growslice(v30, v28 + num, oldCap, num, (internal_abi_Type *)&RTYPE_uint8);
      v30 = v41.array;
      v31 = v41.len;
      oldCap = v41.cap;
    }

    dst_cap_0 = oldCap;
    runtime_memmove();
    v32 = dst_cap_0;
    v33 = v31;
    v34 = v30;
  }

  result.array = v34;
  result.len = v33;
  result.cap = v32;
  return result;
}
