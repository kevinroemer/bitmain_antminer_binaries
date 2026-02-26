// path/filepath.Rel
retval_F67F4 __gostk path_filepath_Rel(string basepath, string targpath)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  __int32 v5; // r0
  uint8 *v6; // r1
  __int32 v7; // r2
  uint8 *v8; // r3
  int v9; // r4
  int v10; // r5
  unsigned __int32 v11; // r0
  unsigned int v12; // r1
  errors_errorString *p_errors_errorString; // r0
  uint8 *v14; // r1
  uint8 *v15; // r3
  signed int v16; // r2
  unsigned int v17; // r4
  __int32 v18; // r5
  uint8 *v19; // r6
  unsigned __int32 v20; // r7
  unsigned __int32 v21; // r8
  unsigned int v22; // r12
  int v23; // lr
  uint8 *v24; // r7
  int len_low; // r8
  bool v26; // cc
  int v27; // r2
  unsigned int v28; // r1
  unsigned int v29; // r0
  uint8 *v30; // r2
  int i; // r4
  string path_4; // [sp+8h] [bp-80h]
  string path_4a; // [sp+8h] [bp-80h]
  string capa; // [sp+Ch] [bp-7Ch]
  string cap; // [sp+Ch] [bp-7Ch]
  char *a1; // [sp+10h] [bp-78h]
  string a2; // [sp+18h] [bp-70h]
  string a2a; // [sp+18h] [bp-70h]
  string v39; // [sp+28h] [bp-60h]
  string v40; // [sp+28h] [bp-60h]
  __int32 v41; // [sp+30h] [bp-58h]
  __int32 len; // [sp+34h] [bp-54h]
  int ti; // [sp+38h] [bp-50h]
  signed __int32 buf_len; // [sp+44h] [bp-44h]
  int seps; // [sp+48h] [bp-40h]
  int n; // [sp+4Ch] [bp-3Ch]
  int na; // [sp+4Ch] [bp-3Ch]
  int bi; // [sp+54h] [bp-34h]
  unsigned int v49; // [sp+58h] [bp-30h]
  unsigned int v50; // [sp+5Ch] [bp-2Ch]
  int v51; // [sp+64h] [bp-24h]
  unsigned __int32 v52; // [sp+68h] [bp-20h]
  uint8 *v53; // [sp+6Ch] [bp-1Ch]
  uint8 *str; // [sp+70h] [bp-18h]
  uint8 *v55; // [sp+7Ch] [bp-Ch]
  uint8 *v56; // [sp+80h] [bp-8h]
  retval_F67F4 result; // [sp+9Ch] [bp+14h]

  v4 = *(_DWORD *)(v3 + 8);
  capa = internal_filepathlite_Clean(basepath);
  len = capa.len;
  str = capa.str;
  cap = internal_filepathlite_Clean(targpath);
  v5 = cap.len;
  v41 = cap.len;
  v6 = cap.str;
  v53 = cap.str;
  v7 = len;
  if ( cap.len == len )
  {
    runtime_memequal();
    if ( LOBYTE(cap.len) )
    {
      result._r0.str = (uint8 *)".";
      result._r0.len = 1;
      result._r1.tab = nullptr;
      result._r1.data = nullptr;
      return result;
    }

    v5 = cap.len;
    v6 = cap.str;
    v7 = len;
  }

  if ( v7 == 1 )
  {
    v8 = str;
    if ( *str == 46 )
    {
      v7 = 0;
      v8 = nullptr;
    }
  }
  else
  {
    v8 = str;
  }

  if ( v7 )
  {
    v9 = *v8 == 47;
  }
  else
  {
    v9 = 0;
  }

  if ( v5 )
  {
    v10 = *v6 == 47;
  }
  else
  {
    v10 = 0;
  }

  if ( v9 != v10 || (v49 = v7, v55 = v8, runtime_memequal(), !LOBYTE(cap.len)) )
  {
    path_4.str = (uint8 *)"Rel: can't make ";
    path_4.len = 16;
    a2.str = (uint8 *)" relative to ";
    a2.len = 13;
    v39 = runtime_concatstring4(nullptr, path_4, targpath, a2, basepath);
    p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    p_errors_errorString->s.len = v39.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v14 = v39.str;
      *v2 = v39.str;
    }
    else
    {
      v14 = v39.str;
    }

    goto LABEL_x69D4;
  }

  v11 = 0;
  v12 = 0;
  while ( 1 )
  {
    v15 = v55;
    v16 = v49;
    v17 = v12;
    while ( (int)v12 < (int)v49 )
    {
      if ( v12 >= v49 )
      {
        runtime_panicIndex();
      }

      if ( v55[v12] == 47 )
      {
        break;
      }

      ++v12;
    }

    v18 = cap.len;
    v19 = cap.str;
    v20 = v11;
    while ( 1 )
    {
      v26 = v11 > cap.len;
      if ( (int)v11 >= cap.len )
      {
        break;
      }

      if ( v11 >= cap.len )
      {
        runtime_panicIndex();
      }

      if ( cap.str[v11] == 47 )
      {
        v26 = v11 > cap.len;
        break;
      }

      ++v11;
    }

    if ( v26 )
    {
      runtime_panicSliceAlen();
    }

    if ( v20 > v11 )
    {
      runtime_panicSliceB();
    }

    v21 = v11 - v20;
    if ( v12 > v49 )
    {
      runtime_panicSliceAlen();
    }

    if ( v17 > v12 )
    {
      runtime_panicSliceB();
    }

    v52 = v20;
    v22 = v12 - v17;
    v23 = v17 & ((int)(v17 - v12) >> 31);
    v24 = &v55[v23];
    if ( v12 - v17 == v21 )
    {
      bi = v12;
      ti = v11;
      v50 = v12 - v17;
      v51 = v17 & ((int)(v17 - v12) >> 31);
      v56 = &v55[v23];
      runtime_memequal();
      v12 = bi;
      v16 = v49;
      v15 = v55;
      v18 = cap.len;
      v19 = cap.str;
      v24 = v56;
      v22 = v50;
      v23 = v51;
      len_low = LOBYTE(cap.len);
      v11 = ti;
    }
    else
    {
      len_low = 0;
    }

    if ( !len_low )
    {
      break;
    }

    if ( (int)v12 < v16 )
    {
      ++v12;
    }

    if ( (int)v11 < v18 )
    {
      ++v11;
    }
  }

  if ( v22 == 2 && v15[v23] == 46 && v24[1] == 46 )
  {
    path_4a.str = (uint8 *)"Rel: can't make ";
    path_4a.len = 16;
    a2a.str = (uint8 *)" relative to ";
    a2a.len = 13;
    v40 = runtime_concatstring4(nullptr, path_4a, targpath, a2a, basepath);
    p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    p_errors_errorString->s.len = v40.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v14 = v40.str;
      MEMORY[0] = v40.str;
    }
    else
    {
      v14 = v40.str;
    }

