// net.parseNSSConf
net_nssConf_0 *__gostk net_parseNSSConf(net_file_0 *f)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  uint8 *str; // r0
  _BOOL4 ok; // r1
  __int32 len; // r2
  unsigned int v7; // r1
  uint8 *v8; // r0
  unsigned int v9; // r1
  unsigned __int8 *v10; // r0
  int v11; // r2
  int v12; // r3
  errors_errorString *p_errors_errorString; // r0
  net_nssConf_0 *v14; // r2
  int v15; // r5
  int v16; // r6
  unsigned __int8 *v17; // r3
  int v18; // r2
  unsigned __int8 *v19; // r0
  int i; // r2
  int v21; // r0
  unsigned __int8 *v22; // r1
  __int32 v23; // r2
  int v24; // r6
  int v25; // r5
  int v26; // r4
  net_nssConf_0 *v27; // r3
  runtime_hmap *v28; // r1
  net_nssConf_0 *v29; // r0
  runtime_hmap *sources; // r0
  internal_abi_Type *v31; // r0
  unsigned int Hash; // r1
  unsigned int v33; // r2
  net_nssSource *Size; // r3
  net_nssSource *array; // r1
  net_nssSource **v36; // r3
  int v37; // r4
  int v38; // r4
  int v39; // r5
  errors_errorString *v40; // r0
  uint8 *v41; // r1
  net_nssConf_0 *v42; // r2
  errors_errorString *v43; // r0
  net_nssConf_0 *v44; // r2
  int v45; // r4
  int v46; // r5
  unsigned __int8 *v47; // r4
  string typ; // [sp+4h] [bp-A4h]
  retval_1D1EC4 h; // [sp+8h] [bp-A0h]
  string ha; // [sp+8h] [bp-A0h]
  internal_abi_Type *et; // [sp+14h] [bp-94h]
  runtime_slice v53; // [sp+18h] [bp-90h]
  string v54; // [sp+18h] [bp-90h]
  int v55; // [sp+28h] [bp-80h]
  unsigned int db; // [sp+2Ch] [bp-7Ch]
  unsigned __int32 src_len; // [sp+34h] [bp-74h]
  __int32 src_lena; // [sp+34h] [bp-74h]
  __int32 src_len_0; // [sp+38h] [bp-70h]
  unsigned __int32 v60; // [sp+3Ch] [bp-6Ch]
  unsigned int v61; // [sp+3Ch] [bp-6Ch]
  int bclose; // [sp+48h] [bp-60h]
  unsigned int v63; // [sp+4Ch] [bp-5Ch]
  uint8 *a1; // [sp+50h] [bp-58h]
  unsigned __int8 *a1_4; // [sp+54h] [bp-54h]
  unsigned __int8 *s; // [sp+58h] [bp-50h]
  unsigned __int8 *s_4; // [sp+5Ch] [bp-4Ch]
  unsigned __int8 *v68; // [sp+64h] [bp-44h]
  uint8 *v69; // [sp+68h] [bp-40h]
  net_nssConf_0 *conf; // [sp+70h] [bp-38h]
  int v71; // [sp+74h] [bp-34h] BYREF
  int v72; // [sp+78h] [bp-30h]
  int v73; // [sp+7Ch] [bp-2Ch]
  _DWORD src[5]; // [sp+80h] [bp-28h] BYREF
  error_0 (*fn[3])(string); // [sp+94h] [bp-14h] BYREF
  internal_abi_Type *v76; // [sp+A0h] [bp-8h]
  unsigned __int8 *v77; // [sp+A4h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  conf = (net_nssConf_0 *)runtime_newobject((internal_abi_Type *)&RTYPE_net_nssConf);
  h = net__ptr_file_readLine(f);
  str = h.s.str;
  ok = h.ok;
  len = h.s.len;

