// strconv.unquote
retval_B2F68 __gostk strconv_unquote(string in, bool unescape)
{
  int v2; // r10
  int v3; // r1
  int v4; // r0
  unsigned __int32 v5; // r1
  void *array; // r0
  int v7; // r1
  uint8 *str; // r2
  unsigned __int32 len; // r3
  unsigned int cap; // r4
  int v11; // r5
  int v12; // r6
  unsigned __int32 v13; // r2
  uint8 *v14; // r5
  unsigned __int64 v15; // kr00_8
  _BOOL4 v16; // r0
  int v17; // r1
  uint8 *v18; // r2
  int v19; // r5
  uint8 v20; // r6
  uint8 *v21; // r3
  __int32 v22; // r4
  signed __int32 v23; // r7
  uint8 *v24; // r1
  __int32 v25; // r2
  uint8 value; // r3
  signed __int32 v27; // r4
  signed __int32 v28; // r5
  uint8 *v29; // r6
  int v30; // r3
  unsigned __int32 v31; // r0
  uint8 v32; // r7
  _slice_uint8 et; // [sp+4h] [bp-64h]
  int num; // [sp+10h] [bp-58h]
  uint8 *numb; // [sp+10h] [bp-58h]
  retval_B285C numa; // [sp+10h] [bp-58h]
  _slice_uint8 appended; // [sp+14h] [bp-54h]
  runtime_slice v38; // [sp+18h] [bp-50h]
  runtime_slice v39; // [sp+18h] [bp-50h]
  uint8 quote; // [sp+2Ah] [bp-3Eh]
  int v41; // [sp+2Ch] [bp-3Ch]
  __int32 in_len_0; // [sp+34h] [bp-34h]
  uint8 v43; // [sp+38h] [bp-30h]
  unsigned int end; // [sp+40h] [bp-28h]
  unsigned __int64 v45; // [sp+44h] [bp-24h]
  __int32 in_len_1; // [sp+50h] [bp-18h]
  uint8 *s_4; // [sp+5Ch] [bp-Ch]
  uint8 *oldPtr; // [sp+60h] [bp-8h]
  uint8 *in_str_0; // [sp+64h] [bp-4h]
  uint8 *in_str_0a; // [sp+64h] [bp-4h]
  retval_B2F68 out; // [sp+78h] [bp+10h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( in.len < 2 )
  {
    goto LABEL_x33A4;
  }

  quote = *in.str;
  internal_bytealg_IndexByteString();
  v4 = num;
  if ( num < 0 )
  {
    goto LABEL_x33A4;
  }

  v41 = num;
  v5 = num + 2;
  end = num + 2;
  if ( quote != 34 && quote != 39 )
  {
    if ( quote == 96 )
    {
      if ( unescape )
      {
        if ( in.len < v5 )
        {
          runtime_panicSliceAlen();
        }

        internal_bytealg_IndexByteString();
        array = runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 0, num - 1);
        v7 = num;
        str = in.str;
        len = in.len;
        cap = num - 1;
        v11 = 1;
        v12 = 0;
        while ( v11 < v7 + 1 )
        {
          if ( len <= v11 )
          {
            runtime_panicIndex();
          }

          v32 = str[v11];
          if ( v32 != 13 )
          {
            if ( cap < ++v12 )
            {
              v39 = runtime_growslice(array, v12, cap, 1, (internal_abi_Type *)&RTYPE_uint8);
              array = v39.array;
              v12 = v39.len;
              cap = v39.cap;
              v7 = v41;
              str = in.str;
              len = in.len;
            }

            *((_BYTE *)array + v12 - 1) = v32;
          }

          ++v11;
        }

        v15 = (unsigned __int64)runtime_slicebytetostring(nullptr, (uint8 *)array, v12);
        v4 = v41;
        v13 = in.len;
        v14 = in.str;
      }
      else
      {
        v13 = in.len;
        if ( in.len < v5 )
        {
          runtime_panicSliceAlen();
        }

        v14 = in.str;
        v15 = __PAIR64__(num + 2, (unsigned int)in.str);
      }

      if ( v13 < end )
      {
        runtime_panicSliceB();
      }

      out.out = (string)v15;
      v31 = v13 - v4;
      out.rem.str = &v14[end & ((int)(2 - v31) >> 31)];
      out.rem.len = v31 - 2;
      out.err.tab = nullptr;
      out.err.data = nullptr;
      return out;
    }

LABEL_x33A4:
    out.out = 0;
    out.rem = in;
    out.err = strconv_ErrSyntax;
    return out;
  }

  if ( in.len < v5 )
  {
    runtime_panicSliceAlen();
  }

  internal_bytealg_IndexByteString();
  v16 = unescape;
  if ( unescape )
  {
    numb = (uint8 *)runtime_makeslice(
                      (internal_abi_Type *)&RTYPE_uint8,
                      0,
                      (int)(3 * num + ((unsigned int)(3 * num + 6) >> 31) + 6) >> 1);
    v17 = (int)(3 * v41 + ((unsigned int)(3 * v41 + 6) >> 31) + 6) >> 1;
    v18 = numb;
    v16 = unescape;
  }
  else
  {
    v17 = 0;
    v18 = nullptr;
  }

  v19 = quote;
  v20 = quote;
  v21 = in.str + 1;
  v22 = in.len - 1;
  v23 = 0;
  while ( v22 )
  {
    if ( *v21 == v19 )
    {
      v24 = v21;
      v29 = v18;
      v30 = v19;
      v25 = v22;
      v27 = v23;
      goto LABEL_x35B0;
    }

    v45 = __PAIR64__(v17, v23);
    oldPtr = v18;
    in_str_0 = v21;
    numa = strconv_UnquoteChar((string)__PAIR64__(v22, (unsigned int)v21), v20);
    v24 = numa.tail.str;
    v25 = numa.tail.len;
    if ( *in_str_0 == 10 || numa.err.tab )
    {
      goto LABEL_x33A4;
    }

    v16 = unescape;
    if ( unescape )
    {
      s_4 = numa.tail.str;
      in_len_0 = numa.tail.len;
      value = numa.value;
      if ( numa.value >= 128 && numa.multibyte )
      {
        et.array = oldPtr;
        *(_QWORD *)&et.len = v45;
        appended = unicode_utf8_appendRuneNonASCII(et, numa.value);
        v29 = appended.array;
        v27 = appended.len;
        v28 = appended.cap;
        v16 = unescape;
        v24 = s_4;
        v25 = in_len_0;
      }
      else
      {
        v27 = v23 + 1;
        v28 = HIDWORD(v45);
        if ( HIDWORD(v45) < v23 + 1 )
        {
          v43 = numa.value;
          v38 = runtime_growslice(oldPtr, v23 + 1, SHIDWORD(v45), 1, (internal_abi_Type *)&RTYPE_uint8);
          v27 = v38.len;
          v16 = unescape;
          value = v43;
          v29 = (uint8 *)v38.array;
          v28 = v38.cap;
          v24 = s_4;
          v25 = in_len_0;
        }
        else
        {
          v29 = oldPtr;
        }

        v29[v27 - 1] = value;
      }
    }
    else
    {
      v27 = v23;
      v29 = oldPtr;
      v28 = HIDWORD(v45);
    }

    v30 = quote;
    if ( quote == 39 )
    {
      goto LABEL_x35B0;
    }

    v21 = v24;
    v17 = v28;
    v23 = v27;
    v19 = quote;
    v22 = v25;
    v18 = v29;
    v20 = quote;
  }

  v24 = v21;
  v29 = v18;
  v30 = v19;
  v25 = 0;
  v27 = v23;

LABEL_x35B0:
  if ( !v25 || *v24 != v30 )
  {
    goto LABEL_x33A4;
  }

  if ( v16 )
  {
    in_len_1 = v25 - 1;
    in_str_0a = &v24[((1 - v25) >> 31) & 1];
    out.out = runtime_slicebytetostring(nullptr, v29, v27);
    out.rem.str = in_str_0a;
    out.rem.len = in_len_1;
    out.err.tab = nullptr;
    out.err.data = nullptr;
  }
  else
  {
    if ( in.len < (unsigned int)(in.len - v25 + 1) )
    {
      runtime_panicSliceAlen();
    }

    out.out.str = in.str;
    out.out.len = in.len - v25 + 1;
    out.rem.str = &v24[((1 - v25) >> 31) & 1];
    out.rem.len = v25 - 1;
    out.err.tab = nullptr;
    out.err.data = nullptr;
  }

  return out;
}
