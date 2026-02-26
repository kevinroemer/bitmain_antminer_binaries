// net/http.http2parseUintBytes
retval_26FC94 __gostk net_http_http2parseUintBytes(_slice_uint8 s, int base, int bitSize)
{
  uint8 **v3; // r8
  int v4; // r10
  int v5; // r1
  int v6; // r0
  int v7; // r5
  signed __int32 len; // r4
  uint8 *array; // r3
  int v10; // r4
  internal_abi_ITab *tab; // r0
  uint8 *data; // r3
  int v13; // r4
  __int64 v14; // r2
  uint64 v15; // r6
  int v16; // r9
  int v17; // lr
  unsigned int v18; // r8
  unsigned __int64 v19; // kr08_8
  unsigned int v20; // r9
  unsigned int v21; // r12
  errors_errorString *p_errors_errorString; // r0
  uint8 *str; // r1
  uint8 *v24; // r1
  strconv_NumError *v25; // r2
  uint8 *v26; // r0
  char v27; // lr
  __int64 v28; // kr10_8
  uint64 n_4; // [sp+8h] [bp-40h]
  uint64 v30; // [sp+10h] [bp-38h]
  uint64 v31; // [sp+10h] [bp-38h]
  uint64 v32; // [sp+14h] [bp-34h]
  string v33; // [sp+18h] [bp-30h]
  internal_abi_ITab *v34; // [sp+2Ch] [bp-1Ch]
  unsigned int bitSize_0; // [sp+34h] [bp-14h]
  strconv_NumError *p_strconv_NumError; // [sp+40h] [bp-8h]
  uint8 *s_array_0; // [sp+44h] [bp-4h]
  uint8 *s_array_0a; // [sp+44h] [bp-4h]
  retval_26FC94 result; // [sp+60h] [bp+18h]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = bitSize;
  if ( !bitSize )
  {
    v6 = 32;
  }

  if ( !s.len )
  {
    tab = strconv_ErrSyntax.tab;
    data = (uint8 *)strconv_ErrSyntax.data;
    v13 = 0;
    goto LABEL_x6FEF4;
  }

  if ( (unsigned int)(base - 2) <= 34 )
  {
    v7 = base;
    len = s.len;
    array = s.array;
    goto LABEL_x6FD84;
  }

  if ( base )
  {
    v30 = (uint64)strconv_FormatInt(base, 10);
    LODWORD(n_4) = "invalid base ";
    HIDWORD(n_4) = 13;
    v33 = runtime_concatstring2(nullptr, (string)n_4, (string)v30);
    p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    p_errors_errorString->s.len = v33.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      str = v33.str;
      *v3 = v33.str;
    }
    else
    {
      str = v33.str;
    }

    p_errors_errorString->s.str = str;
    v13 = 0;
    data = (uint8 *)p_errors_errorString;
    tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    goto LABEL_x6FEF4;
  }

  if ( *s.array == 48 )
  {
    if ( s.len > 1 )
    {
      v10 = s.array[1];
      if ( v10 == 120 || v10 == 88 )
      {
        array = &s.array[((2 - s.cap) >> 31) & 2];
        if ( s.len != 2 )
        {
          len = s.len - 2;
          v7 = 16;
          goto LABEL_x6FD84;
        }

        tab = strconv_ErrSyntax.tab;
        data = (uint8 *)strconv_ErrSyntax.data;
        v13 = 0;

LABEL_x6FEF4:
        v34 = tab;
        s_array_0a = data;
        p_strconv_NumError = (strconv_NumError *)runtime_newobject((internal_abi_Type *)&RTYPE_strconv_NumError);
        p_strconv_NumError->Func.len = 9;
        p_strconv_NumError->Func.str = (uint8 *)"ParseUint";
        v31 = (uint64)runtime_slicebytetostring(nullptr, s.array, s.len);
        v24 = (uint8 *)v31;
        v25 = p_strconv_NumError;
        p_strconv_NumError->Num.len = HIDWORD(v31);
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier4();
          *v3 = v24;
          v3[1] = v25->Num.str;
          v26 = s_array_0a;
          v3[2] = s_array_0a;
          v3[3] = (uint8 *)v25->Err.data;
        }
        else
        {
          v26 = s_array_0a;
        }

        v25->Num.str = v24;
        v25->Err.tab = v34;
        v25->Err.data = v26;
        LODWORD(result.n) = v13;
        HIDWORD(result.n) = v13;
        result.err.tab = (internal_abi_ITab *)"`]-";
        result.err.data = v25;
        return result;
      }
    }

    v7 = 8;
    len = s.len;
    array = s.array;
  }
  else
  {
    v7 = 10;
    len = s.len;
    array = s.array;
  }

