// encoding/base64.(*Encoding).decodeQuantum
retval_1A7D88 __gostk encoding_base64__ptr_Encoding_decodeQuantum(
        encoding_base64_Encoding *enc,
        _slice_uint8 dst,
        _slice_uint8 src,
        int si)
{
  int v4; // r10
  int v5; // r1
  encoding_base64_Encoding *v6; // r2
  int v7; // r11
  int i; // r0
  uint8 v10; // r6
  uint8 v11; // r7
  signed __int32 v12; // r9
  int32 padChar; // r7
  void *v14; // r0
  void *v15; // r0
  internal_abi_ITab *v16; // r1
  void *v17; // r3
  int v18; // r4
  unsigned __int32 len; // r6
  uint8 *array; // r7
  void *v21; // r0
  void *v22; // r0
  int v23; // r5
  bool v24; // zf
  bool v25; // cc
  int v26; // r5
  void *v27; // r0
  void *v28; // r0
  void *v29; // [sp+Ch] [bp-14h]
  uint8 v30; // [sp+10h] [bp-10h]
  uint8 v31; // [sp+11h] [bp-Fh]
  unsigned __int8 v32; // [sp+12h] [bp-Eh]
  unsigned __int8 v33; // [sp+13h] [bp-Dh]
  int j; // [sp+14h] [bp-Ch]
  int si_1; // [sp+18h] [bp-8h]
  int si_0; // [sp+1Ch] [bp-4h]
  retval_1A7D88 result; // [sp+44h] [bp+24h]

  v5 = *(_DWORD *)(v4 + 8);
  v30 = 0;
  v31 = 0;
  v32 = 0;
  v33 = 0;
  v6 = enc;
  v7 = (char)enc->encode[0];
  for ( i = 0; ; ++i )
  {
    if ( i >= 4 )
    {
      i = 4;
      v16 = nullptr;
      v17 = nullptr;
      goto LABEL_xA7F58;
    }

    if ( src.len == si )
    {
      if ( !i )
      {
        result.nsi = si;
        result.n = 0;
        result.err.tab = nullptr;
        result.err.data = nullptr;
        return result;
      }

      if ( i == 1 || enc->padChar != -1 )
      {
        si_0 = si;
        v15 = runtime_convT64(si - i);
        result.nsi = si_0;
        result.n = 0;
        result.err.tab = (internal_abi_ITab *)"`]-";
        result.err.data = v15;
        return result;
      }

      v16 = nullptr;
      v17 = nullptr;

LABEL_xA7F58:
      si_0 = si;
      v18 = (v30 << 18) | (v31 << 12) | (v32 << 6) | v33;
      v32 = (v32 << 6) | v33;
      v31 = BYTE1(v18);
      v30 = BYTE2(v18);
      if ( i == 2 )
      {
        len = dst.len;
        array = dst.array;
      }
      else
      {
        if ( i == 3 )
        {
          len = dst.len;
          array = dst.array;
        }
        else
        {
          if ( i != 4 )
          {
LABEL_xA80B0:
            result.nsi = si;
            result.n = i - 1;
            result.err.tab = v16;
            result.err.data = v17;
            return result;
          }

          len = dst.len;
          if ( dst.len <= 2u )
          {
            runtime_panicIndex();
          }

          array = dst.array;
          dst.array[2] = v18;
          v32 = 0;
        }

        if ( len <= 1 )
        {
          runtime_panicIndex();
        }

        array[1] = v31;
        if ( v6->strict && v32 )
        {
          v21 = runtime_convT64(si - 1);
          result.nsi = si_0;
          result.n = 0;
          result.err.tab = (internal_abi_ITab *)"`]-";
          result.err.data = v21;
          return result;
        }

        v31 = 0;
      }

      if ( !len )
      {
        runtime_panicIndex();
      }

      *array = v30;
      if ( v6->strict && (v31 || v32) )
      {
        v22 = runtime_convT64(si - 2);
        result.nsi = si_0;
        result.n = 0;
        result.err.tab = (internal_abi_ITab *)"`]-";
        result.err.data = v22;
        return result;
      }

      goto LABEL_xA80B0;
    }

    if ( src.len <= (unsigned int)si )
    {
      runtime_panicIndex();
    }

    v10 = src.array[si];
    v11 = enc->decodeMap[v10];
    v12 = si + 1;
    if ( v11 == 255 )
    {
      break;
    }

    if ( (unsigned int)i >= 4 )
    {
      runtime_panicIndex();
    }

    *(&v30 + i) = v11;

LABEL_xA7DC8:
    ++si;
  }

  if ( v10 == 10 || v10 == 13 )
  {
    --i;
    goto LABEL_xA7DC8;
  }

  si_0 = si + 1;
  padChar = enc->padChar;
  if ( v10 != padChar || (unsigned int)i <= 1 )
  {
    v14 = runtime_convT64(si);
    result.nsi = si_0;
    result.n = 0;
    result.err.tab = (internal_abi_ITab *)"`]-";
    result.err.data = v14;
    return result;
  }

  if ( i != 2 )
  {
    while ( 1 )
    {
LABEL_xA80F0:
      if ( src.len <= v12 )
      {
        v16 = nullptr;
        v17 = nullptr;
        goto LABEL_xA8164;
      }

      if ( src.len <= (unsigned int)v12 )
      {
        runtime_panicIndex();
      }

      v23 = src.array[v12];
      if ( v23 != 10 && v23 != 13 )
      {
        break;
      }

      ++v12;
    }

    if ( src.len > v12 )
    {
      j = i;
      si_1 = v12;
      v29 = runtime_convT64(v12);
      v6 = enc;
      v12 = si_1;
      v16 = (internal_abi_ITab *)"`]-";
      v17 = v29;
      i = j;
    }
    else
    {
      v16 = nullptr;
      v17 = nullptr;
    }

LABEL_xA8164:
    si = v12;
    goto LABEL_xA7F58;
  }

  while ( 1 )
  {
    v24 = src.len == v12;
    v25 = src.len > (unsigned int)v12;
    if ( src.len <= v12 )
    {
      break;
    }

    if ( src.len <= (unsigned int)v12 )
    {
      runtime_panicIndex();
    }

    v26 = src.array[v12];
    if ( v26 != 10 && v26 != 13 )
    {
      v24 = src.len == v12;
      v25 = src.len > (unsigned int)v12;
      break;
    }

    ++v12;
  }

  si_0 = v12;
  if ( v24 )
  {
    v28 = runtime_convT64(src.len);
    result.nsi = si_0;
    result.n = 0;
    result.err.tab = (internal_abi_ITab *)"`]-";
    result.err.data = v28;
  }
  else
  {
    if ( !v25 )
    {
      runtime_panicIndex();
    }

    if ( src.array[v12] == padChar )
    {
      ++v12;
      goto LABEL_xA80F0;
    }

    v27 = runtime_convT64(v12 - 1);
    result.nsi = si_0;
    result.n = 0;
    result.err.tab = (internal_abi_ITab *)"`]-";
    result.err.data = v27;
  }

  return result;
}
