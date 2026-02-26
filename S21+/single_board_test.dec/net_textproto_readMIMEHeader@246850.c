// net/textproto.readMIMEHeader
retval_246850 __gostk net_textproto_readMIMEHeader(net_textproto_Reader_0 *r, int64 maxMemory, int64 maxHeaders)
{
  unsigned int v3; // r8
  int v4; // r10
  int v5; // r1
  int v6; // r0
  signed __int32 v7; // r1
  func_slice_uint8_error v8; // r2
  unsigned int v9; // r2
  bool v10; // cf
  int v11; // r0
  int v12; // r0
  unsigned int v13; // r1
  unsigned int v14; // r3
  uint8 **v15; // r4
  signed __int32 v16; // r5
  signed __int32 i; // r2
  string v18; // kr08_8
  string *v19; // r1
  __int32 v20; // r4
  __int64 v21; // r2
  __int32 v22; // r5
  __int64 v23; // r2
  uint8 **v24; // r0
  uint8 *v25; // r5
  _DWORD *v26; // r0
  uint8 **v27; // r2
  uint8 **v28; // r0
  unsigned int v29; // r7
  unsigned int v30; // r0
  unsigned int v31; // r5
  uint8 *str; // r9
  _DWORD *v33; // r0
  string *v34; // r1
  int len; // [sp+8h] [bp-88h]
  string lena; // [sp+8h] [bp-88h]
  string lenb; // [sp+8h] [bp-88h]
  retval_A7514 cap; // [sp+Ch] [bp-84h]
  func_slice_uint8_error validateFirstLineb; // [sp+10h] [bp-80h]
  retval_2450EC validateFirstLine; // [sp+10h] [bp-80h]
  retval_2464B0 validateFirstLinea; // [sp+10h] [bp-80h]
  retval_245384 s; // [sp+14h] [bp-7Ch]
  void *sa; // [sp+14h] [bp-7Ch]
  string s_4; // [sp+18h] [bp-78h]
  _slice_uint8 s_4a; // [sp+18h] [bp-78h]
  _slice_uint8 s_4b; // [sp+18h] [bp-78h]
  string s_4c; // [sp+18h] [bp-78h]
  retval_A1214 s_8; // [sp+1Ch] [bp-74h]
  signed __int32 strs_len_0; // [sp+44h] [bp-4Ch]
  signed __int32 strs_len_0a; // [sp+44h] [bp-4Ch]
  signed __int32 v51; // [sp+48h] [bp-48h]
  __int32 v52; // [sp+4Ch] [bp-44h]
  signed __int32 strs_len; // [sp+50h] [bp-40h]
  internal_abi_ITab *tab; // [sp+54h] [bp-3Ch]
  unsigned int v55; // [sp+5Ch] [bp-34h]
  unsigned __int64 maxMemory_low4_0; // [sp+60h] [bp-30h]
  __int64 maxMemory_low4_0a; // [sp+60h] [bp-30h]
  unsigned __int64 maxHeaders_low4_0; // [sp+68h] [bp-28h]
  unsigned __int64 maxHeaders_low4_0a; // [sp+68h] [bp-28h]
  func_slice_uint8_error v60; // [sp+78h] [bp-18h]
  uint8 **v61; // [sp+78h] [bp-18h]
  uint8 *array; // [sp+7Ch] [bp-14h]
  uint8 *key_str; // [sp+80h] [bp-10h]
  void *data; // [sp+84h] [bp-Ch]
  string *v65; // [sp+88h] [bp-8h]
  hash<string_comma__slice_string> *m; // [sp+8Ch] [bp-4h]
  retval_246850 result; // [sp+A8h] [bp+18h]

  v5 = *(_DWORD *)(v4 + 8);
  len = net_textproto__ptr_Reader_upcomingHeaderKeys(r);
  v6 = len;
  if ( len <= 0 )
  {
    v7 = 0;
    v8 = nullptr;
  }
  else
  {
    if ( len > 1000 )
    {
      v6 = 1000;
    }

    strs_len = v6;
    validateFirstLineb = (func_slice_uint8_error)runtime_makeslice((internal_abi_Type *)&RTYPE_string, v6, v6);
    v7 = strs_len;
    v8 = validateFirstLineb;
    v6 = strs_len;
  }

  v60 = v8;
  strs_len_0 = v7;
  m = (hash<string_comma__slice_string> *)runtime_makemap(
                                            (internal_abi_MapType *)&RTYPE_net_textproto_MIMEHeader,
                                            v6,
                                            nullptr);
  cap = bufio__ptr_Reader_Peek(r->R, 1);
  v9 = maxMemory - 400;
  if ( cap._r1.tab )
  {
    v10 = __CFADD__((_DWORD)maxMemory, -400);
  }
  else
  {
    if ( !cap._r0.len )
    {
      runtime_panicIndex();
    }

    v11 = *cap._r0.array;
    if ( v11 == 32 || v11 == 9 )
    {
      validateFirstLine = net_textproto__ptr_Reader_readLineSlice(r, 80);
      if ( validateFirstLine._r1.tab )
      {
        result._r0 = m;
        result._r1 = validateFirstLine._r1;
      }
      else
      {
        lena.str = (uint8 *)"malformed MIME header initial line: ";
        lena.len = 36;
        s_4 = runtime_concatstring2(nullptr, lena, *(string *)&validateFirstLine._r0.array);
        result._r0 = m;
        result._r1.tab = (internal_abi_ITab *)"`]-";
        result._r1.data = runtime_convTstring(s_4);
      }

      return result;
    }

    v10 = __CFADD__((_DWORD)maxMemory, -400);
  }

  v12 = v10 + HIDWORD(maxMemory) - 1;
  v13 = HIDWORD(maxHeaders);
  v14 = maxHeaders;
  v15 = (uint8 **)v60;
  v16 = strs_len_0;
  while ( 1 )
  {
    v61 = v15;
    strs_len_0a = v16;
    maxHeaders_low4_0 = __PAIR64__(v13, v14);
    maxMemory_low4_0 = __PAIR64__(v12, v9);
    s = net_textproto__ptr_Reader_readContinuedLineSlice(
          r,
          __SPAIR64__(v12, v9),
          (func_slice_uint8_error)&::validateFirstLine);
    if ( !s._r0.len )
    {
      result._r0 = m;
      result._r1 = s._r1;
      return result;
    }

    v51 = s._r0.len;
    tab = s._r1.tab;
    data = s._r1.data;
    array = s._r0.array;
    s_8 = bytes_Cut(s._r0, net_textproto_colon);
    if ( !s_8.found || (validateFirstLinea = net_textproto_canonicalMIMEHeaderKey(s_8.before), !validateFirstLinea.ok) )
    {
LABEL_x6F2C:
      lenb.str = (uint8 *)"malformed MIME header line: ";
      lenb.len = 28;
      s_4c = runtime_concatstring2(nullptr, lenb, (string)__PAIR64__(v51, (unsigned int)array));
      result._r0 = m;
      result._r1.tab = (internal_abi_ITab *)"`]-";
      result._r1.data = runtime_convTstring(s_4c);
      return result;
    }

    for ( i = 0; i < s_8.after.len; ++i )
    {
      s_8.after.array[i];
      if ( (((1u >> (96 - s_8.after.array[i])) | (1 << (s_8.after.array[i] - 96))) & 2147483648) != 0
        || ((1 << s_8.after.array[i]) & 0xFFFFFDFF) != 0 )
      {
        goto LABEL_x6F2C;
      }
    }

    if ( (((maxHeaders_low4_0 - 1) >> 32) & 2147483648) != 0LL )
    {
      break;
    }

    maxHeaders_low4_0a = maxHeaders_low4_0 - 1;
    key_str = validateFirstLinea._r0.str;
    v52 = validateFirstLinea._r0.len;
    s_4a = bytes_TrimLeft(s_8.after, (string)(*(unsigned int *)"\x05\x89" | 0x200000000LL));
    v18 = runtime_slicebytetostring(nullptr, s_4a.array, s_4a.len);
    sa = runtime_mapaccess1_faststr(
           (internal_abi_MapType *)&RTYPE_net_textproto_MIMEHeader,
           (runtime_hmap *)m,
           (string)__PAIR64__(v52, (unsigned int)key_str));
    v19 = *(string **)sa;
    v20 = v52;
    if ( *(_DWORD *)sa )
    {
      v21 = maxMemory_low4_0;
    }
    else
    {
      v21 = maxMemory_low4_0 - v52 - 200;
    }

    v22 = v18.len;
    v23 = v21 - v18.len;
    if ( v23 < 0 )
    {
      result._r0 = m;
      result._r1 = net_textproto_errMessageTooLarge;
      return result;
    }

    maxMemory_low4_0a = v23;
    if ( v19 || !strs_len_0a )
    {
      v29 = *((_DWORD *)sa + 2);
      v30 = *((_DWORD *)sa + 1) + 1;
      if ( v29 < v30 )
      {
        s_4b = (_slice_uint8)runtime_growslice(v19, v30, v29, 1, (internal_abi_Type *)&RTYPE_string);
        v19 = (string *)s_4b.array;
        v30 = s_4b.len;
        v29 = s_4b.cap;
        v20 = v52;
        v22 = v18.len;
      }

      v55 = v30;
      v3 = v30 - 1;
      v19[v30 - 1].len = v22;
      v31 = v30 - 1;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        str = v18.str;
        *(_DWORD *)v3 = v18.str;
        *(_DWORD *)(v3 + 4) = v19[v3].str;
      }
      else
      {
        str = v18.str;
      }

      v65 = v19;
      v19[v31].str = str;
      v33 = runtime_mapassign_faststr(
              (internal_abi_MapType *)&RTYPE_net_textproto_MIMEHeader,
              (runtime_hmap *)m,
              (string)__PAIR64__(v20, (unsigned int)key_str));
      v33[1] = v55;
      v33[2] = v29;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v34 = v65;
        *(_DWORD *)v3 = v65;
        *(_DWORD *)(v3 + 4) = *v33;
      }
      else
      {
        v34 = v65;
      }

      *v33 = v34;
      v16 = strs_len_0a;
      v28 = v61;
    }
    else
    {
      v24 = v61;
      v61[1] = (uint8 *)v18.len;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v25 = v18.str;
        *(_DWORD *)v3 = v18.str;
        *(_DWORD *)(v3 + 4) = *v24;
      }
      else
      {
        v25 = v18.str;
      }

      *v24 = v25;
      v26 = runtime_mapassign_faststr(
              (internal_abi_MapType *)&RTYPE_net_textproto_MIMEHeader,
              (runtime_hmap *)m,
              (string)__PAIR64__(v52, (unsigned int)key_str));
      v26[1] = 1;
      v26[2] = 1;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v27 = v61;
        *(_DWORD *)v3 = v61;
        *(_DWORD *)(v3 + 4) = *v26;
      }
      else
      {
        v27 = v61;
      }

      *v26 = v27;
      v16 = strs_len_0a - 1;
      v28 = (uint8 **)((char *)v61 + (((1 - strs_len_0a) >> 31) & 8));
    }

    if ( tab )
    {
      result._r0 = m;
      result._r1.tab = tab;
      result._r1.data = data;
      return result;
    }

    v9 = maxMemory_low4_0a;
    v13 = HIDWORD(maxHeaders_low4_0a);
    v14 = maxHeaders_low4_0a;
    v15 = v28;
    v12 = HIDWORD(maxMemory_low4_0a);
  }

  result._r0 = nullptr;
  result._r1 = net_textproto_errMessageTooLarge;
  return result;
}