LABEL_x6FD84:
  s_array_0 = array;
  bitSize_0 = v6;
  v32 = runtime_uint64div(-1uLL, v7);
  HIDWORD(v14) = s_array_0;
  v15 = v32 + 1;
  v16 = 1 << bitSize_0;
  v17 = 1 << (bitSize_0 - 32);
  v18 = 1u >> (32 - bitSize_0);
  if ( bitSize_0 - 32 >= 256 )
  {
    v17 = 0;
  }

  if ( bitSize_0 >= 256 )
  {
    v16 = 0;
  }

  if ( 32 - bitSize_0 >= 256 )
  {
    v18 = 0;
  }

  v19 = __PAIR64__(v18 | v17, v16) - 1;
  v3 = nullptr;
  v20 = 0;
  v21 = 0;
  while ( len > (int)v3 )
  {
    v27 = *((_BYTE *)v3 + HIDWORD(v14));
    LOBYTE(v14) = v27 - 48;
    if ( (unsigned __int8)(v27 - 48) > 9u )
    {
      if ( (unsigned __int8)(v27 - 97) > 25u )
      {
        if ( (unsigned __int8)(v27 - 65) > 25u )
        {
          tab = strconv_ErrSyntax.tab;
          data = (uint8 *)strconv_ErrSyntax.data;
          v13 = 0;
          goto LABEL_x6FEF4;
        }

        LOBYTE(v14) = v27 - 55;
      }
      else
      {
        LOBYTE(v14) = v27 - 87;
      }
    }

    if ( v7 <= (unsigned __int8)v14 )
    {
      tab = strconv_ErrSyntax.tab;
      data = (uint8 *)strconv_ErrSyntax.data;
      v13 = 0;
      goto LABEL_x6FEF4;
    }

    if ( v20 >= (unsigned int)v15 && v21 == HIDWORD(v15) || v21 > HIDWORD(v15) )
    {
      tab = strconv_ErrRange.tab;
      data = (uint8 *)strconv_ErrRange.data;
      v13 = -1;
      goto LABEL_x6FEF4;
    }

    HIDWORD(v14) = (v7 * __PAIR64__(v21, v20)) >> 32;
    LODWORD(v14) = (unsigned __int8)v14;
    v28 = v14 + v7 * v20;
    if ( v7 * v20 > (unsigned int)v28 && HIDWORD(v14) == HIDWORD(v28)
      || HIDWORD(v14) > HIDWORD(v28)
      || (unsigned int)v28 > (unsigned int)v19 && HIDWORD(v28) == HIDWORD(v19)
      || HIDWORD(v28) > HIDWORD(v19) )
    {
      tab = strconv_ErrRange.tab;
      data = (uint8 *)strconv_ErrRange.data;
      v13 = -1;
      goto LABEL_x6FEF4;
    }

    v3 = (uint8 **)((char *)v3 + 1);
    LODWORD(v15) = v32 + 1;
    HIDWORD(v14) = s_array_0;
    v21 = HIDWORD(v28);
    v20 = v28;
  }

  result.n = __PAIR64__(v21, v20);
  result.err.tab = nullptr;
  result.err.data = nullptr;
  return result;
}