LABEL_x1210:
  if ( !ok )
  {
    return conf;
  }

  v60 = len;
  v69 = str;
  internal_bytealg_IndexByteString();
  v7 = *(_DWORD *)&h.ok;
  if ( *(_DWORD *)&h.ok == -1 )
  {
    v7 = v60;
  }

  else if ( v60 < *(_DWORD *)&h.ok )
  {
    runtime_panicSliceAlen();
  }

  v8 = v69;
  while ( v7 )
  {
    v11 = *v8;
    if ( v11 != 32 && v11 != 9 && v11 != 10 && v11 != 13 )
    {
      break;
    }

    v8 += ((int)(1 - v7--) >> 31) & 1;
  }

  while ( 1 )
  {
    if ( !v7 )
    {
LABEL_x11F8:
      h = net__ptr_file_readLine(f);
      str = h.s.str;
      ok = h.ok;
      len = h.s.len;
      goto LABEL_x1210;
    }

    v12 = v8[v7 - 1];
    if ( v12 != 32 && v12 != 9 && v12 != 10 && v12 != 13 )
    {
      break;
    }

    --v7;
  }

  s_4 = v8;
  v61 = v7;
  internal_bytealg_IndexByteString();
  v9 = *(_DWORD *)&h.ok;
  if ( *(_DWORD *)&h.ok == -1 )
  {
    p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    p_errors_errorString->s.len = 16;
    p_errors_errorString->s.str = (uint8 *)"no colon on line";
    v14 = conf;
    conf->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v1 = p_errors_errorString;
      v1[1] = v14->err.data;
    }

    v14->err.data = p_errors_errorString;
    return v14;
  }
  else
  {
    if ( v61 < *(_DWORD *)&h.ok )
    {
      runtime_panicSliceAlen();
    }

    v10 = s_4;
    while ( v9 )
    {
      v15 = *v10;
      if ( v15 != 32 && v15 != 9 && v15 != 10 && v15 != 13 )
      {
        break;
      }

      v10 += ((int)(1 - v9--) >> 31) & 1;
    }

    while ( v9 )
    {
      v16 = v10[v9 - 1];
      if ( v16 != 32 && v16 != 9 && v16 != 10 && v16 != 13 )
      {
        break;
      }

      --v9;
    }

    if ( v61 < *(_DWORD *)&h.ok + 1 )
    {
      runtime_panicSliceB();
    }

    db = v9;
    s = v10;
    v17 = &s_4[(*(_DWORD *)&h.ok + 1) & ((int)(1 - (v61 - *(_DWORD *)&h.ok)) >> 31)];
    v18 = v61 - *(_DWORD *)&h.ok - 1;
    while ( 2 )
    {
      while ( v18 )
      {
        v38 = *v17;
        if ( v38 != 32 && v38 != 9 && v38 != 10 && v38 != 13 )
        {
          break;
        }

        v17 += ((1 - v18--) >> 31) & 1;
      }

      while ( 1 )
      {
        if ( !v18 )
        {
          goto LABEL_x11F8;
        }

        v39 = v17[v18 - 1];
        if ( v39 != 32 && v39 != 9 && v39 != 10 && v39 != 13 )
        {
          break;
        }

        --v18;
      }

      a1_4 = v17;
      src_len = v18;
      internal_bytealg_IndexByteString();
      if ( *(_DWORD *)&h.ok == -1 )
      {
        v21 = 0;
        v22 = nullptr;
        v23 = src_len;
      }
      else
      {
        if ( src_len < *(_DWORD *)&h.ok )
        {
          runtime_panicSliceAlen();
        }

        if ( src_len < *(_DWORD *)&h.ok + 1 )
        {
          runtime_panicSliceB();
        }

        v19 = &a1_4[(*(_DWORD *)&h.ok + 1) & ((int)(1 - (src_len - *(_DWORD *)&h.ok)) >> 31)];
        for ( i = src_len - *(_DWORD *)&h.ok - 1; i; --i )
        {
          v45 = *v19;
          if ( v45 != 32 && v45 != 9 && v45 != 10 && v45 != 13 )
          {
            break;
          }

          v19 += ((1 - i) >> 31) & 1;
        }

        while ( i )
        {
          v46 = v19[i - 1];
          if ( v46 != 32 && v46 != 9 && v46 != 10 && v46 != 13 )
          {
            break;
          }

          --i;
        }

        v47 = v19;
        v21 = i;
        v23 = *(_DWORD *)&h.ok;
        v22 = v47;
      }

      src_len_0 = v23;
      if ( !v21 )
      {
        v24 = 0;
        v25 = 0;
        v26 = 0;
        goto LABEL_x15E8;
      }

      if ( *v22 != 91 )
      {
        v24 = 0;
        v25 = 0;
        v26 = 0;

LABEL_x15E8:
        src_lena = v21;
        v77 = v22;
        v27 = conf;
        if ( !conf->sources )
        {
          v28 = runtime_makemap_small();
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *v1 = v28;
            v29 = conf;
            v1[1] = conf->sources;
          }
          else
          {
            v29 = conf;
          }

          v29->sources = (map_string__slice_net_nssSource_0)v28;
          v23 = src_len_0;
          v27 = v29;
        }

        sources = (runtime_hmap *)v27->sources;
        src[0] = a1_4;
        src[1] = v23;
        src[2] = v26;
        src[3] = v25;
        src[4] = v24;
        et = (internal_abi_Type *)runtime_mapassign_faststr(
                                    (internal_abi_MapType *)&RTYPE_map_string__slice_net_nssSource,
                                    sources,
                                    (string)__PAIR64__(db, (unsigned int)s));
        v31 = et;
        Hash = et->Hash;
        v33 = et->PtrBytes + 1;
        Size = (net_nssSource *)et->Size_;
        if ( Hash < v33 )
        {
          v76 = et;
          v53 = runtime_growslice(Size, v33, Hash, 1, (internal_abi_Type *)&RTYPE_net_nssSource);
          array = (net_nssSource *)v53.array;
          v33 = v53.len;
          v36 = (net_nssSource **)v76;
          v76->Hash = v53.cap;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *v1 = array;
            v1[1] = *v36;
          }

          *v36 = array;
          v31 = (internal_abi_Type *)v36;
          Size = array;
        }

        v31->PtrBytes = v33;
        v37 = 20 * v33 - 20;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          fn[2] = (error_0 (*)(string))((char *)Size + v37);
          runtime_wbMove((internal_abi_Type *)&RTYPE_net_nssSource, (char *)Size + v37, src);
        }

        ((void (*)(void))loc_8F0AC)();
        v18 = src_lena;
        v17 = v77;
        continue;
      }

      break;
    }

    v63 = v21;
    v68 = v22;
    internal_bytealg_IndexByteString();
    if ( *(_DWORD *)&h.ok == -1 )
    {
      v43 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      v43->s.len = 26;
      v43->s.str = (uint8 *)"unclosed criterion bracket";
      v44 = conf;
      conf->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v1 = v43;
        v1[1] = v44->err.data;
      }

      v44->err.data = v43;
      return v44;
    }
    else
    {
      if ( v63 < *(_DWORD *)&h.ok )
      {
        runtime_panicSliceAlen();
      }

      if ( !*(_DWORD *)&h.ok )
      {
        runtime_panicSliceB();
      }

      bclose = *(_DWORD *)&h.ok;
      v71 = 0;
      v72 = 0;
      v73 = 0;
      v55 = *(_DWORD *)&h.ok - 1;
      a1 = &v68[((1 - *(_DWORD *)&h.ok) >> 31) & 1];
      fn[0] = net_parseNSSConf_parseCriteria_func1;
      fn[1] = (error_0 (*)(string))&v71;
      typ.str = a1;
      typ.len = *(_DWORD *)&h.ok - 1;
      if ( !(unsigned int)net_foreachField(typ, fn).tab )
      {
        if ( v63 < bclose + 1 )
        {
          runtime_panicSliceB();
        }

        v26 = v71;
        v25 = v72;
        v24 = v73;
        v22 = &v68[(bclose + 1) & ((int)(1 - (v63 - bclose)) >> 31)];
        v21 = v63 - bclose - 1;
        v23 = src_len_0;
        goto LABEL_x15E8;
      }

      ha.str = (uint8 *)"invalid criteria: ";
      ha.len = 18;
      v54 = runtime_concatstring2(nullptr, ha, (string)__PAIR64__(v55, (unsigned int)a1));
      v40 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      v40->s.len = v54.len;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier3();
        v41 = v54.str;
        *v1 = v54.str;
        v1[1] = v40;
        v42 = conf;
        v1[2] = conf->err.data;
      }
      else
      {
        v41 = v54.str;
        v42 = conf;
      }

      v40->s.str = v41;
      v42->err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      v42->err.data = v40;
      return v42;
    }
  }
}
