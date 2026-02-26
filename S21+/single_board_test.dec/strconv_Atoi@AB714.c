// strconv.Atoi
retval_AB714 __gostk strconv_Atoi(string s)
{
  uint8 **v1; // r8
  int v2; // r10
  int v3; // r1
  int v4; // r2
  uint8 *str; // r3
  __int32 len; // r4
  strconv_NumError *p_strconv_NumError; // r0
  uint8 *v8; // r1
  uint8 *data; // r2
  __int32 v10; // r5
  int v11; // r6
  internal_abi_ITab *tab; // r0
  int v13; // r1
  _DWORD *v14; // r2
  int v15; // r3
  uint8 *v16; // r3
  unsigned __int8 v17; // r7
  strconv_NumError *v18; // r0
  uint8 *v19; // r1
  void *v20; // r2
  int v21; // [sp+14h] [bp-14h]
  int v22; // [sp+14h] [bp-14h]
  int v23; // [sp+18h] [bp-10h]
  error_0 v24; // [sp+1Ch] [bp-Ch]
  uint8 *v25; // [sp+24h] [bp-4h]
  uint8 *v26; // [sp+24h] [bp-4h]
  retval_AB714 result; // [sp+34h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  if ( s.len && s.len < 10 )
  {
    v4 = *s.str;
    if ( v4 == 45 || v4 == 43 )
    {
      str = &s.str[((1 - s.len) >> 31) & 1];
      if ( s.len == 1 )
      {
        v25 = (uint8 *)runtime_mallocgc(1u, nullptr, 0);
        runtime_memmove();
        if ( !v25 )
        {
          runtime_panicunsafestringlen();
        }

        p_strconv_NumError = (strconv_NumError *)runtime_newobject((internal_abi_Type *)&RTYPE_strconv_NumError);
        p_strconv_NumError->Func.len = 4;
        p_strconv_NumError->Func.str = (uint8 *)"Atoi";
        p_strconv_NumError->Num.len = 1;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier1();
          v8 = v25;
          *v1 = v25;
        }
        else
        {
          v8 = v25;
        }

        p_strconv_NumError->Num.str = v8;
        data = (uint8 *)strconv_ErrSyntax.data;
        p_strconv_NumError->Err.tab = strconv_ErrSyntax.tab;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier1();
          *v1 = data;
        }

        p_strconv_NumError->Err.data = data;
        result._r0 = 0;
        result._r1.tab = (internal_abi_ITab *)"`]-";
        result._r1.data = p_strconv_NumError;
        return result;
      }

      len = s.len - 1;
    }
    else
    {
      len = s.len;
      str = s.str;
    }

    v10 = 0;
    v11 = 0;
    while ( len > v10 )
    {
      v17 = str[v10] - 48;
      if ( v17 > 9u )
      {
        v26 = (uint8 *)runtime_mallocgc(s.len, nullptr, 0);
        runtime_memmove();
        if ( s.len > (unsigned int)-(int)v26 )
        {
          runtime_panicunsafestringlen();
        }

        v18 = (strconv_NumError *)runtime_newobject((internal_abi_Type *)&RTYPE_strconv_NumError);
        v18->Func.len = 4;
        v18->Func.str = (uint8 *)"Atoi";
        v18->Num.len = s.len;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier1();
          v19 = v26;
          *(_DWORD *)v17 = v26;
        }
        else
        {
          v19 = v26;
        }

        v18->Num.str = v19;
        v20 = strconv_ErrSyntax.data;
        v18->Err.tab = strconv_ErrSyntax.tab;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier1();
          *(_DWORD *)v17 = v20;
        }

        v18->Err.data = v20;
        result._r0 = 0;
        result._r1.tab = (internal_abi_ITab *)"`]-";
        result._r1.data = v18;
        return result;
      }

      ++v10;
      v11 = v17 + 10 * v11;
    }

    if ( v4 == 45 )
    {
      v11 = -v11;
    }

    result._r0 = v11;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }
  else
  {
    v24 = strconv_ParseInt(*(_QWORD *)&s, (string)10LL, v21, v23);
    tab = v24.tab;
    v13 = v22;
    v14 = v24.data;
    if ( (char *)v24.tab == "`]-" )
    {
      *((_DWORD *)v24.data + 1) = 4;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v15 = *(_DWORD *)v24.data;
        runtime_gcWriteBarrier1();
        *v1 = v16;
      }

      *v14 = "Atoi";
    }

    result._r0 = v13;
    result._r1.tab = tab;
    result._r1.data = v14;
  }

  return result;
}
