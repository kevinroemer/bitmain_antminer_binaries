// strconv.fmtF
_slice_uint8 __gostk strconv_fmtF(_slice_uint8 dst, bool neg, strconv_decimalSlice d, int prec)
{
  int v4; // r10
  int v5; // r1
  int len; // r3
  _BYTE *oldPtr; // r0
  unsigned int oldCap; // r1
  unsigned __int32 num; // r4
  int newLen; // r2
  int v11; // r2
  signed __int32 v12; // r0
  void *array; // r1
  unsigned int cap; // r2
  int i; // r3
  int v16; // r4
  _BYTE *v17; // r3
  int v18; // r3
  int j; // r4
  signed __int32 v20; // r5
  uint8 v21; // r5
  runtime_slice v22; // [sp+18h] [bp-28h]
  runtime_slice v23; // [sp+18h] [bp-28h]
  runtime_slice v24; // [sp+18h] [bp-28h]
  runtime_slice v25; // [sp+18h] [bp-28h]
  runtime_slice v26; // [sp+18h] [bp-28h]
  runtime_slice v27; // [sp+18h] [bp-28h]
  int m; // [sp+2Ch] [bp-14h]
  signed __int32 dst_cap_0; // [sp+34h] [bp-Ch]
  signed __int32 dst_len_0; // [sp+38h] [bp-8h]
  uint8 *dst_array_0; // [sp+3Ch] [bp-4h]
  _slice_uint8 result; // [sp+6Ch] [bp+2Ch]

  v5 = *(_DWORD *)(v4 + 8);
  if ( neg )
  {
    len = dst.len + 1;
    if ( dst.cap < (unsigned int)(dst.len + 1) )
    {
      v22 = runtime_growslice(dst.array, dst.len + 1, dst.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
      oldPtr = v22.array;
      len = v22.len;
      oldCap = v22.cap;
    }
    else
    {
      oldPtr = dst.array;
      oldCap = dst.cap;
    }

    oldPtr[len - 1] = 45;
  }
  else
  {
    oldCap = dst.cap;
    oldPtr = dst.array;
    len = dst.len;
  }

  num = d.dp;
  if ( d.dp > 0 )
  {
    if ( d.nd <= d.dp )
    {
      num = d.nd;
    }

    if ( num > d.d.cap )
    {
      runtime_panicSliceAcap();
    }

    v11 = num + len;
    if ( oldCap < num + len )
    {
      v24 = runtime_growslice(oldPtr, num + len, oldCap, num, (internal_abi_Type *)&RTYPE_uint8);
      oldPtr = v24.array;
      v11 = v24.len;
      oldCap = v24.cap;
    }

    dst_array_0 = oldPtr;
    dst_len_0 = v11;
    dst_cap_0 = oldCap;
    runtime_memmove();
    v12 = dst_len_0;
    array = dst_array_0;
    cap = dst_cap_0;
    for ( i = num; i < d.dp; ++i )
    {
      v16 = v12 + 1;
      if ( cap < v12 + 1 )
      {
        m = i;
        v25 = runtime_growslice(array, v12 + 1, cap, 1, (internal_abi_Type *)&RTYPE_uint8);
        array = v25.array;
        v16 = v25.len;
        cap = v25.cap;
        i = m;
      }

      *((_BYTE *)array + v16 - 1) = 48;
      v12 = v16;
    }

    v17 = array;
    oldCap = cap;
    newLen = v12;
    oldPtr = v17;
  }
  else
  {
    newLen = len + 1;
    if ( oldCap < len + 1 )
    {
      v23 = runtime_growslice(oldPtr, len + 1, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
      oldPtr = v23.array;
      newLen = v23.len;
      oldCap = v23.cap;
    }

    oldPtr[newLen - 1] = 48;
  }

  v18 = prec;
  if ( prec > 0 )
  {
    if ( oldCap < ++newLen )
    {
      v26 = runtime_growslice(oldPtr, newLen, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
      oldPtr = v26.array;
      newLen = v26.len;
      oldCap = v26.cap;
      v18 = prec;
    }

    oldPtr[newLen - 1] = 46;
    for ( j = 0; v18 > j; ++j )
    {
      v20 = d.dp + j;
      if ( d.dp + j < 0 || d.nd <= v20 )
      {
        v21 = 48;
      }
      else
      {
        if ( d.d.len <= (unsigned int)v20 )
        {
          runtime_panicIndex();
        }

        v21 = d.d.array[v20];
      }

      if ( oldCap < ++newLen )
      {
        v27 = runtime_growslice(oldPtr, newLen, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
        oldPtr = v27.array;
        newLen = v27.len;
        oldCap = v27.cap;
        v18 = prec;
      }

      oldPtr[newLen - 1] = v21;
    }
  }

  result.array = oldPtr;
  result.len = newLen;
  result.cap = oldCap;
  return result;
}
