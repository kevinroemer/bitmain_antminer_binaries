// net/http.dirList
void __gostk net_http_dirList(net_http_ResponseWriter_0 w, net_http_Request_0 *r, net_http_File_0 f)
{
  _DWORD *v3; // r8
  int v4; // r10
  int v5; // r1
  internal_abi_ITab *tab; // r0
  internal_abi_ITab *v7; // r1
  net_http_fileInfoDirs_0 *v8; // r0
  __int64 v9; // kr00_8
  RTYPE **v10; // r3
  RTYPE *v11; // r1
  _DWORD *v12; // r0
  int v13; // r2
  internal_abi_ITab *v14; // r0
  internal_abi_ITab *v15; // r0
  internal_abi_ITab *v16; // r0
  int v17; // r0
  int v18; // r1
  bool (__gostk *v19)(net_http_fileInfoDirs_0 *, int); // r1
  string v20; // r2
  uint8 *v21; // r2
  __int32 v22; // r3
  string v23; // kr18_8
  string v24; // kr20_8
  internal_abi_ITab *v25; // r4
  internal_abi_ITab *v26; // r0
  _OWORD s[2]; // [sp+4h] [bp-D0h] BYREF
  __int32 len; // [sp+2Ch] [bp-A8h]
  int n; // [sp+30h] [bp-A4h]
  int i; // [sp+34h] [bp-A0h]
  RTYPE **v31; // [sp+3Ch] [bp-98h]
  __int32 v32; // [sp+40h] [bp-94h]
  __int32 v33; // [sp+44h] [bp-90h]
  net_url_URL url; // [sp+48h] [bp-8Ch] BYREF
  uint8 *name_str; // [sp+90h] [bp-44h]
  int v36; // [sp+94h] [bp-40h]
  net_http_fileInfoDirs_0 *v37; // [sp+98h] [bp-3Ch]
  io_Writer_0 wa; // [sp+9Ch] [bp-38h]
  __int64 v39; // [sp+A4h] [bp-30h]
  runtime_hmap *val_4; // [sp+ACh] [bp-28h]
  _DWORD v41[4]; // [sp+B0h] [bp-24h] BYREF
  bool (*less[3])(int, int); // [sp+C0h] [bp-14h] BYREF
  int v43; // [sp+CCh] [bp-8h] BYREF
  int v44; // [sp+D0h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  tab = f.tab;
  if ( f.tab )
  {
    tab = runtime_typeAssert(&net_http__typeAssert_6, f.tab->Type);
    v7 = f.tab;
  }
  else
  {
    v7 = nullptr;
  }

  if ( tab )
  {
    DWORD2(s[0]) = ((int (__gostk *)(void *, int))tab[1].Type)(f.data, -1);
    v36 = DWORD2(s[1]);
    v8 = (net_http_fileInfoDirs_0 *)runtime_convTslice(*(_slice_uint8 *)((char *)s + 8));
    v9 = *(_QWORD *)((char *)&s[1] + 4);
    v10 = go_itab_net_http_dirEntryDirs_comma_net_http_anyDirs;
  }
  else
  {
    DWORD2(s[0]) = ((int (__gostk *)(void *, int))v7[1].Type)(f.data, -1);
    v36 = DWORD2(s[1]);
    v8 = (net_http_fileInfoDirs_0 *)runtime_convTslice(*(_slice_uint8 *)((char *)s + 8));
    v10 = go_itab_net_http_fileInfoDirs_comma_net_http_anyDirs;
    v9 = *(_QWORD *)((char *)&s[1] + 4);
  }

  if ( (_DWORD)v9 )
  {
    v43 = 0;
    v44 = 0;
    v43 = *(_DWORD *)(v9 + 4);
    v44 = HIDWORD(v9);
    DWORD1(s[0]) = "http: error reading directory: %v";
    DWORD2(s[0]) = 33;
    HIDWORD(s[0]) = &v43;
    *(_QWORD *)&s[1] = 4294967297LL;
    net_http_logf(r, *(string *)((char *)s + 4), *((_slice_interface__0 *)s + 1));
    DWORD2(s[0]) = "Error reading directory";
    HIDWORD(s[0]) = 23;
    net_http_Error(w, *((string *)&s[0] + 1), 500);
  }
  else
  {
    if ( v10 )
    {
      v11 = v10[1];
    }
    else
    {
      v11 = nullptr;
    }

    v31 = v10;
    v37 = v8;
    less[0] = net_http_dirList_func1;
    less[1] = (bool (*)(int, int))v10;
    less[2] = (bool (*)(int, int))v8;
    sort_Slice((interface__0)__PAIR64__((unsigned int)v8, (unsigned int)v11), less);
    val_4 = (runtime_hmap *)((int (__gostk *)(void *))w.tab->Fun[0])(w.data);
    LODWORD(s[0]) = "Content-Type";
    DWORD1(s[0]) = 12;
    *((string *)&s[0] + 1) = net_textproto_CanonicalMIMEHeaderKey(*(string *)&s[0]);
    DWORD1(s[0]) = runtime_newobject((internal_abi_Type *)&RTYPE__1_string);
    v39 = *(_QWORD *)((char *)s + 4);
    *(_DWORD *)(DWORD1(s[0]) + 4) = 24;
    *(_DWORD *)DWORD1(s[0]) = "text/html; charset=utf-8";
    v12 = runtime_mapassign_faststr(
            (internal_abi_MapType *)&RTYPE_net_textproto_MIMEHeader,
            val_4,
            (string)__PAIR64__(HIDWORD(s[0]), HIDWORD(v39)));
    v12[1] = 1;
    v12[2] = 1;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v13 = v39;
      *v3 = v39;
      v3[1] = *v12;
    }
    else
    {
      v13 = v39;
    }

    *v12 = v13;
    v14 = w.tab;
    if ( w.tab )
    {
      v14 = runtime_typeAssert(&net_http__typeAssert_7, w.tab->Type);
    }

    DWORD2(s[0]) = "<!doctype html>\n";
    HIDWORD(s[0]) = 16;
    memset(&s[1], 0, 12);
    fmt_Fprintf(
      (io_Writer_0)__PAIR64__((unsigned int)w.data, (unsigned int)v14),
      *((string *)&s[0] + 1),
      *(_slice_interface__0 *)&s[1]);
    v15 = w.tab;
    if ( w.tab )
    {
      v15 = runtime_typeAssert(&net_http__typeAssert_8, w.tab->Type);
    }

    DWORD2(s[0]) = "<meta name=\"viewport\" content=\"width=device-width\">\n";
    HIDWORD(s[0]) = 52;
    memset(&s[1], 0, 12);
    fmt_Fprintf(
      (io_Writer_0)__PAIR64__((unsigned int)w.data, (unsigned int)v15),
      *((string *)&s[0] + 1),
      *(_slice_interface__0 *)&s[1]);
    v16 = w.tab;
    if ( w.tab )
    {
      v16 = runtime_typeAssert(&net_http__typeAssert_9, w.tab->Type);
    }

    DWORD2(s[0]) = "<pre>\n";
    HIDWORD(s[0]) = 6;
    memset(&s[1], 0, 12);
    fmt_Fprintf(
      (io_Writer_0)__PAIR64__((unsigned int)w.data, (unsigned int)v16),
      *((string *)&s[0] + 1),
      *(_slice_interface__0 *)&s[1]);
    v17 = ((int (__gostk *)(net_http_fileInfoDirs_0 *))v31[4])(v37);
    n = v17;
    v18 = 0;
    while ( v18 < v17 )
    {
      i = v18;
      *((string *)&s[0] + 1) = ((string (__gostk *)(net_http_fileInfoDirs_0 *, int))v31[5])(v37, v18);
      v19 = (bool (__gostk *)(net_http_fileInfoDirs_0 *, int))v31[3];
      len = HIDWORD(s[0]);
      name_str = (uint8 *)DWORD2(s[0]);
      if ( v19(v37, i) )
      {
        v20 = runtime_concatstring2(
                nullptr,
                (string)__PAIR64__(HIDWORD(s[0]), (unsigned int)name_str),
                (string)(*(unsigned int *)asc_263304 | 0x100000000LL));
      }
      else
      {
        v20 = (string)__PAIR64__(HIDWORD(s[0]), (unsigned int)name_str);
      }

      len = v20.len;
      name_str = v20.str;
      ((void (__fastcall *)(_DWORD, net_url_URL *))loc_8EC88)(0, &url);
      url.Path.str = v21;
      url.Path.len = v22;
      v23 = net_url__ptr_URL_String(&url);
      v33 = v23.len;
      HIDWORD(v39) = v23.str;
      v24 = strings__ptr_Replacer_Replace(net_http_htmlReplacer, (string)__PAIR64__(len, (unsigned int)name_str));
      v32 = v24.len;
      wa.data = v24.str;
      v25 = w.tab;
      if ( w.tab )
      {
        v25 = runtime_typeAssert(&net_http__typeAssert_10, w.tab->Type);
      }

      wa.tab = v25;
      ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECC0)(0, v41);
      DWORD2(s[0]) = runtime_convTstring((string)__PAIR64__(v33, HIDWORD(v39)));
      v41[0] = &RTYPE_string;
      v41[1] = DWORD2(s[0]);
      DWORD2(s[0]) = runtime_convTstring((string)__PAIR64__(v32, (unsigned int)wa.data));
      v41[2] = &RTYPE_string;
      v41[3] = DWORD2(s[0]);
      DWORD2(s[0]) = "<a href=\"%s\">%s</a>\n";
      HIDWORD(s[0]) = 20;
      LODWORD(s[1]) = v41;
      *(_QWORD *)((char *)&s[1] + 4) = 8589934594LL;
      fmt_Fprintf(
        (io_Writer_0)__PAIR64__((unsigned int)w.data, (unsigned int)wa.tab),
        *((string *)&s[0] + 1),
        *(_slice_interface__0 *)&s[1]);
      v18 = i + 1;
      v17 = n;
    }

    v26 = w.tab;
    if ( w.tab )
    {
      v26 = runtime_typeAssert(&net_http__typeAssert_11, w.tab->Type);
    }

    DWORD2(s[0]) = "</pre>\n";
    HIDWORD(s[0]) = 7;
    memset(&s[1], 0, 12);
    fmt_Fprintf(
      (io_Writer_0)__PAIR64__((unsigned int)w.data, (unsigned int)v26),
      *((string *)&s[0] + 1),
      *(_slice_interface__0 *)&s[1]);
  }
}
