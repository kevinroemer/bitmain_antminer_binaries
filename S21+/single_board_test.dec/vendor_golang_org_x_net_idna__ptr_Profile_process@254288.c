// vendor/golang.org/x/net/idna.(*Profile).process
retval_254288 __gostk vendor_golang_org_x_net_idna__ptr_Profile_process(
        vendor_golang_org_x_net_idna_Profile *p,
        string s,
        bool toASCII)
{
  _DWORD *p_str; // r8
  int v4; // r10
  int v5; // r1
  func_ptr_vendor_golang_org_x_net_idna_Profile_comma_string_string_comma_bool_comma_error mapping; // r7
  int v7; // r2
  vendor_golang_org_x_net_idna_labelError *v8; // r4
  __int32 len; // r3
  uint8 *str; // r0
  int v11; // r1
  vendor_golang_org_x_net_idna_Profile *v12; // r5
  vendor_golang_org_x_net_idna_labelError *p_vendor_golang_org_x_net_idna_labelError; // r0
  uint8 *v14; // r2
  int v15; // r6
  uint8 *v16; // r7
  const char *v17; // r2
  __int32 v18; // r3
  unsigned int v19; // r1
  const char *v20; // r4
  vendor_golang_org_x_net_idna_labelError *v21; // r0
  uint8 *v22; // r2
  unsigned int v23; // r2
  int v24; // r0
  const char *v25; // r2
  vendor_golang_org_x_net_idna_labelError *v26; // r4
  int v27; // r1
  const char *v28; // r0
  const char *v29; // r0
  vendor_golang_org_x_net_idna_labelError *v30; // r4
  vendor_golang_org_x_net_idna_labelError *v31; // r7
  string v32; // r0
  bool v33; // r2
  vendor_golang_org_x_net_idna_Profile *v34; // r2
  func_ptr_vendor_golang_org_x_net_idna_Profile_comma_string_error fromPuny; // r7
  vendor_golang_org_x_net_idna_labelError *v36; // r7
  signed __int32 v37; // r7
  unsigned __int32 v38; // r7
  _BOOL4 v39; // r0
  __int32 v40; // r1
  uint8 *v41; // r3
  bool v42; // zf
  string v43; // kr10_8
  vendor_golang_org_x_net_idna_labelError *v44; // r0
  internal_abi_ITab *v45; // r5
  uint8 *v46; // r2
  internal_abi_ITab *v47; // r3
  bool v48; // zf
  int v49; // r0
  internal_abi_ITab *v50; // r5
  internal_abi_ITab *v51; // r5
  unsigned __int64 v52; // r0
  __int32 i; // r2
  internal_abi_ITab *tab; // r2
  vendor_golang_org_x_net_idna_labelError *data; // r4
  vendor_golang_org_x_net_idna_labelError *v56; // r3
  vendor_golang_org_x_net_idna_Profile *v57; // r4
  vendor_golang_org_x_net_idna_labelError *v58; // r0
  uint8 *v59; // r2
  signed __int32 v60; // r0
  unsigned __int32 v61; // r0
  signed __int32 v62; // r0
  unsigned __int32 v63; // r0
  vendor_golang_org_x_net_idna_labelError *v64; // r0
  uint8 *v65; // r1
  string typ; // [sp+4h] [bp-84h]
  _BYTE sa[20]; // [sp+8h] [bp-80h]
  unsigned __int64 sb; // [sp+8h] [bp-80h]
  string sc; // [sp+8h] [bp-80h]
  retval_256B30 sep_4; // [sp+14h] [bp-74h]
  int v71; // [sp+1Ch] [bp-6Ch]
  vendor_golang_org_x_net_idna_labelError *v72; // [sp+20h] [bp-68h]
  bool isBidi; // [sp+27h] [bp-61h]
  bool isBidia; // [sp+27h] [bp-61h]
  __int32 s_len_1; // [sp+28h] [bp-60h]
  unsigned int v76; // [sp+2Ch] [bp-5Ch]
  __int32 v77; // [sp+30h] [bp-58h]
  const char *v78; // [sp+38h] [bp-50h]
  internal_abi_ITab *v79; // [sp+38h] [bp-50h]
  char *v80; // [sp+3Ch] [bp-4Ch]
  const char *v81; // [sp+40h] [bp-48h]
  __int32 s_len_0; // [sp+44h] [bp-44h]
  uint8 *s_str_1; // [sp+48h] [bp-40h]
  uint8 *u_str; // [sp+4Ch] [bp-3Ch]
  vendor_golang_org_x_net_idna_labelIter labels; // [sp+50h] [bp-38h] BYREF
  uint8 *a_str; // [sp+70h] [bp-18h]
  unsigned int v87; // [sp+74h] [bp-14h]
  vendor_golang_org_x_net_idna_labelError *v88; // [sp+78h] [bp-10h]
  vendor_golang_org_x_net_idna_labelError *v89; // [sp+7Ch] [bp-Ch]
  vendor_golang_org_x_net_idna_labelError *v90; // [sp+80h] [bp-8h]
  uint8 *s_str_0; // [sp+84h] [bp-4h]
  retval_254288 result; // [sp+9Ch] [bp+14h]

  v5 = *(_DWORD *)(v4 + 8);
  mapping = p->options.mapping;
  if ( mapping )
  {
    ((void (*)(void))*mapping)();
    str = *(uint8 **)&sa[8];
    v11 = sa[16];
    v7 = v71;
    len = *(_DWORD *)&sa[12];
    v8 = v72;
  }
  else
  {
    v7 = 0;
    v8 = nullptr;
    len = s.len;
    str = s.str;
    v11 = 0;
  }

  v12 = p;
  if ( p->options.removeLeadingDots )
  {
    while ( len && *str == 46 )
    {
      str += ((1 - len--) >> 31) & 1;
    }
  }

  s_len_0 = len;
  s_str_0 = str;
  if ( !v7 && p->options.verifyDNSLength && !len )
  {
    isBidi = v11;
    p_vendor_golang_org_x_net_idna_labelError = (vendor_golang_org_x_net_idna_labelError *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_idna_labelError);
    p_vendor_golang_org_x_net_idna_labelError->label.len = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v14 = s_str_0;
      *p_str = s_str_0;
    }
    else
    {
      v14 = s_str_0;
    }

    p_vendor_golang_org_x_net_idna_labelError->label.str = v14;
    p_vendor_golang_org_x_net_idna_labelError->code_.len = 2;
    p_vendor_golang_org_x_net_idna_labelError->code_.str = (uint8 *)"A4";
    v11 = isBidi;
    v12 = p;
    v8 = p_vendor_golang_org_x_net_idna_labelError;
    str = s_str_0;
  }

  v15 = v11;
  v16 = str;
  ((void (__fastcall *)(_DWORD, vendor_golang_org_x_net_idna_labelIter *))loc_8ECB0)(0, &labels);
  labels.orig.str = v16;
  labels.orig.len = v18;
  while ( 1 )
  {
    v78 = v17;
    v88 = v8;
    if ( labels.orig.len <= labels.curStart )
    {
      break;
    }

    *(string *)sa = vendor_golang_org_x_net_idna__ptr_labelIter_label(&labels);
    v19 = *(_DWORD *)&sa[4];
    if ( *(_DWORD *)&sa[4] )
    {
      v23 = *(_DWORD *)sa;
      if ( *(int *)&sa[4] >= 4 )
      {
        v87 = *(_DWORD *)sa;
        runtime_memequal();
        v24 = sa[8];
        v19 = *(_DWORD *)&sa[4];
        v23 = v87;
      }
      else
      {
        v24 = 0;
      }

      if ( !v24 )
      {
        if ( v78 )
        {
          v25 = v78;
          v26 = v88;
        }
        else
        {
          *(error_0 *)&sa[8] = vendor_golang_org_x_net_idna__ptr_Profile_validateLabel(p, (string)__PAIR64__(v19, v23));
          v26 = *(vendor_golang_org_x_net_idna_labelError **)&sa[12];
          v25 = *(const char **)&sa[8];
        }

        v27 = (unsigned __int8)v15;
        v28 = v25;

LABEL_x469C:
        v15 = v27;
        v36 = v26;
        v20 = v28;
        v21 = v36;
        goto LABEL_x46BC;
      }

      if ( v19 < 4 )
      {
        runtime_panicSliceB();
      }

      typ.str = (uint8 *)((((int)(4 - v19) >> 31) & 4) + v23);
      typ.len = v19 - 4;
      *(retval_256154 *)&sa[4] = vendor_golang_org_x_net_idna_decode(typ);
      v29 = *(const char **)&sa[12];
      if ( !*(_DWORD *)&sa[12] )
      {
        v32 = *(string *)&sa[4];
        u_str = *(uint8 **)&sa[4];
        v76 = *(_DWORD *)&sa[8];
        if ( (_BYTE)v15 )
        {
          v33 = 1;
        }
        else
        {
          v33 = vendor_golang_org_x_text_secure_bidirule_DirectionString(*(string *)&sa[4]) != 0;
          v32 = *(string *)&sa[4];
        }

        isBidia = v33;
        vendor_golang_org_x_net_idna__ptr_labelIter_set(&labels, v32);
        v28 = v78;
        if ( v78 )
        {
          v34 = p;
          v26 = v88;
        }
        else
        {
          v34 = p;
          fromPuny = p->options.fromPuny;
          if ( fromPuny )
          {
            *(_DWORD *)&sa[8] = ((int (__gostk *)(vendor_golang_org_x_net_idna_Profile *, uint8 *, _DWORD))*fromPuny)(
                                  p,
                                  u_str,
                                  *(_DWORD *)&sa[8]);
            v26 = nullptr;
            v28 = *(const char **)&sa[8];
            v34 = p;
          }
          else
          {
            v26 = v88;
          }
        }

        if ( !v28 )
        {
          *(error_0 *)&sa[8] = vendor_golang_org_x_net_idna__ptr_Profile_validateLabel(
                                 v34,
                                 (string)__PAIR64__(v76, (unsigned int)u_str));
          v26 = *(vendor_golang_org_x_net_idna_labelError **)&sa[12];
          v28 = *(const char **)&sa[8];
        }

        v27 = isBidia;
        goto LABEL_x469C;
      }

      if ( v78 )
      {
        v29 = v78;
        v30 = v88;
      }
      else
      {
        v30 = *(vendor_golang_org_x_net_idna_labelError **)&sa[16];
      }

      v15 = (unsigned __int8)v15;
      v31 = v30;
      v20 = v29;
      v21 = v31;
    }
    else
    {
      if ( v78 )
      {
        v20 = v78;
        v21 = v88;
      }

      else if ( p->options.verifyDNSLength )
      {
        v21 = (vendor_golang_org_x_net_idna_labelError *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_idna_labelError);
        v21->label.len = s_len_0;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier1();
          v22 = s_str_0;
          *p_str = s_str_0;
        }
        else
        {
          v22 = s_str_0;
        }

        v21->label.str = v22;
        v21->code_.len = 2;
        v21->code_.str = (uint8 *)"A4";
        v20 = "`]-";
      }
      else
      {
        v20 = nullptr;
        v21 = v88;
      }

      v15 = (unsigned __int8)v15;
    }

