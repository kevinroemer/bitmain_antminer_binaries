// strconv.fmtE
_slice_uint8 __gostk strconv_fmtE(_slice_uint8 dst, bool neg, strconv_decimalSlice d, int prec, uint8 fmt)
{
  int v5; // r10
  int v6; // r1
  int len; // r3
  _BYTE *oldPtr; // r0
  unsigned int oldCap; // r1
  uint8 v10; // r4
  unsigned int newLen; // r3
  int v12; // r4
  signed __int32 nd; // r6
  int v14; // r2
  unsigned int v15; // r5
  int v16; // r2
  int v17; // r3
  char v18; // r4
  unsigned int v19; // r2
  unsigned int v20; // r2
  int v21; // r4
  char v22; // r3
  _BYTE *v23; // r6
  int v24; // r4
  int v25; // r5
  __int64 v26; // kr00_8
  unsigned int v27; // r4
  char v28; // r3
  _BYTE *v29; // r6
  runtime_slice v30; // [sp+18h] [bp-28h]
  runtime_slice v31; // [sp+18h] [bp-28h]
  runtime_slice v32; // [sp+18h] [bp-28h]
  runtime_slice v33; // [sp+18h] [bp-28h]
  runtime_slice v34; // [sp+18h] [bp-28h]
  runtime_slice v35; // [sp+18h] [bp-28h]
  runtime_slice v36; // [sp+18h] [bp-28h]
  runtime_slice v37; // [sp+18h] [bp-28h]
  runtime_slice v38; // [sp+18h] [bp-28h]
  runtime_slice v39; // [sp+18h] [bp-28h]
  int m; // [sp+2Ch] [bp-14h]
  int exp; // [sp+30h] [bp-10h]
  signed __int32 dst_cap_0; // [sp+34h] [bp-Ch]
  char dst_cap_0a; // [sp+34h] [bp-Ch]
  char dst_cap_0b; // [sp+34h] [bp-Ch]
  uint8 *dst_array_0; // [sp+3Ch] [bp-4h]
  _slice_uint8 result; // [sp+70h] [bp+30h]

  v6 = *(_DWORD *)(v5 + 8);
  if ( neg )
  {
    len = dst.len + 1;
    if ( dst.cap < (unsigned int)(dst.len + 1) )
    {
      v30 = runtime_growslice(dst.array, dst.len + 1, dst.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
      oldPtr = v30.array;
      len = v30.len;
      oldCap = v30.cap;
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

  if ( d.nd )
  {
    if ( !d.d.len )
    {
      runtime_panicIndex();
    }

    v10 = *d.d.array;
  }
  else
  {
    v10 = 48;
  }

  newLen = len + 1;
  if ( oldCap < newLen )
  {
    v31 = runtime_growslice(oldPtr, newLen, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
    oldPtr = v31.array;
    newLen = v31.len;
    oldCap = v31.cap;
  }

  oldPtr[newLen - 1] = v10;
  v12 = prec;
  if ( prec > 0 )
  {
    if ( oldCap < ++newLen )
    {
      v32 = runtime_growslice(oldPtr, newLen, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
      oldPtr = v32.array;
      newLen = v32.len;
      oldCap = v32.cap;
      v12 = prec;
    }

    oldPtr[newLen - 1] = 46;
    nd = v12 + 1;
    if ( d.nd <= v12 + 1 )
    {
      nd = d.nd;
    }

    if ( nd > 1 )
    {
      if ( (unsigned int)nd > d.d.cap )
      {
        runtime_panicSliceAcap();
      }

      v15 = nd + newLen - 1;
      if ( oldCap < v15 )
      {
        v33 = runtime_growslice(oldPtr, nd + newLen - 1, oldCap, nd - 1, (internal_abi_Type *)&RTYPE_uint8);
        oldPtr = v33.array;
        v15 = v33.len;
        oldCap = v33.cap;
      }

      dst_array_0 = oldPtr;
      dst_cap_0 = oldCap;
      runtime_memmove();
      v12 = prec;
      v14 = nd;
      newLen = v15;
      oldCap = dst_cap_0;
      oldPtr = dst_array_0;
    }
    else
    {
      v14 = 1;
    }

    while ( v12 >= v14 )
    {
      if ( oldCap < ++newLen )
      {
        m = v14;
        v39 = runtime_growslice(oldPtr, newLen, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
        oldPtr = v39.array;
        newLen = v39.len;
        oldCap = v39.cap;
        v14 = m;
        v12 = prec;
      }

      oldPtr[newLen - 1] = 48;
      ++v14;
    }
  }

  v16 = newLen + 1;
  if ( oldCap < newLen + 1 )
  {
    v34 = runtime_growslice(oldPtr, newLen + 1, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
    oldPtr = v34.array;
    v16 = v34.len;
    oldCap = v34.cap;
  }

  oldPtr[v16 - 1] = fmt;
  v17 = d.dp - 1;
  if ( !d.nd )
  {
    v17 = 0;
  }

  if ( v17 >= 0 )
  {
    v18 = 43;
  }
  else
  {
    v17 = -v17;
    v18 = 45;
  }

  exp = v17;
  v19 = v16 + 1;
  if ( oldCap < v19 )
  {
    v35 = runtime_growslice(oldPtr, v19, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
    oldPtr = v35.array;
    v19 = v35.len;
    oldCap = v35.cap;
    v17 = exp;
  }

  oldPtr[v19 - 1] = v18;
  if ( v17 >= 10 )
  {
    if ( v17 >= 100 )
    {
      v20 = v19 + 3;
      v24 = (unsigned __int64)(3435973837LL * v17) >> 32;
      v25 = 5 * (v24 >> 3);
      v26 = 1374389535LL * v17;
      v27 = (v24 >> 3) - 10 * ((410 * (unsigned int)(unsigned __int8)(v24 >> 3)) >> 12);
      v28 = v17 - 2 * v25;
      if ( oldCap < v20 )
      {
        dst_cap_0b = v28;
        v38 = runtime_growslice(oldPtr, v20, oldCap, 3, (internal_abi_Type *)&RTYPE_uint8);
        oldPtr = v38.array;
        v20 = v38.len;
        oldCap = v38.cap;
        v28 = dst_cap_0b;
      }

      v29 = &oldPtr[v20 - 3];
      *v29 = (SHIDWORD(v26) >> 5) + 48;
      v29[1] = v27 + 48;
      v29[2] = v28 + 48;
    }
    else
    {
      v20 = v19 + 2;
      v21 = (int)((unsigned __int64)(3435973837LL * v17) >> 32) >> 3;
      v22 = v17 - 10 * v21;
      if ( oldCap < v20 )
      {
        dst_cap_0a = v22;
        v37 = runtime_growslice(oldPtr, v20, oldCap, 2, (internal_abi_Type *)&RTYPE_uint8);
        oldPtr = v37.array;
        v20 = v37.len;
        oldCap = v37.cap;
        v22 = dst_cap_0a;
      }

      v23 = &oldPtr[v20 - 2];
      *v23 = v21 + 48;
      v23[1] = v22 + 48;
    }
  }
  else
  {
    v20 = v19 + 2;
    if ( oldCap < v20 )
    {
      v36 = runtime_growslice(oldPtr, v20, oldCap, 2, (internal_abi_Type *)&RTYPE_uint8);
      oldPtr = v36.array;
      v20 = v36.len;
      oldCap = v36.cap;
      LOBYTE(v17) = exp;
    }

    oldPtr[v20 - 2] = 48;
    oldPtr[v20 - 1] = v17 + 48;
  }

  result.array = oldPtr;
  result.len = v20;
  result.cap = oldCap;
  return result;
}
