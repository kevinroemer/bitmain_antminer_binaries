// net/http.Redirect
void __gostk net_http_Redirect(net_http_ResponseWriter_0 w, net_http_Request_0 *r, string url, int code)
{
  int i; // r8
  int v5; // r10
  int v6; // r1
  net_url_URL *v7; // r4
  unsigned int len; // r5
  uint8 *str; // r4
  unsigned __int32 v10; // r6
  uint8 *v11; // r7
  string v12; // kr08_8
  string v13; // kr00_8
  _1_string *p__1_string; // r0
  uint8 *v15; // r1
  _DWORD *v16; // r0
  string *v17; // r2
  __int32 v18; // r3
  uint8 *v19; // r4
  _DWORD *v20; // r0
  string *v21; // r2
  uint8 *v22; // r0
  string a3; // r0
  string v24; // r0
  uint8 *tab; // r2
  int v26; // r1
  unsigned __int32 v27; // r2
  uint8 *v28; // r4
  uint8 *v29; // r3
  bool v30; // r0
  string v31; // r0
  int len_low; // r2
  string v33; // kr10_8
  string rawURL; // [sp+4h] [bp-8Ch]
  string rawURLa; // [sp+4h] [bp-8Ch]
  string *rawURL_4; // [sp+8h] [bp-88h]
  string rawURL_4a; // [sp+8h] [bp-88h]
  string rawURL_4b; // [sp+8h] [bp-88h]
  retval_1DF908 ky; // [sp+Ch] [bp-84h]
  string kyc; // [sp+Ch] [bp-84h]
  string kya; // [sp+Ch] [bp-84h]
  string kyd; // [sp+Ch] [bp-84h]
  _slice_interface__0 kye; // [sp+Ch] [bp-84h]
  string kyb; // [sp+Ch] [bp-84h]
  string ky_4a; // [sp+10h] [bp-80h]
  bool ky_4; // [sp+10h] [bp-80h]
  unsigned int v47; // [sp+14h] [bp-7Ch]
  string a4; // [sp+28h] [bp-68h]
  string val; // [sp+30h] [bp-60h]
  bool trailing; // [sp+3Ah] [bp-56h]
  bool hadCT; // [sp+3Bh] [bp-55h]
  __int32 url_len_2; // [sp+4Ch] [bp-44h]
  unsigned __int32 v53; // [sp+54h] [bp-3Ch]
  uint8 *v54; // [sp+74h] [bp-1Ch]
  runtime_hmap *v55; // [sp+78h] [bp-18h]
  _DWORD v56[2]; // [sp+80h] [bp-10h] BYREF
  string *v57; // [sp+88h] [bp-8h]
  string s; // [sp+8Ch] [bp-4h]

  v6 = *(_DWORD *)(v5 + 8);
  ky = net_url_Parse(url);
  if ( ky._r1.tab )
  {
    v12 = url;
    goto LABEL_x3FDC;
  }

  if ( ky._r0->Scheme.len )
  {
    v12 = url;
    goto LABEL_x3FDC;
  }

  if ( ky._r0->Host.len )
  {
    v12 = url;
    goto LABEL_x3FDC;
  }

  v7 = r->URL;
  len = v7->Path.len;
  str = v7->Path.str;
  if ( !len )
  {
    len = 1;
    str = *(uint8 **)asc_29460C;
  }

  v10 = url.len;
  if ( !url.len )
  {
    v11 = url.str;
    goto LABEL_x3FB4;
  }

  v11 = url.str;
  i = *url.str;
  if ( i != 47 )
  {
LABEL_x3FB4:
    for ( i = len - 1; i >= 0; --i )
    {
      if ( i >= len )
      {
        runtime_panicIndex();
      }

      if ( str[i] == 47 )
      {
        goto LABEL_x45B0;
      }
    }

    i = -1;

LABEL_x45B0:
    if ( len < i + 1 )
    {
      runtime_panicSliceAlen();
    }

    rawURL_4b.str = str;
    rawURL_4b.len = i + 1;
    v33 = runtime_concatstring2(nullptr, rawURL_4b, (string)__PAIR64__(url.len, (unsigned int)v11));
    v10 = v33.len;
    v11 = v33.str;
  }

  v47 = internal_stringslite_Index(
          (string)__PAIR64__(v10, (unsigned int)v11),
          (string)(*(unsigned int *)"l" | 0x100000000LL));
  v26 = v47;
  if ( v47 == -1 )
  {
    v28 = v11;
    v26 = v10;
    v27 = 0;
    v29 = nullptr;
  }
  else
  {
    if ( v10 < v47 )
    {
      runtime_panicSliceAlen();
    }

    v27 = v10 - v47;
    v28 = v11;
    v29 = &v11[v47 & ((int)(v47 - v10) >> 31)];
  }

  v53 = v27;
  v54 = v29;
  if ( v26 <= 0 )
  {
    v30 = 0;
  }
  else
  {
    if ( v26 < (unsigned int)(v26 - 1) )
    {
      runtime_panicSliceB();
    }

    url_len_2 = v26;
    runtime_memequal();
    v30 = ky_4;
    v26 = url_len_2;
    v28 = v11;
  }

  trailing = v30;
  kyb = path_Clean((string)__PAIR64__(v26, (unsigned int)v28));
  v31 = kyb;
  if ( trailing )
  {
    if ( kyb.len <= 0 )
    {
      len_low = 0;
    }
    else
    {
      if ( kyb.len < (unsigned int)(kyb.len - 1) )
      {
        runtime_panicSliceB();
      }

      runtime_memequal();
      len_low = LOBYTE(kyb.len);
      v31 = kyb;
    }

    if ( !len_low )
    {
      v31 = runtime_concatstring2(nullptr, v31, (string)(*(unsigned int *)asc_29460C | 0x100000000LL));
    }
  }

  v12 = runtime_concatstring2(nullptr, v31, (string)__PAIR64__(v53, (unsigned int)v54));

LABEL_x3FDC:
  v55 = (runtime_hmap *)((int (__gostk *)(void *))w.tab->Fun[0])(w.data);
  kyc.str = (uint8 *)"Content-Type";
  kyc.len = 12;
  hadCT = runtime_mapaccess2_faststr((internal_abi_MapType *)&RTYPE_net_http_Header, v55, kyc)._r1;
  kya = net_http_hexEscapeNonASCII(v12);
  rawURL.str = (uint8 *)"Location";
  rawURL.len = 8;
  v13 = net_textproto_CanonicalMIMEHeaderKey(rawURL);
  s.str = v13.str;
  p__1_string = (_1_string *)runtime_newobject((internal_abi_Type *)&RTYPE__1_string);
  (*p__1_string)[0].len = kya.len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    v15 = kya.str;
    *(_DWORD *)i = kya.str;
  }
  else
  {
    v15 = kya.str;
  }

  v57 = (string *)p__1_string;
  (*p__1_string)[0].str = v15;
  v16 = runtime_mapassign_faststr(
          (internal_abi_MapType *)&RTYPE_net_textproto_MIMEHeader,
          v55,
          (string)__PAIR64__(v13.len, (unsigned int)s.str));
  v16[1] = 1;
  v16[2] = 1;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v17 = v57;
    *(_DWORD *)i = v57;
    *(_DWORD *)(i + 4) = *v16;
  }
  else
  {
    v17 = v57;
  }

  *v16 = v17;
  if ( !hadCT )
  {
    v18 = r->Method.len;
    v19 = r->Method.str;
    if ( v18 == 3 && *v19 == 71 && v19[1] == 69 && v19[2] == 84
      || v18 == 4 && *v19 == 72 && v19[1] == 69 && v19[2] == 65 && v19[3] == 68 )
    {
      rawURLa.str = (uint8 *)"Content-Type";
      rawURLa.len = 12;
      kyd = net_textproto_CanonicalMIMEHeaderKey(rawURLa);
      s.str = kyd.str;
      rawURL_4 = (string *)runtime_newobject((internal_abi_Type *)&RTYPE__1_string);
      v57 = rawURL_4;
      rawURL_4->len = 24;
      rawURL_4->str = (uint8 *)"text/html; charset=utf-8";
      v20 = runtime_mapassign_faststr(
              (internal_abi_MapType *)&RTYPE_net_textproto_MIMEHeader,
              v55,
              (string)__PAIR64__(kyd.len, (unsigned int)s.str));
      v20[1] = 1;
      v20[2] = 1;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v21 = v57;
        *(_DWORD *)i = v57;
        *(_DWORD *)(i + 4) = *v20;
      }
      else
      {
        v21 = v57;
      }

      *v20 = v21;
    }
  }

  ((void (__gostk *)(void *, int))w.tab[1].Type)(w.data, code);
  if ( !hadCT && r->Method.len == 3 )
  {
    v22 = r->Method.str;
    if ( *r->Method.str == 71 && v22[1] == 69 && v22[2] == 84 )
    {
      ky_4a = strings__ptr_Replacer_Replace(net_http_htmlReplacer, v12);
      a3 = net_http_StatusText(code);
      rawURL_4a.str = (uint8 *)"<a href=\"";
      rawURL_4a.len = 9;
      a4.str = (uint8 *)"</a>.\n";
      a4.len = 6;
      val = runtime_concatstring5(
              nullptr,
              rawURL_4a,
              ky_4a,
              (string)(*(unsigned int *)"\a\x89" | 0x200000000LL),
              a3,
              a4);
      v24 = val;
      tab = (uint8 *)w.tab;
      if ( w.tab )
      {
        tab = (uint8 *)runtime_typeAssert(&net_http__typeAssert_71, w.tab->Type);
        v24 = val;
      }

      s.str = tab;
      v56[0] = &RTYPE_string;
      v56[1] = runtime_convTstring(v24);
      kye.array = (interface__0 *)v56;
      *(_QWORD *)&kye.len = 4294967297LL;
      fmt_Fprintln((io_Writer_0)__PAIR64__((unsigned int)w.data, (unsigned int)s.str), kye);
    }
  }
}