LABEL_x46BC:
    v37 = ++labels.i;
    p_str = &labels.slice.array->str;
    if ( labels.slice.array )
    {
      if ( labels.slice.len <= v37 )
      {
        goto LABEL_x4704;
      }

      if ( labels.slice.len - 1 == v37 )
      {
        if ( labels.slice.len <= (unsigned int)v37 )
        {
          runtime_panicIndex();
        }

        if ( !labels.slice.array[v37].len )
        {
LABEL_x4704:
          labels.curStart = labels.orig.len;
        }
      }
    }
    else
    {
      v38 = labels.curEnd + 1;
      labels.curStart = labels.curEnd + 1;
      p_str = (_DWORD *)labels.orig.len;
      if ( labels.orig.len - 1 == labels.curEnd + 1 )
      {
        if ( labels.orig.len <= v38 )
        {
          runtime_panicIndex();
        }

        if ( labels.orig.str[v38] == 46 )
        {
          labels.curStart = labels.orig.len;
        }
      }
    }

    v12 = p;
    v17 = v20;
    v8 = v21;
  }

  if ( v15 && v12->options.bidirule && !v17 )
  {
    memset(&labels.curStart, 0, 12);
    while ( labels.orig.len > labels.curStart )
    {
      sc = vendor_golang_org_x_net_idna__ptr_labelIter_label(&labels);
      if ( !(*(unsigned __int8 (__gostk **)(uint8 *, __int32))p->options.bidirule)(sc.str, sc.len) )
      {
        v64 = (vendor_golang_org_x_net_idna_labelError *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_idna_labelError);
        v64->label.len = s_len_0;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier1();
          v65 = s_str_0;
          *p_str = s_str_0;
        }
        else
        {
          v65 = s_str_0;
        }

        v64->label.str = v65;
        v64->code_.len = 1;
        v64->code_.str = (uint8 *)"B";
        v12 = p;
        v17 = "`]-";
        v8 = v64;
        break;
      }

      v62 = ++labels.i;
      if ( labels.slice.array )
      {
        if ( labels.slice.len <= v62 )
        {
          goto LABEL_x4BE4;
        }

        if ( labels.slice.len - 1 == v62 )
        {
          if ( labels.slice.len <= (unsigned int)v62 )
          {
            runtime_panicIndex();
          }

          if ( !labels.slice.array[v62].len )
          {
LABEL_x4BE4:
            labels.curStart = labels.orig.len;
          }
        }
      }
      else
      {
        v63 = labels.curEnd + 1;
        labels.curStart = labels.curEnd + 1;
        if ( labels.orig.len - 1 == labels.curEnd + 1 )
        {
          if ( labels.orig.len <= v63 )
          {
            runtime_panicIndex();
          }

          if ( labels.orig.str[v63] == 46 )
          {
            labels.curStart = labels.orig.len;
          }
        }
      }

      v17 = v78;
      v8 = v88;
      v12 = p;
    }
  }

  v39 = toASCII;
  if ( toASCII )
  {
    memset(&labels.curStart, 0, 12);
    while ( labels.orig.len > labels.curStart )
    {
      v89 = v8;
      v80 = (char *)v17;
      sb = (unsigned __int64)vendor_golang_org_x_net_idna__ptr_labelIter_label(&labels);
      v52 = sb;
      for ( i = 0; ; ++i )
      {
        if ( i >= SHIDWORD(sb) )
        {
          v17 = v80;
          v56 = v89;
          goto LABEL_x49DC;
        }

        if ( *(unsigned __int8 *)(sb + i) >= 128u )
        {
          break;
        }
      }

      sep_4 = vendor_golang_org_x_net_idna_encode((string)(*(unsigned int *)"g\x8C0" | 0x400000000LL), (string)sb);
      if ( v80 )
      {
        tab = (internal_abi_ITab *)v80;
        data = v89;
      }
      else
      {
        tab = sep_4._r1.tab;
        data = (vendor_golang_org_x_net_idna_labelError *)sep_4._r1.data;
      }

      v88 = data;
      v79 = tab;
      a_str = sep_4._r0.str;
      vendor_golang_org_x_net_idna__ptr_labelIter_set(&labels, sep_4._r0);
      v52 = __PAIR64__(sep_4._r0.len, (unsigned int)a_str);
      v17 = (const char *)v79;
      v56 = v88;

LABEL_x49DC:
      v57 = p;
      if ( p->options.verifyDNSLength && !v17 )
      {
        v77 = HIDWORD(v52);
        a_str = (uint8 *)v52;
        if ( !HIDWORD(v52) || SHIDWORD(v52) > 63 )
        {
          v58 = (vendor_golang_org_x_net_idna_labelError *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_idna_labelError);
          v58->label.len = v77;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier1();
            v59 = a_str;
            *p_str = a_str;
          }
          else
          {
            v59 = a_str;
          }

          v58->label.str = v59;
          v58->code_.len = 2;
          v58->code_.str = (uint8 *)"A4";
          v57 = p;
          v17 = "`]-";
          v56 = v58;
        }
      }

      v60 = ++labels.i;
      if ( labels.slice.array )
      {
        if ( labels.slice.len <= v60 )
        {
          goto LABEL_x4AB0;
        }

        if ( labels.slice.len - 1 == v60 )
        {
          if ( labels.slice.len <= (unsigned int)v60 )
          {
            runtime_panicIndex();
          }

          if ( !labels.slice.array[v60].len )
          {
LABEL_x4AB0:
            labels.curStart = labels.orig.len;
          }
        }
      }
      else
      {
        v61 = labels.curEnd + 1;
        labels.curStart = labels.curEnd + 1;
        if ( labels.orig.len - 1 == labels.curEnd + 1 )
        {
          if ( labels.orig.len <= v61 )
          {
            runtime_panicIndex();
          }

          if ( labels.orig.str[v61] == 46 )
          {
            labels.curStart = labels.orig.len;
          }
        }
      }

      v39 = toASCII;
      v12 = v57;
      v8 = v56;
    }
  }

  if ( labels.slice.array )
  {
    v90 = v8;
    v81 = v17;
    v43 = strings_Join(labels.slice, (string)(*(unsigned int *)"h" | 0x100000000LL));
    v40 = v43.len;
    v41 = v43.str;
    v42 = !toASCII;
    v17 = v81;
    v8 = v90;
    v12 = p;
  }
  else
  {
    v40 = labels.orig.len;
    v41 = labels.orig.str;
    v42 = !v39;
  }

  if ( v42 )
  {
    v44 = v8;
    v51 = (internal_abi_ITab *)v17;
    v46 = v41;
    v47 = v51;
    goto LABEL_x4904;
  }

  if ( !v12->options.verifyDNSLength )
  {
    v44 = v8;
    v50 = (internal_abi_ITab *)v17;
    v46 = v41;
    v47 = v50;
    goto LABEL_x4904;
  }

  if ( v17 )
  {
    v44 = v8;
    v45 = (internal_abi_ITab *)v17;
    v46 = v41;
    v47 = v45;
    goto LABEL_x4904;
  }

  v48 = v40 == 0;
  if ( !v40 )
  {
LABEL_x485C:
    v49 = v40;
    goto LABEL_x4860;
  }

  v49 = v40 - 1;
  if ( v41[v40 - 1] != 46 )
  {
    v48 = v40 == 0;
    goto LABEL_x485C;
  }

  v48 = v40 == 0;

LABEL_x4860:
  s_len_1 = v40;
  s_str_1 = v41;
  if ( v48 || v49 > 253 )
  {
    v44 = (vendor_golang_org_x_net_idna_labelError *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_idna_labelError);
    v40 = s_len_1;
    v44->label.len = s_len_1;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v46 = s_str_1;
      *p_str = s_str_1;
    }
    else
    {
      v46 = s_str_1;
    }

    v44->label.str = v46;
    v44->code_.len = 2;
    v44->code_.str = (uint8 *)"A4";
    v47 = (internal_abi_ITab *)"`]-";
  }
  else
  {
    v44 = v8;
    v46 = v41;
    v47 = nullptr;
  }

LABEL_x4904:
  result._r0.str = v46;
  result._r0.len = v40;
  result._r1.tab = v47;
  result._r1.data = v44;
  return result;
}
