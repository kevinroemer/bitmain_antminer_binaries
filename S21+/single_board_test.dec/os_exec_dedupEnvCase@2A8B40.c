// os/exec.dedupEnvCase
retval_2A8B40 __gostk os_exec_dedupEnvCase(bool caseInsensitive, bool nulOK, _slice_string env)
{
  int v3; // r10
  int v4; // r1
  signed __int32 len; // r3
  signed __int32 v6; // r1
  string *v7; // r2
  signed __int32 v8; // r3
  unsigned __int32 v9; // r4
  internal_abi_ITab *v10; // r5
  errors_errorString *p_errors_errorString; // r6
  unsigned __int32 v12; // r7
  uint8 *str; // r9
  _DWORD *v14; // r8
  _BOOL4 v15; // lr
  int v16; // r4
  int v17; // r3
  string *v18; // r0
  internal_abi_Type **v19; // r1
  int v20; // r0
  _DWORD *v21; // r2
  int v22; // r5
  uint8 *v23; // r2
  int v24; // r0
  string *array; // r2
  int v26; // r3
  int v27; // r4
  uint8 *v28; // r5
  signed __int32 i; // r0
  unsigned int v30; // r7
  string *v31; // r8
  uint8 *v32; // r9
  __int32 v33; // r12
  string *v34; // lr
  uint8 *v35; // r6
  uint8 **v36; // r8
  string et; // [sp+4h] [bp-C8h]
  string cap; // [sp+Ch] [bp-C0h]
  runtime_hmap *num; // [sp+10h] [bp-BCh]
  runtime_slice v40; // [sp+18h] [bp-B4h]
  runtime_slice v41; // [sp+18h] [bp-B4h]
  signed __int32 out_len; // [sp+28h] [bp-A4h]
  unsigned __int32 out_cap_0; // [sp+2Ch] [bp-A0h]
  int v44; // [sp+34h] [bp-98h]
  internal_abi_ITab *err_tab; // [sp+38h] [bp-94h]
  signed __int32 v46; // [sp+3Ch] [bp-90h]
  __int32 v47; // [sp+3Ch] [bp-90h]
  runtime_hmap *saw; // [sp+40h] [bp-8Ch]
  string *oldPtr; // [sp+44h] [bp-88h]
  uint8 *k_str; // [sp+48h] [bp-84h]
  errors_errorString *err_data; // [sp+50h] [bp-7Ch]
  string *v52; // [sp+54h] [bp-78h]
  string *v53; // [sp+58h] [bp-74h]
  char v54; // [sp+5Ch] [bp-70h] BYREF
  runtime_hmap h; // [sp+B0h] [bp-1Ch] BYREF
  retval_2A8B40 result; // [sp+E0h] [bp+14h]

  v4 = *(_DWORD *)(v3 + 8);
  v53 = (string *)runtime_makeslice((internal_abi_Type *)&RTYPE_string, 0, env.len);
  ((void (__fastcall *)(_DWORD, runtime_hmap *))loc_8ECB4)(0, &h);
  if ( env.len > 8 )
  {
    len = env.len;
  }
  else
  {
    ((void (*)(void))loc_8EC7C)();
    h.buckets = &v54;
  }

  num = runtime_makemap((internal_abi_MapType *)&RTYPE_map_string_bool, len, &h);
  saw = num;
  v6 = env.len;
  v7 = v53;
  v8 = env.len;
  v9 = 0;
  v10 = nullptr;
  p_errors_errorString = nullptr;
  while ( 1 )
  {
    err_data = p_errors_errorString;
    if ( v6 <= 0 )
    {
      break;
    }

    oldPtr = v7;
    out_cap_0 = v8;
    out_len = v9;
    err_tab = v10;
    v46 = v6 - 1;
    str = env.array[v6 - 1].str;
    k_str = str;
    v14 = (_DWORD *)env.array[v6 - 1].len;
    if ( nulOK )
    {
      v15 = 0;
    }
    else
    {
      internal_bytealg_IndexByteString();
      v15 = num != (runtime_hmap *)-1;
    }

    if ( v15 )
    {
      p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      p_errors_errorString->s.len = 39;
      p_errors_errorString->s.str = (uint8 *)"exec: environment variable contains NUL";
      v16 = out_cap_0;
      v17 = out_len;
      v18 = oldPtr;
      v19 = go_itab__ptr_errors_errorString_comma_error;
    }
    else
    {
      v20 = internal_stringslite_Index(
              (string)__PAIR64__((unsigned int)v14, (unsigned int)str),
              (string)(*(unsigned int *)asc_2A9074 | 0x100000000LL));
      if ( !v20 )
      {
        if ( !v14 )
        {
          runtime_panicSliceB();
        }

        et.str = &str[((1 - (int)v14) >> 31) & 1];
        et.len = (__int32)v14 - 1;
        v20 = internal_stringslite_Index(et, (string)(*(unsigned int *)asc_2A9074 | 0x100000000LL)) + 1;
      }

      if ( v20 >= 0 )
      {
        if ( v20 > (unsigned int)v14 )
        {
          runtime_panicSliceAlen();
        }

        if ( caseInsensitive )
        {
          cap = strings_ToLower((string)__PAIR64__(v20, (unsigned int)str));
          v20 = cap.len;
          str = cap.str;
        }

        v44 = v20;
        if ( *(_BYTE *)runtime_mapaccess1_faststr(
                         (internal_abi_MapType *)&RTYPE_map_string_bool,
                         saw,
                         (string)__PAIR64__(v20, (unsigned int)str)) )
        {
          v16 = out_cap_0;
          v17 = out_len;
          v18 = oldPtr;
          v19 = (internal_abi_Type **)v10;
        }
        else
        {
          *(_BYTE *)runtime_mapassign_faststr(
                      (internal_abi_MapType *)&RTYPE_map_string_bool,
                      saw,
                      (string)__PAIR64__(v44, (unsigned int)str)) = 1;
          v24 = v9 + 1;
          if ( out_cap_0 < v9 + 1 )
          {
            v41 = runtime_growslice(oldPtr, v9 + 1, out_cap_0, 1, (internal_abi_Type *)&RTYPE_string);
            array = (string *)v41.array;
            v24 = v41.len;
            v26 = v41.cap;
          }
          else
          {
            array = oldPtr;
            v26 = out_cap_0;
          }

          v27 = v24 - 1;
          array[v24 - 1].len = (__int32)v14;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            v28 = k_str;
            *v14 = k_str;
            v14[1] = array[v27].str;
          }
          else
          {
            v28 = k_str;
          }

          array[v27].str = v28;
          v16 = v26;
          v17 = v24;
          v18 = array;
          v19 = (internal_abi_Type **)err_tab;
        }
      }
      else
      {
        v21 = v14;
        if ( v14 )
        {
          v17 = v9 + 1;
          v16 = out_cap_0;
          if ( out_cap_0 < out_len + 1 )
          {
            v40 = runtime_growslice(oldPtr, out_len + 1, out_cap_0, 1, (internal_abi_Type *)&RTYPE_string);
            v17 = v40.len;
            v16 = v40.cap;
            v18 = (string *)v40.array;
            v21 = v14;
          }
          else
          {
            v18 = oldPtr;
          }

          v22 = v17 - 1;
          v18[v17 - 1].len = (__int32)v21;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            v23 = str;
            *v14 = str;
            v14[1] = v18[v22].str;
          }
          else
          {
            v23 = str;
          }

          v18[v22].str = v23;
        }
        else
        {
          v17 = v9;
          v16 = out_cap_0;
          v18 = oldPtr;
        }

        v19 = (internal_abi_Type **)err_tab;
      }
    }

    v7 = v18;
    v10 = (internal_abi_ITab *)v19;
    v6 = v46;
    v12 = v17;
    v8 = v16;
    v9 = v12;
  }

  for ( i = 0; i < (int)(v9 >> 1); ++i )
  {
    v30 = v9 - i - 1;
    v31 = &v7[i];
    v32 = v31->str;
    v33 = v31->len;
    if ( v9 <= v30 )
    {
      runtime_panicIndex();
    }

    v34 = &v7[v30];
    v35 = v34->str;
    v31->len = v34->len;
    v36 = *(uint8 ***)&runtime_writeBarrier.enabled;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v52 = &v7[v30];
      v47 = v33;
      runtime_gcWriteBarrier4();
      *v36 = v35;
      v36[1] = v7[i].str;
      v36[2] = v32;
      v36[3] = v7[v30].str;
      v33 = v47;
      v34 = v52;
    }

    v7[i].str = v35;
    v34->len = v33;
    v7[v30].str = v32;
    p_errors_errorString = err_data;
  }

  result._r0.array = v7;
  result._r0.len = v9;
  result._r0.cap = v8;
  result._r1.tab = v10;
  result._r1.data = p_errors_errorString;
  return result;
}
