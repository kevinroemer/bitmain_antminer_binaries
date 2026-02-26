// mime.FormatMediaType
string __gostk mime_FormatMediaType(string t, map_string_string_0 param)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  uint8 *str; // r1
  __int32 len; // r2
  __int32 v7; // r0
  uint8 *v8; // r3
  _BOOL4 v9; // r4
  _BOOL4 v10; // r4
  signed __int32 cap; // r0
  signed __int32 v12; // r4
  uint8 *array; // r5
  signed __int32 v14; // r1
  _BYTE *v15; // r2
  signed __int32 v16; // r0
  signed __int32 v17; // r4
  uint8 *v18; // r5
  signed __int32 v19; // r0
  signed __int32 v20; // r4
  uint8 *v21; // r5
  int count; // r1
  int v23; // r0
  string *v24; // r1
  unsigned int v25; // r2
  unsigned int v26; // r0
  uint8 *v27; // r4
  __int32 v28; // r3
  unsigned int v29; // r5
  signed __int32 i; // r0
  int v31; // r2
  unsigned int v32; // r0
  signed __int32 v33; // r3
  _BYTE *v34; // r4
  signed __int32 v35; // r4
  _BYTE *v36; // r5
  signed __int32 v37; // r0
  signed __int32 v38; // r4
  uint8 *v39; // r5
  int v40; // r0
  unsigned int v41; // r1
  int j; // r2
  signed __int32 v43; // r4
  _BYTE *v44; // r5
  signed __int32 v45; // r5
  _BYTE *v46; // r6
  bool v47; // cc
  _BOOL4 v48; // r2
  signed __int32 v49; // r5
  _BYTE *v50; // r6
  unsigned int v51; // r2
  signed __int32 v52; // r2
  signed __int32 v53; // r6
  uint8 *v54; // r7
  signed __int32 v55; // r2
  signed __int32 v56; // r6
  uint8 *v57; // r7
  int v58; // r0
  unsigned int v59; // r1
  int v60; // r2
  unsigned int v61; // r3
  int v62; // r0
  signed __int32 v63; // r2
  signed __int32 v64; // r4
  uint8 *v65; // r5
  bool v66; // cc
  unsigned int r; // r3
  int pos; // r4
  retval_7D5F8 v69; // kr00_8
  uint8 v70; // r4
  _BOOL4 v71; // r5
  int v72; // r5
  signed __int32 v73; // r6
  signed __int32 v74; // r8
  uint8 *v75; // r9
  signed __int32 v76; // r3
  _BYTE *v77; // r4
  uint8 v78; // r2
  char v79; // r5
  signed __int32 v80; // r7
  _BYTE *v81; // r8
  char v82; // r2
  signed __int32 v83; // r4
  _BYTE *v84; // r5
  int v85; // r7
  int v86; // r7
  signed __int32 v87; // r8
  int v88; // r12
  uint8 *v89; // lr
  signed __int32 v90; // r3
  _BYTE *v91; // r4
  int v92; // r0
  signed __int32 v93; // r2
  signed __int32 v94; // r7
  uint8 *v95; // r8
  signed __int32 v96; // r1
  _BYTE *v97; // r2
  slices_pdqsortOrdered_go_shape_string_::_param10 s; // [sp+4h] [bp-100h]
  string sd; // [sp+4h] [bp-100h]
  string sc; // [sp+4h] [bp-100h]
  string se; // [sp+4h] [bp-100h]
  string sf; // [sp+4h] [bp-100h]
  string sg; // [sp+4h] [bp-100h]
  string sh; // [sp+4h] [bp-100h]
  string sb; // [sp+4h] [bp-100h]
  string si; // [sp+4h] [bp-100h]
  string sk; // [sp+4h] [bp-100h]
  string sl; // [sp+4h] [bp-100h]
  string sj; // [sp+4h] [bp-100h]
  string sm; // [sp+4h] [bp-100h]
  string sa; // [sp+4h] [bp-100h]
  string sn; // [sp+4h] [bp-100h]
  string so; // [sp+4h] [bp-100h]
  string sp; // [sp+4h] [bp-100h]
  string sq; // [sp+4h] [bp-100h]
  string sr; // [sp+4h] [bp-100h]
  string ss; // [sp+4h] [bp-100h]
  string st; // [sp+4h] [bp-100h]
  string su; // [sp+4h] [bp-100h]
  string sv; // [sp+4h] [bp-100h]
  int sep_4d; // [sp+10h] [bp-F4h]
  int sep_4e; // [sp+10h] [bp-F4h]
  int sep_4; // [sp+10h] [bp-F4h]
  int sep_4a; // [sp+10h] [bp-F4h]
  int sep_4b; // [sp+10h] [bp-F4h]
  int sep_4c; // [sp+10h] [bp-F4h]
  int sep_4f; // [sp+10h] [bp-F4h]
  int sep_4g; // [sp+10h] [bp-F4h]
  retval_9261C v129; // [sp+14h] [bp-F0h]
  int *v130; // [sp+14h] [bp-F0h]
  runtime_slice v131; // [sp+18h] [bp-ECh]
  runtime_slice v132; // [sp+18h] [bp-ECh]
  runtime_slice v133; // [sp+18h] [bp-ECh]
  runtime_slice v134; // [sp+18h] [bp-ECh]
  runtime_slice v135; // [sp+18h] [bp-ECh]
  runtime_slice v136; // [sp+18h] [bp-ECh]
  runtime_slice v137; // [sp+18h] [bp-ECh]
  runtime_slice v138; // [sp+18h] [bp-ECh]
  runtime_slice v139; // [sp+18h] [bp-ECh]
  runtime_slice v140; // [sp+18h] [bp-ECh]
  runtime_slice v141; // [sp+18h] [bp-ECh]
  runtime_slice v142; // [sp+18h] [bp-ECh]
  runtime_slice v143; // [sp+18h] [bp-ECh]
  runtime_slice v144; // [sp+18h] [bp-ECh]
  runtime_slice v145; // [sp+18h] [bp-ECh]
  runtime_slice v146; // [sp+18h] [bp-ECh]
  runtime_slice v147; // [sp+18h] [bp-ECh]
  runtime_slice v148; // [sp+18h] [bp-ECh]
  runtime_slice v149; // [sp+18h] [bp-ECh]
  runtime_slice v150; // [sp+18h] [bp-ECh]
  runtime_slice v151; // [sp+18h] [bp-ECh]
  runtime_slice v152; // [sp+18h] [bp-ECh]
  uint8 ch; // [sp+29h] [bp-DBh]
  char v154; // [sp+2Ah] [bp-DAh]
  int v155; // [sp+2Ch] [bp-D8h]
  int offset; // [sp+50h] [bp-B4h]
  unsigned int v157; // [sp+54h] [bp-B0h]
  int index; // [sp+58h] [bp-ACh]
  signed __int32 attrs_len; // [sp+60h] [bp-A4h]
  signed __int32 attrs_lena; // [sp+60h] [bp-A4h]
  int oldCapa; // [sp+64h] [bp-A0h]
  int oldCap; // [sp+64h] [bp-A0h]
  __int32 v163; // [sp+68h] [bp-9Ch]
  __int32 sub_len; // [sp+6Ch] [bp-98h]
  __int32 v165; // [sp+70h] [bp-94h]
  signed __int32 v166; // [sp+74h] [bp-90h]
  signed __int32 v167; // [sp+74h] [bp-90h]
  signed __int32 v168; // [sp+74h] [bp-90h]
  signed __int32 v169; // [sp+74h] [bp-90h]
  signed __int32 v170; // [sp+78h] [bp-8Ch]
  signed __int32 v171; // [sp+78h] [bp-8Ch]
  signed __int32 v172; // [sp+78h] [bp-8Ch]
  int v173; // [sp+78h] [bp-8Ch]
  signed __int32 v174; // [sp+7Ch] [bp-88h]
  signed __int32 v175; // [sp+7Ch] [bp-88h]
  signed __int32 v176; // [sp+7Ch] [bp-88h]
  unsigned int v177; // [sp+80h] [bp-84h]
  strings_Builder b; // [sp+A8h] [bp-5Ch] BYREF
  string *v179; // [sp+B8h] [bp-4Ch]
  uint8 *attribute_str; // [sp+BCh] [bp-48h]
  uint8 *sub_str; // [sp+C0h] [bp-44h]
  uint8 *v182; // [sp+C4h] [bp-40h]
  string *v183; // [sp+C8h] [bp-3Ch]
  void *oldPtr; // [sp+CCh] [bp-38h]
  uint8 *v185; // [sp+D0h] [bp-34h]
  runtime_hiter it; // [sp+D4h] [bp-30h] BYREF
  string result; // [sp+114h] [bp+10h]

  v4 = *(_DWORD *)(v3 + 8);
  memset(&b, 0, sizeof(b));
  v129 = internal_stringslite_Cut(t, (string)(*(unsigned int *)asc_24801C | 0x100000000LL));
  str = v129.after.str;
  len = v129.after.len;
  if ( v129.found )
  {
    sub_len = v129.after.len;
    sub_str = v129.after.str;
    v7 = v129.before.len;
    v8 = v129.before.str;
    if ( v129.before.len )
    {
      sep_4d = strings_IndexFunc(v129.before, (funcint32_bool)&::param);
      str = sub_str;
      len = v129.after.len;
      v8 = v129.before.str;
      v9 = sep_4d < 0;
      v7 = v129.before.len;
    }
    else
    {
      v9 = 0;
    }

    if ( !v9 )
    {
      goto LABEL_x47AEC;
    }

    if ( len )
    {
      sep_4e = strings_IndexFunc((string)__PAIR64__(len, (unsigned int)str), (funcint32_bool)&::param);
      v8 = v129.before.str;
      v10 = sep_4e < 0;
      v7 = v129.before.len;
    }
    else
    {
      v10 = 0;
    }

    if ( !v10 )
    {
LABEL_x47AEC:
      result.str = nullptr;
      result.len = 0;
      return result;
    }

    sep_4 = strings_ToLower((string)__PAIR64__(v7, (unsigned int)v8)).len;
    b.addr = &b;
    cap = b.buf.cap;
    v12 = sep_4 + b.buf.len;
    array = b.buf.array;
    if ( b.buf.cap < (unsigned int)(sep_4 + b.buf.len) )
    {
      v131 = runtime_growslice(b.buf.array, sep_4 + b.buf.len, b.buf.cap, sep_4, (internal_abi_Type *)&RTYPE_uint8);
      array = (uint8 *)v131.array;
      v12 = v131.len;
      cap = v131.cap;
    }

    v174 = cap;
    v185 = array;
    runtime_memmove();
    b.buf.len = v12;
    b.buf.cap = v174;
    b.buf.array = v185;
    if ( b.addr )
    {
      if ( b.addr != &b )
      {
        goto LABEL_x48D88;
      }
    }
    else
    {
      b.addr = &b;
    }

    v14 = b.buf.len + 1;
    v15 = b.buf.array;
    if ( b.buf.cap < (unsigned int)(b.buf.len + 1) )
    {
      v132 = runtime_growslice(b.buf.array, b.buf.len + 1, b.buf.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
      v15 = v132.array;
      v14 = v132.len;
      b.buf.cap = v132.cap;
      b.buf.array = (uint8 *)v132.array;
    }

    b.buf.len = v14;
    v15[v14 - 1] = 47;
    sep_4a = strings_ToLower((string)__PAIR64__(sub_len, (unsigned int)sub_str)).len;
    if ( b.addr )
    {
      if ( b.addr != &b )
      {
        goto LABEL_x48D74;
      }
    }
    else
    {
      b.addr = &b;
    }

    v16 = b.buf.cap;
    v17 = b.buf.len + sep_4a;
    v18 = b.buf.array;
    if ( b.buf.cap < (unsigned int)(b.buf.len + sep_4a) )
    {
      v133 = runtime_growslice(b.buf.array, b.buf.len + sep_4a, b.buf.cap, sep_4a, (internal_abi_Type *)&RTYPE_uint8);
      v18 = (uint8 *)v133.array;
      v17 = v133.len;
      v16 = v133.cap;
    }

    v175 = v16;
    v185 = v18;
    runtime_memmove();
    b.buf.len = v17;
    b.buf.cap = v175;
    b.buf.array = v185;
  }
  else
  {
    if ( !t.len || strings_IndexFunc(t, (funcint32_bool)&::param) >= 0 )
    {
      result.str = nullptr;
      result.len = 0;
      return result;
    }

    sep_4b = strings_ToLower(t).len;
    b.addr = &b;
    v19 = b.buf.cap;
    v20 = sep_4b + b.buf.len;
    v21 = b.buf.array;
    if ( b.buf.cap < (unsigned int)(sep_4b + b.buf.len) )
    {
      v134 = runtime_growslice(b.buf.array, sep_4b + b.buf.len, b.buf.cap, sep_4b, (internal_abi_Type *)&RTYPE_uint8);
      v21 = (uint8 *)v134.array;
      v20 = v134.len;
      v19 = v134.cap;
    }

    v185 = v21;
    v170 = v19;
    runtime_memmove();
    b.buf.len = v20;
    b.buf.cap = v170;
    b.buf.array = v185;
  }

  if ( param )
  {
    count = param->count;
  }
  else
  {
    count = 0;
  }

  oldCapa = count;
  oldPtr = runtime_makeslice((internal_abi_Type *)&RTYPE_string, 0, count);
  ((void (__fastcall *)(_DWORD, runtime_hiter *))loc_8ECA0)(0, &it);
  runtime_mapiterinit((internal_abi_MapType *)&RTYPE_map_string_string, (runtime_hmap *)param, &it);
  v23 = 0;
  v24 = (string *)oldPtr;
  v25 = oldCapa;
  while ( it.key )
  {
    v26 = v23 + 1;
    v27 = *(uint8 **)it.key;
    v28 = *((_DWORD *)it.key + 1);
    if ( v25 < v26 )
    {
      v165 = *((_DWORD *)it.key + 1);
      v182 = *(uint8 **)it.key;
      v135 = runtime_growslice(v24, v26, v25, 1, (internal_abi_Type *)&RTYPE_string);
      v24 = (string *)v135.array;
      v26 = v135.len;
      v25 = v135.cap;
      v28 = v165;
      v27 = v182;
    }

    attrs_len = v26;
    oldCap = v25;
    v29 = v26 - 1;
    v24[v26 - 1].len = v28;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = v27;
      v2[1] = v24[v29].str;
    }

    v179 = v24;
    v24[v29].str = v27;
    runtime_mapiternext(&it);
    v23 = attrs_len;
    v24 = v179;
    v25 = oldCap;
  }

  attrs_lena = v23;
  v183 = v24;
  s.array = (go_shape_string *)slices__dict_pdqsortOrdered_string_;
  *(_QWORD *)&s.len = __PAIR64__(v23, (unsigned int)v24);
  slices_pdqsortOrdered_go_shape_string_(s, v25, 0, v23);
  for ( i = 0; i < attrs_lena; i = v176 + 1 )
  {
    v176 = i;
    attribute_str = v183[i].str;
    v163 = v183[i].len;
    v130 = (int *)runtime_mapaccess1_faststr(
                    (internal_abi_MapType *)&RTYPE_map_string_string,
                    (runtime_hmap *)param,
                    (string)__PAIR64__(v163, (unsigned int)attribute_str));
    v31 = v130[1];
    v32 = *v130;
    if ( b.addr )
    {
      if ( b.addr != &b )
      {
        goto LABEL_x48D4C;
      }
    }
    else
    {
      b.addr = &b;
    }

    v155 = v31;
    v177 = v32;
    v33 = b.buf.len + 1;
    v34 = b.buf.array;
    if ( b.buf.cap < (unsigned int)(b.buf.len + 1) )
    {
      v136 = runtime_growslice(b.buf.array, b.buf.len + 1, b.buf.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
      v34 = v136.array;
      v33 = v136.len;
      b.buf.cap = v136.cap;
      b.buf.array = (uint8 *)v136.array;
    }

    b.buf.len = v33;
    v34[v33 - 1] = 59;
    if ( b.addr )
    {
      if ( b.addr != &b )
      {
        goto LABEL_x48D38;
      }
    }
    else
    {
      b.addr = &b;
    }

    v35 = b.buf.len + 1;
    v36 = b.buf.array;
    if ( b.buf.cap < (unsigned int)(b.buf.len + 1) )
    {
      v137 = runtime_growslice(b.buf.array, b.buf.len + 1, b.buf.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
      v36 = v137.array;
      v35 = v137.len;
      b.buf.cap = v137.cap;
      b.buf.array = (uint8 *)v137.array;
    }

    b.buf.len = v35;
    v36[v35 - 1] = 32;
    if ( !v163
      || strings_IndexFunc((string)__PAIR64__(v163, (unsigned int)attribute_str), (funcint32_bool)&::param) >= 0 )
    {
      result.str = nullptr;
      result.len = 0;
      return result;
    }

    sep_4c = strings_ToLower((string)__PAIR64__(v163, (unsigned int)attribute_str)).len;
    if ( b.addr )
    {
      if ( b.addr != &b )
      {
        goto LABEL_x48D24;
      }
    }
    else
    {
      b.addr = &b;
    }

    v37 = b.buf.cap;
    v38 = b.buf.len + sep_4c;
    v39 = b.buf.array;
    if ( b.buf.cap < (unsigned int)(b.buf.len + sep_4c) )
    {
      v138 = runtime_growslice(b.buf.array, b.buf.len + sep_4c, b.buf.cap, sep_4c, (internal_abi_Type *)&RTYPE_uint8);
      v39 = (uint8 *)v138.array;
      v38 = v138.len;
      v37 = v138.cap;
    }

    v171 = v37;
    v185 = v39;
    runtime_memmove();
    b.buf.len = v38;
    b.buf.cap = v171;
    b.buf.array = v185;
    v40 = v155;
    v41 = v177;
    for ( j = 0; ; j = pos )
    {
      v173 = j;
      v66 = j < v40;
      if ( j >= v40 )
      {
        break;
      }

      r = *(unsigned __int8 *)(v41 + j);
      if ( r >= 128 )
      {
        v69 = runtime_decoderune((string)__PAIR64__(v40, v41), j);
        pos = v69.pos;
        r = v69.r;
        v40 = v155;
        v41 = v177;
        j = v173;
      }
      else
      {
        pos = j + 1;
      }

      if ( r - 32 > 94 && r != 9 )
      {
        v66 = j < v40;
        break;
      }
    }

    if ( v66 )
    {
      if ( b.addr )
      {
        if ( b.addr != &b )
        {
          goto LABEL_x48D10;
        }
      }
      else
      {
        b.addr = &b;
      }

      v43 = b.buf.len + 1;
      v44 = b.buf.array;
      if ( b.buf.cap < (unsigned int)(b.buf.len + 1) )
      {
        v139 = runtime_growslice(b.buf.array, b.buf.len + 1, b.buf.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
        v44 = v139.array;
        v43 = v139.len;
        b.buf.cap = v139.cap;
        b.buf.array = (uint8 *)v139.array;
        v40 = v155;
        v41 = v177;
        j = v173;
      }

      b.buf.len = v43;
      v44[v43 - 1] = 42;
    }

    if ( b.addr )
    {
      if ( b.addr != &b )
      {
        goto LABEL_x48CFC;
      }
    }
    else
    {
      b.addr = &b;
    }

    v45 = b.buf.len + 1;
    v46 = b.buf.array;
    if ( b.buf.cap < (unsigned int)(b.buf.len + 1) )
    {
      v140 = runtime_growslice(b.buf.array, b.buf.len + 1, b.buf.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
      v46 = v140.array;
      v45 = v140.len;
      b.buf.cap = v140.cap;
      b.buf.array = (uint8 *)v140.array;
      v47 = v173 < v155;
      v40 = v155;
      v41 = v177;
    }
    else
    {
      v47 = j < v40;
    }

    b.buf.len = v45;
    v46[v45 - 1] = 61;
    if ( !v47 )
    {
      if ( v40 )
      {
        sep_4f = strings_IndexFunc((string)__PAIR64__(v40, v41), (funcint32_bool)&::param);
        v41 = v177;
        v48 = sep_4f < 0;
        v40 = v155;
      }
      else
      {
        v48 = 0;
      }

      if ( !v48 )
      {
        if ( b.addr )
        {
          if ( b.addr != &b )
          {
            sa.str = (uint8 *)&RTYPE_string;
            sa.len = (__int32)&stru_375928;
            runtime_gopanic((interface__0)sa);

LABEL_x48CFC:
            sn.str = (uint8 *)&RTYPE_string;
            sn.len = (__int32)&stru_375928;
            runtime_gopanic((interface__0)sn);

LABEL_x48D10:
            so.str = (uint8 *)&RTYPE_string;
            so.len = (__int32)&stru_375928;
            runtime_gopanic((interface__0)so);

LABEL_x48D24:
            sp.str = (uint8 *)&RTYPE_string;
            sp.len = (__int32)&stru_375928;
            runtime_gopanic((interface__0)sp);

LABEL_x48D38:
            sq.str = (uint8 *)&RTYPE_string;
            sq.len = (__int32)&stru_375928;
            runtime_gopanic((interface__0)sq);

LABEL_x48D4C:
            sr.str = (uint8 *)&RTYPE_string;
            sr.len = (__int32)&stru_375928;
            runtime_gopanic((interface__0)sr);
            ss.str = (uint8 *)&RTYPE_string;
            ss.len = (__int32)&stru_375928;
            runtime_gopanic((interface__0)ss);

LABEL_x48D74:
            st.str = (uint8 *)&RTYPE_string;
            st.len = (__int32)&stru_375928;
            runtime_gopanic((interface__0)st);

LABEL_x48D88:
            su.str = (uint8 *)&RTYPE_string;
            su.len = (__int32)&stru_375928;
            runtime_gopanic((interface__0)su);
            sv.str = (uint8 *)&RTYPE_string;
            sv.len = (__int32)&stru_375928;
            runtime_gopanic((interface__0)sv);
          }
        }
        else
        {
          b.addr = &b;
        }

        v49 = b.buf.len + 1;
        v50 = b.buf.array;
        if ( b.buf.cap < (unsigned int)(b.buf.len + 1) )
        {
          v141 = runtime_growslice(b.buf.array, b.buf.len + 1, b.buf.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
          v50 = v141.array;
          v49 = v141.len;
          b.buf.cap = v141.cap;
          b.buf.array = (uint8 *)v141.array;
          v40 = v155;
          v41 = v177;
        }

        b.buf.len = v49;
        v50[v49 - 1] = 34;
        v51 = 0;
        v46 = nullptr;
        goto LABEL_x48990;
      }

      if ( !b.addr )
      {
        b.addr = &b;

LABEL_x482A0:
        v52 = b.buf.cap;
        v53 = v40 + b.buf.len;
        v54 = b.buf.array;
        if ( b.buf.cap < (unsigned int)(v40 + b.buf.len) )
        {
          v142 = runtime_growslice(b.buf.array, v40 + b.buf.len, b.buf.cap, v40, (internal_abi_Type *)&RTYPE_uint8);
          v54 = (uint8 *)v142.array;
          v53 = v142.len;
          v52 = v142.cap;
        }

        v172 = v52;
        v185 = v54;
        runtime_memmove();
        b.buf.len = v53;
        b.buf.cap = v172;
        b.buf.array = v185;
        continue;
      }

      if ( b.addr == &b )
      {
        goto LABEL_x482A0;
      }

      goto LABEL_x48978;
    }

    if ( b.addr )
    {
      if ( b.addr != &b )
      {
        sb.str = (uint8 *)&RTYPE_string;
        sb.len = (__int32)&stru_375928;
        runtime_gopanic((interface__0)sb);

LABEL_x48978:
        si.str = (uint8 *)&RTYPE_string;
        si.len = (__int32)&stru_375928;
        runtime_gopanic((interface__0)si);
        while ( 1 )
        {
          ++v51;

LABEL_x48990:
          if ( (int)v51 >= v40 )
          {
            break;
          }

          v85 = *(unsigned __int8 *)(v41 + v51);
          if ( v85 == 34 || v85 == 92 )
          {
            if ( (unsigned int)v46 > v51 )
            {
              goto LABEL_x48CDC;
            }

            v86 = v51 - (_DWORD)v46;
            if ( b.addr )
            {
              if ( b.addr != &b )
              {
                goto LABEL_x48CC8;
              }
            }
            else
            {
              b.addr = &b;
            }

            offset = v51;
            v87 = b.buf.cap;
            v88 = v86 + b.buf.len;
            v89 = b.buf.array;
            if ( b.buf.cap < (unsigned int)(v86 + b.buf.len) )
            {
              v149 = runtime_growslice(b.buf.array, v86 + b.buf.len, b.buf.cap, v86, (internal_abi_Type *)&RTYPE_uint8);
              v89 = (uint8 *)v149.array;
              v88 = v149.len;
              v87 = v149.cap;
            }

            v185 = v89;
            v168 = v88;
            runtime_memmove();
            b.buf.len = v168;
            b.buf.cap = v87;
            b.buf.array = v185;
            if ( b.addr )
            {
              if ( b.addr != &b )
              {
                sj.str = (uint8 *)&RTYPE_string;
                sj.len = (__int32)&stru_375928;
                runtime_gopanic((interface__0)sj);

LABEL_x48CC8:
                sm.str = (uint8 *)&RTYPE_string;
                sm.len = (__int32)&stru_375928;
                runtime_gopanic((interface__0)sm);

LABEL_x48CDC:
                runtime_panicSliceB();
              }
            }
            else
            {
              b.addr = &b;
            }

            v90 = b.buf.len + 1;
            v91 = b.buf.array;
            if ( b.buf.cap < (unsigned int)(b.buf.len + 1) )
            {
              v150 = runtime_growslice(b.buf.array, b.buf.len + 1, b.buf.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
              v91 = v150.array;
              v90 = v150.len;
              b.buf.cap = v150.cap;
              b.buf.array = (uint8 *)v150.array;
            }

            b.buf.len = v90;
            v91[v90 - 1] = 92;
            v40 = v155;
            v41 = v177;
            v51 = offset;
            v46 = (_BYTE *)offset;
          }
        }

        if ( (unsigned int)v46 > v40 )
        {
          goto LABEL_x48CA8;
        }

        v92 = v40 - (_DWORD)v46;
        if ( b.addr )
        {
          if ( b.addr != &b )
          {
            goto LABEL_x48C94;
          }
        }
        else
        {
          b.addr = &b;
        }

        v93 = b.buf.cap;
        v94 = v92 + b.buf.len;
        v95 = b.buf.array;
        if ( b.buf.cap < (unsigned int)(v92 + b.buf.len) )
        {
          v151 = runtime_growslice(b.buf.array, v92 + b.buf.len, b.buf.cap, v92, (internal_abi_Type *)&RTYPE_uint8);
          v95 = (uint8 *)v151.array;
          v94 = v151.len;
          v93 = v151.cap;
        }

        v185 = v95;
        v169 = v93;
        runtime_memmove();
        b.buf.len = v94;
        b.buf.cap = v169;
        b.buf.array = v185;
        if ( b.addr )
        {
          if ( b.addr != &b )
          {
            sk.str = (uint8 *)&RTYPE_string;
            sk.len = (__int32)&stru_375928;
            runtime_gopanic((interface__0)sk);

LABEL_x48C94:
            sl.str = (uint8 *)&RTYPE_string;
            sl.len = (__int32)&stru_375928;
            runtime_gopanic((interface__0)sl);

LABEL_x48CA8:
            runtime_panicSliceB();
          }
        }
        else
        {
          b.addr = &b;
        }

        v96 = b.buf.len + 1;
        v97 = b.buf.array;
        if ( b.buf.cap < (unsigned int)(b.buf.len + 1) )
        {
          v152 = runtime_growslice(b.buf.array, b.buf.len + 1, b.buf.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
          v97 = v152.array;
          v96 = v152.len;
          b.buf.cap = v152.cap;
          b.buf.array = (uint8 *)v152.array;
        }

        b.buf.len = v96;
        v97[v96 - 1] = 34;
        continue;
      }
    }
    else
    {
      b.addr = &b;
    }

    v55 = b.buf.cap;
    v56 = b.buf.len + 7;
    v57 = b.buf.array;
    if ( b.buf.cap < (unsigned int)(b.buf.len + 7) )
    {
      v143 = runtime_growslice(b.buf.array, b.buf.len + 7, b.buf.cap, 7, (internal_abi_Type *)&RTYPE_uint8);
      v57 = (uint8 *)v143.array;
      v56 = v143.len;
      v55 = v143.cap;
    }

    v185 = v57;
    v166 = v55;
    runtime_memmove();
    b.buf.len = v56;
    b.buf.cap = v166;
    b.buf.array = v185;
    v58 = v155;
    v59 = v177;
    v60 = 0;
    v61 = 0;
    while ( v60 < v58 )
    {
      index = v60;
      v70 = *(_BYTE *)(v59 + v60);
      ch = v70;
      if ( (unsigned __int8)(v70 - 33) < 94u )
      {
        switch ( v70 )
        {
          case '*':
            v71 = 1;
            break;

          case '\'':
            v71 = 1;
            break;

          case '%':
            v71 = 1;
            break;

          default:
            v157 = v61;
            sd.str = (uint8 *)"()<>@,;:\\\"/[]?=";
            sd.len = 15;
            sep_4g = strings_IndexRune(sd, v70);
            v59 = v177;
            v60 = index;
            v61 = v157;
            v71 = sep_4g >= 0;
            v58 = v155;
            break;
        }
      }
      else
      {
        v71 = 1;
      }

      if ( v71 )
      {
        if ( v61 > v60 )
        {
          goto LABEL_x48958;
        }

        v72 = v60 - v61;
        if ( b.addr )
        {
          if ( b.addr != &b )
          {
            goto LABEL_x48944;
          }
        }
        else
        {
          b.addr = &b;
        }

        v73 = b.buf.cap;
        v74 = v72 + b.buf.len;
        v75 = b.buf.array;
        if ( b.buf.cap < (unsigned int)(v72 + b.buf.len) )
        {
          v145 = runtime_growslice(b.buf.array, v72 + b.buf.len, b.buf.cap, v72, (internal_abi_Type *)&RTYPE_uint8);
          v75 = (uint8 *)v145.array;
          v74 = v145.len;
          v73 = v145.cap;
        }

        v185 = v75;
        runtime_memmove();
        b.buf.len = v74;
        b.buf.cap = v73;
        b.buf.array = v185;
        if ( b.addr )
        {
          if ( b.addr != &b )
          {
            goto LABEL_x48930;
          }
        }
        else
        {
          b.addr = &b;
        }

        v76 = b.buf.len + 1;
        v77 = b.buf.array;
        if ( b.buf.cap < (unsigned int)(b.buf.len + 1) )
        {
          v146 = runtime_growslice(b.buf.array, b.buf.len + 1, b.buf.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
          v77 = v146.array;
          v76 = v146.len;
          b.buf.cap = v146.cap;
          b.buf.array = (uint8 *)v146.array;
        }

        b.buf.len = v76;
        v78 = ch;
        v77[v76 - 1] = 37;
        v79 = a0123456789abcd_0[ch >> 4];
        if ( b.addr )
        {
          if ( b.addr != &b )
          {
            goto LABEL_x4891C;
          }
        }
        else
        {
          b.addr = &b;
        }

        v80 = b.buf.len + 1;
        v81 = b.buf.array;
        if ( b.buf.cap < (unsigned int)(b.buf.len + 1) )
        {
          v147 = runtime_growslice(b.buf.array, b.buf.len + 1, b.buf.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
          v81 = v147.array;
          v80 = v147.len;
          b.buf.cap = v147.cap;
          b.buf.array = (uint8 *)v147.array;
          v78 = ch;
        }

        b.buf.len = v80;
        v81[v80 - 1] = v79;
        v82 = a0123456789abcd_0[v78 & 0xF];
        if ( b.addr )
        {
          if ( b.addr != &b )
          {
            se.str = (uint8 *)&RTYPE_string;
            se.len = (__int32)&stru_375928;
            runtime_gopanic((interface__0)se);

LABEL_x4891C:
            sf.str = (uint8 *)&RTYPE_string;
            sf.len = (__int32)&stru_375928;
            runtime_gopanic((interface__0)sf);

LABEL_x48930:
            sg.str = (uint8 *)&RTYPE_string;
            sg.len = (__int32)&stru_375928;
            runtime_gopanic((interface__0)sg);

LABEL_x48944:
            sh.str = (uint8 *)&RTYPE_string;
            sh.len = (__int32)&stru_375928;
            runtime_gopanic((interface__0)sh);

LABEL_x48958:
            runtime_panicSliceB();
          }
        }
        else
        {
          b.addr = &b;
        }

        v83 = b.buf.len + 1;
        v84 = b.buf.array;
        if ( b.buf.cap < (unsigned int)(b.buf.len + 1) )
        {
          v154 = v82;
          v148 = runtime_growslice(b.buf.array, b.buf.len + 1, b.buf.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
          v84 = v148.array;
          v83 = v148.len;
          b.buf.cap = v148.cap;
          b.buf.array = (uint8 *)v148.array;
          v82 = v154;
        }

        b.buf.len = v83;
        v84[v83 - 1] = v82;
        v60 = index;
        v61 = index + 1;
        v58 = v155;
        v59 = v177;
      }

      ++v60;
    }

    if ( v61 > v58 )
    {
      goto LABEL_x488FC;
    }

    v62 = v58 - v61;
    if ( b.addr )
    {
      if ( b.addr != &b )
      {
        sc.str = (uint8 *)&RTYPE_string;
        sc.len = (__int32)&stru_375928;
        runtime_gopanic((interface__0)sc);

LABEL_x488FC:
        runtime_panicSliceB();
      }
    }
    else
    {
      b.addr = &b;
    }

    v63 = b.buf.cap;
    v64 = v62 + b.buf.len;
    v65 = b.buf.array;
    if ( b.buf.cap < (unsigned int)(v62 + b.buf.len) )
    {
      v144 = runtime_growslice(b.buf.array, v62 + b.buf.len, b.buf.cap, v62, (internal_abi_Type *)&RTYPE_uint8);
      v65 = (uint8 *)v144.array;
      v64 = v144.len;
      v63 = v144.cap;
    }

    v185 = v65;
    v167 = v63;
    runtime_memmove();
    b.buf.len = v64;
    b.buf.cap = v167;
    b.buf.array = v185;
  }

  if ( b.buf.len > (unsigned int)-(int)b.buf.array )
  {
    if ( b.buf.array )
    {
      runtime_panicunsafestringlen();
    }

    runtime_panicunsafestringnilptr();
  }

  result.str = b.buf.array;
  result.len = b.buf.len;
  return result;
}