LABEL_x69D4:
    p_errors_errorString->s.str = v14;
    result._r0 = 0;
    result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r1.data = p_errors_errorString;
    return result;
  }

  if ( v17 == v16 )
  {
    result._r0.str = &v19[v52 & ((int)(v52 - v18) >> 31)];
    result._r0.len = v18 - v52;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }
  else
  {
    internal_bytealg_CountString();
    seps = cap.len;
    v27 = 3 * cap.len + 2;
    if ( v52 != cap.len )
    {
      v27 = cap.len - v52 + 3 * cap.len + 3;
    }

    buf_len = v27;
    a1 = (char *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, v27, v27);
    v28 = buf_len;
    if ( buf_len <= 2 )
    {
      v29 = buf_len;
    }
    else
    {
      v29 = 2;
    }

    v30 = (uint8 *)a1;
    if ( a1 != ".." )
    {
      n = v29;
      runtime_memmove();
      v29 = n;
      v28 = buf_len;
      v30 = (uint8 *)a1;
    }

    for ( i = seps; i > 0; --i )
    {
      if ( v29 >= v28 )
      {
        runtime_panicIndex();
      }

      v30[v29] = 47;
      if ( ".." != (char *)&v30[(v29 + 1) & ((int)(1 - (v28 - v29)) >> 31)] )
      {
        na = v29;
        runtime_memmove();
        v29 = na;
        v28 = buf_len;
        v30 = (uint8 *)a1;
      }

      v29 += 3;
    }

    if ( v52 != v41 )
    {
      if ( v29 >= v28 )
      {
        runtime_panicIndex();
      }

      v30[v29] = 47;
      if ( &v53[v52 & ((int)(v52 - v41) >> 31)] != &v30[(v29 + 1) & ((int)(1 - (v28 - v29)) >> 31)] )
      {
        runtime_memmove();
        v28 = buf_len;
        v30 = (uint8 *)a1;
      }
    }

    result._r0 = runtime_slicebytetostring(nullptr, v30, v28);
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }

  return result;
}
