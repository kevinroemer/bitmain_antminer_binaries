// strconv.ParseInt
error_0 __gostk strconv_ParseInt(int64 i, string s, int base, int bitSize)
{
  int *v4; // r8
  int v5; // r10
  int v6; // r1
  int v7; // r2
  int64 v8; // r2
  bool v9; // r4
  bool v10; // zf
  internal_abi_ITab *tab; // r0
  uint64 r0; // kr00_8
  int *data; // r3
  internal_abi_ITab *v14; // r5
  int v15; // r5
  __int32 len; // r0
  unsigned int v17; // r3
  int v18; // r6
  unsigned int v19; // r7
  unsigned int v20; // r8
  unsigned int v21; // r0
  unsigned int v22; // r5
  unsigned int v23; // r0
  _DWORD *v24; // r8
  _DWORD *v25; // r8
  strconv_NumError *p_strconv_NumError; // r0
  uint8 *v27; // r1
  void *v28; // r5
  strconv_NumError *v29; // r0
  uint8 *v30; // r1
  void *v31; // r4
  int v32; // r1
  int v33; // r1
  int v34; // r1
  _DWORD *v35; // r0
  strconv_NumError *v36; // r0
  void *v37; // r2
  int sa; // [sp+4h] [bp-40h]
  bool v39; // [sp+10h] [bp-34h]
  retval_AA784 v40; // [sp+14h] [bp-30h]
  uint8 *v41; // [sp+3Ch] [bp-8h]
  uint8 *v42; // [sp+3Ch] [bp-8h]
  error_0 err; // [sp+60h] [bp+1Ch]

  v6 = *(_DWORD *)(v5 + 8);
  if ( HIDWORD(i) )
  {
    v7 = *(unsigned __int8 *)i;
    if ( v7 == 43 )
    {
      LODWORD(v8) = i + (((1 - HIDWORD(i)) >> 31) & 1);
      HIDWORD(v8) = HIDWORD(i) - 1;
      v9 = 0;
    }
    else
    {
      v10 = v7 == 45;
      if ( v7 == 45 )
      {
        LODWORD(v8) = i + (((1 - HIDWORD(i)) >> 31) & 1);
        HIDWORD(v8) = HIDWORD(i) - 1;
      }
      else
      {
        v8 = i;
      }

      v9 = v10;
    }

    v40 = strconv_ParseUint((string)v8, (int)s.str, s.len);
    tab = v40._r1.tab;
    r0 = v40._r0;
    data = (int *)v40._r1.data;
    if ( v40._r1.tab )
    {
      if ( (char *)v40._r1.tab != "`]-" )
      {
        runtime_panicdottypeI(v40._r1.tab, &RTYPE__ptr_strconv_NumError, (internal_abi_Type *)&RTYPE_error);
      }

      v14 = *((internal_abi_ITab **)v40._r1.data + 4);
      if ( strconv_ErrRange.tab == v14 )
      {
        v39 = runtime_ifaceeq(v14, *((void **)v40._r1.data + 5), strconv_ErrRange.data);
        data = (int *)v40._r1.data;
        v15 = !v39;
        tab = v40._r1.tab;
        r0 = v40._r0;
      }
      else
      {
        v15 = 1;
      }
    }
    else
    {
      v15 = 0;
    }

    if ( v15 )
    {
      if ( tab != (internal_abi_ITab *)"`]-" )
      {
        runtime_panicdottypeI(tab, &RTYPE__ptr_strconv_NumError, (internal_abi_Type *)&RTYPE_error);
      }

      data[1] = 8;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v32 = *data;
        runtime_gcWriteBarrier1();
        *v4 = v33;
      }

      *data = (int)"ParseInt";
      sa = (int)runtime_mallocgc(HIDWORD(i), nullptr, 0);
      runtime_memmove();
      v34 = sa;
      if ( HIDWORD(i) > -sa )
      {
        runtime_panicunsafestringlen();
      }

      v35 = v40._r1.data;
      *((_DWORD *)v40._r1.data + 3) = HIDWORD(i);
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v4 = v34;
        v4[1] = v35[2];
      }

      v35[2] = v34;
      err.tab = v40._r1.tab;
      err.data = v35;
    }
    else
    {
      len = s.len;
      if ( !s.len )
      {
        len = 32;
      }

      v17 = len - 33;
      v18 = 1 << (len - 33);
      v19 = 33 - len;
      v20 = 1u >> (33 - len);
      v21 = len - 1;
      v22 = 1 << v21;
      if ( v21 >= 256 )
      {
        v22 = 0;
      }

      if ( v17 >= 256 )
      {
        v18 = 0;
      }

      if ( v19 >= 256 )
      {
        v20 = 0;
      }

      v23 = v20 | v18;
      if ( v9 )
      {
        v25 = (_DWORD *)(v22 < (unsigned int)r0);
        if ( !((unsigned __int8)v25 & (HIDWORD(r0) == v23) | (HIDWORD(r0) > v23)) )
        {
LABEL_x410:
          err.tab = nullptr;
          err.data = nullptr;
          return err;
        }

        v41 = (uint8 *)runtime_mallocgc(HIDWORD(i), nullptr, 0);
        runtime_memmove();
        if ( HIDWORD(i) > -(int)v41 )
        {
          runtime_panicunsafestringlen();
        }

        p_strconv_NumError = (strconv_NumError *)runtime_newobject((internal_abi_Type *)&RTYPE_strconv_NumError);
        p_strconv_NumError->Func.len = 8;
        p_strconv_NumError->Func.str = (uint8 *)"ParseInt";
        p_strconv_NumError->Num.len = HIDWORD(i);
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier1();
          v27 = v41;
          *v25 = v41;
        }
        else
        {
          v27 = v41;
        }

        p_strconv_NumError->Num.str = v27;
        v28 = strconv_ErrRange.data;
        p_strconv_NumError->Err.tab = strconv_ErrRange.tab;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier1();
          *v25 = v28;
        }

        p_strconv_NumError->Err.data = v28;
        err.tab = (internal_abi_ITab *)"`]-";
        err.data = p_strconv_NumError;
      }
      else
      {
        v24 = (_DWORD *)(v22 <= (unsigned int)r0);
        if ( !((unsigned __int8)v24 & (HIDWORD(r0) == v23) | (HIDWORD(r0) > v23)) )
        {
          goto LABEL_x410;
        }

        v42 = (uint8 *)runtime_mallocgc(HIDWORD(i), nullptr, 0);
        runtime_memmove();
        if ( HIDWORD(i) > -(int)v42 )
        {
          runtime_panicunsafestringlen();
        }

        v29 = (strconv_NumError *)runtime_newobject((internal_abi_Type *)&RTYPE_strconv_NumError);
        v29->Func.len = 8;
        v29->Func.str = (uint8 *)"ParseInt";
        v29->Num.len = HIDWORD(i);
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier1();
          v30 = v42;
          *v24 = v42;
        }
        else
        {
          v30 = v42;
        }

        v29->Num.str = v30;
        v31 = strconv_ErrRange.data;
        v29->Err.tab = strconv_ErrRange.tab;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier1();
          *v24 = v31;
        }

        v29->Err.data = v31;
        err.tab = (internal_abi_ITab *)"`]-";
        err.data = v29;
      }
    }
  }
  else
  {
    v36 = (strconv_NumError *)runtime_newobject((internal_abi_Type *)&RTYPE_strconv_NumError);
    v36->Func.len = 8;
    v36->Func.str = (uint8 *)"ParseInt";
    v36->Num.len = 0;
    v36->Num.str = nullptr;
    v37 = strconv_ErrSyntax.data;
    v36->Err.tab = strconv_ErrSyntax.tab;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      *v4 = (int)v37;
    }

    v36->Err.data = v37;
    err.tab = (internal_abi_ITab *)"`]-";
    err.data = v36;
  }

  return err;
}
