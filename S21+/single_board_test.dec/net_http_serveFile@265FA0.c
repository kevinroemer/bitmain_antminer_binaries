// net/http.serveFile
void __gostk net_http_serveFile(
        net_http_ResponseWriter_0 w,
        net_http_Request_0 *r,
        net_http_FileSystem_0 fs,
        string name,
        bool redirect)
{
  int v5; // r10
  int v6; // r1
  net_url_URL *URL; // r3
  int len; // r1
  int v9; // r11
  int v10; // r0
  int v11; // r0
  __int32 v12; // r1
  net_url_URL *v13; // r3
  unsigned __int8 (__gostk *v14)(__int32); // r4
  string v15; // r4
  __int32 v16; // r2
  internal_abi_ITab *v17; // r0
  int64_comma__error (*v18)(); // r1
  internal_abi_ITab *v19; // r2
  __int32 data; // r3
  int v21; // r11
  int v22; // r0
  void (__gostk *Inter)(int64_comma__error (*)()); // r0
  internal_abi_ITab *v24; // r2
  int v25; // r2
  int wa; // [sp+4h] [bp-C4h]
  _BYTE w_4[36]; // [sp+8h] [bp-C0h]
  string a0a; // [sp+Ch] [bp-BCh]
  string a0b; // [sp+Ch] [bp-BCh]
  string a0; // [sp+Ch] [bp-BCh]
  string a0c; // [sp+Ch] [bp-BCh]
  retval_266850 a0d; // [sp+Ch] [bp-BCh]
  retval_266850 a0e; // [sp+Ch] [bp-BCh]
  string a0_4; // [sp+10h] [bp-B8h]
  string newPath; // [sp+18h] [bp-B0h]
  string newPatha; // [sp+18h] [bp-B0h]
  string newPathb; // [sp+18h] [bp-B0h]
  unsigned int v38; // [sp+38h] [bp-90h]
  internal_abi_ITab *f_tab; // [sp+3Ch] [bp-8Ch]
  internal_abi_ITab *f_taba; // [sp+3Ch] [bp-8Ch]
  internal_abi_ITab *d_tab; // [sp+40h] [bp-88h]
  internal_abi_ITab *d_taba; // [sp+40h] [bp-88h]
  runtime__defer_0 v43; // [sp+44h] [bp-84h] BYREF
  runtime__defer_0 v44; // [sp+5Ch] [bp-6Ch] BYREF
  unsigned int v45; // [sp+74h] [bp-54h]
  internal_abi_ITab *ff_tab; // [sp+78h] [bp-50h]
  string path; // [sp+7Ch] [bp-4Ch]
  int64_comma__error (*v48)(); // [sp+84h] [bp-44h]
  int64_comma__error (*sizeFunc[3])(); // [sp+88h] [bp-40h] BYREF
  _DWORD v50[3]; // [sp+94h] [bp-34h] BYREF
  void (__gostk *v51)(); // [sp+A0h] [bp-28h] BYREF
  __int64 v52; // [sp+A4h] [bp-24h]
  io_ReadSeeker_0 v53; // [sp+C0h] [bp-8h]

  v6 = *(_DWORD *)(v5 + 8);
  URL = r->URL;
  len = URL->Path.len;
  if ( len >= 11 )
  {
    if ( len < (unsigned int)(len - 11) )
    {
      runtime_panicSliceB();
    }

    wa = (int)&URL->Path.str[len - 11];
    runtime_memequal();
    if ( w_4[8] )
    {
      net_http_localRedirect(w, r, (string)(*(unsigned int *)asc_266724 | 0x200000000LL));
      runtime_deferreturn();
      return;
    }
  }

  *(_DWORD *)&w_4[4] = name.len;
  ((void (__gostk *)(void *))fs.tab->Fun[0])(fs.data);
  if ( *(_DWORD *)&w_4[16] )
  {
    a0e = net_http_toHTTPError(*(error_0 *)&w_4[16]);
    net_http_serveError(w, a0e.msg, a0e.httpStatus);
    runtime_deferreturn();
    return;
  }

  f_tab = *(internal_abi_ITab **)&w_4[8];
  v9 = (char)**(_BYTE **)&w_4[8];
  path.len = *(_DWORD *)&w_4[12];
  v51 = net_http_serveFile_deferwrap1;
  v52 = *(_QWORD *)&w_4[8];
  v44.fn = (func)&v51;
  runtime_deferprocStack(&v44);
  if ( v10 )
  {
    runtime_deferreturn();
    return;
  }

  *(_DWORD *)w_4 = (*(int (__gostk **)(__int32))(*(_DWORD *)&w_4[8] + 28))(path.len);
  if ( *(_DWORD *)&w_4[8] )
  {
    a0d = net_http_toHTTPError(*(error_0 *)&w_4[8]);
    net_http_serveError(w, a0d.msg, a0d.httpStatus);
    runtime_deferreturn();
    return;
  }

  v11 = *(_DWORD *)w_4;
  d_tab = *(internal_abi_ITab **)w_4;
  v12 = name.len;
  v48 = (int64_comma__error (*)())name.len;
  if ( redirect )
  {
    v13 = r->URL;
    v14 = *(unsigned __int8 (__gostk **)(__int32))(*(_DWORD *)w_4 + 12);
    v38 = v13->Path.len;
    path.str = v13->Path.str;
    if ( v14(name.len) )
    {
      if ( v38 < v38 - 1 )
      {
        runtime_panicIndex();
      }

      if ( path.str[v38 - 1] != 47 )
      {
        a0a = path_Base((string)__PAIR64__(v38, (unsigned int)path.str));
        newPath = runtime_concatstring2(nullptr, a0a, (string)(*(unsigned int *)asc_26672C | 0x100000000LL));
        net_http_localRedirect(w, r, newPath);
        runtime_deferreturn();
        return;
      }
    }
    else
    {
      if ( v38 < v38 - 1 )
      {
        runtime_panicIndex();
      }

      if ( path.str[v38 - 1] == 47 )
      {
        a0 = path_Base((string)__PAIR64__(v38, (unsigned int)path.str));
        if ( a0.len == 1 && ((v25 = *a0.str, v25 == 47) || v25 == 46) )
        {
          a0c.str = (uint8 *)"http: attempting to traverse a non-directory";
          a0c.len = 44;
          net_http_serveError(w, a0c, 500);
          runtime_deferreturn();
        }
        else
        {
          newPathb = runtime_concatstring2(nullptr, (string)(*(unsigned int *)"\x87\x890" | 0x300000000LL), a0);
          net_http_localRedirect(w, r, newPathb);
          runtime_deferreturn();
        }

        return;
      }
    }

    v11 = *(_DWORD *)w_4;
    v12 = (__int32)v48;
  }

  if ( (*(unsigned __int8 (__gostk **)(__int32))(v11 + 12))(v12) )
  {
    v15 = r->URL->Path;
    if ( !v15.len || v15.str[v15.len - 1] != 47 )
    {
      a0b = path_Base(v15);
      newPatha = runtime_concatstring2(nullptr, a0b, (string)(*(unsigned int *)asc_26672C | 0x100000000LL));
      net_http_localRedirect(w, r, newPatha);
      runtime_deferreturn();
      return;
    }

    v16 = name.len;
    if ( name.len > 0 )
    {
      if ( name.len < (unsigned int)(name.len - 1) )
      {
        runtime_panicSliceB();
      }

      runtime_memequal();
      v16 = name.len;
    }

    a0_4.str = (uint8 *)"/index.html";
    a0_4.len = 11;
    *(string *)&w_4[16] = runtime_concatstring2(nullptr, (string)__PAIR64__(v16, (unsigned int)name.str), a0_4);
    *(_DWORD *)&w_4[4] = *(_DWORD *)&w_4[20];
    ((void (__gostk *)(void *))fs.tab->Fun[0])(fs.data);
    if ( *(_DWORD *)&w_4[16] )
    {
      v17 = d_tab;
      v18 = v48;
      v19 = f_tab;
      data = path.len;
    }
    else
    {
      ff_tab = *(internal_abi_ITab **)&w_4[8];
      v21 = (char)**(_BYTE **)&w_4[8];
      v53.data = *(void **)&w_4[12];
      v50[0] = net_http_serveFile_deferwrap2;
      v50[1] = *(_DWORD *)&w_4[8];
      v50[2] = *(_DWORD *)&w_4[12];
      v43.fn = (func)v50;
      runtime_deferprocStack(&v43);
      if ( v22 )
      {
LABEL_x6478:
        runtime_deferreturn();
        return;
      }

      *(_DWORD *)w_4 = ((int (__gostk *)(void *))ff_tab[1].Fun[0])(v53.data);
      if ( *(_DWORD *)&w_4[8] )
      {
        v17 = d_tab;
        v18 = v48;
        v19 = f_tab;
        data = path.len;
      }
      else
      {
        v17 = *(internal_abi_ITab **)w_4;
        v18 = *(int64_comma__error (**)())&w_4[20];
        v19 = ff_tab;
        data = (__int32)v53.data;
      }
    }
  }
  else
  {
    v17 = *(internal_abi_ITab **)w_4;
    v18 = v48;
    v19 = *(internal_abi_ITab **)&w_4[8];
    data = path.len;
  }

  d_taba = v17;
  v48 = v18;
  f_taba = v19;
  path.len = data;
  if ( ((unsigned __int8 (__gostk *)(int64_comma__error (*)()))v17->Fun[0])(v18) )
  {
    *(_DWORD *)w_4 = ((int (__gostk *)(int64_comma__error (*)()))d_taba[1].Inter)(v48);
    ((void (*)(void))loc_8F0AC)();
    ((void (*)(void))loc_8F0AC)();
    *(_DWORD *)&w_4[20] = net_http_checkIfModifiedSince(r, *(time_Time *)w_4);
    if ( *(_DWORD *)&w_4[20] == 2 )
    {
      net_http_writeNotModified(w);
    }
    else
    {
      ((void (__gostk *)(int64_comma__error (*)()))d_taba[1].Inter)(v48);
      ((void (*)(void))loc_8F0AC)();
      ((void (*)(void))loc_8F0AC)();
      net_http_setLastModified(w, *(time_Time *)&w_4[4]);
      net_http_dirList(w, r, (net_http_File_0)__PAIR64__(path.len, (unsigned int)f_taba));
    }

    goto LABEL_x6478;
  }

  sizeFunc[0] = net_http_serveFile_func1;
  sizeFunc[1] = (int64_comma__error (*)())d_taba;
  sizeFunc[2] = v48;
  *(_DWORD *)w_4 = ((int (__gostk *)(int64_comma__error (*)()))d_taba[1].Hash)(v48);
  Inter = (void (__gostk *)(int64_comma__error (*)()))d_taba[1].Inter;
  v53.data = *(void **)w_4;
  v45 = *(_DWORD *)&w_4[4];
  Inter(v48);
  ((void (*)(void))loc_8F0AC)();
  if ( f_taba )
  {
    v24 = runtime_typeAssert(&net_http__typeAssert_16, f_taba->Type);
  }
  else
  {
    v24 = nullptr;
  }

  v53.tab = v24;
  *(_QWORD *)&w_4[8] = __PAIR64__(v45, (unsigned int)v53.data);
  ((void (*)(void))loc_8F0AC)();
  net_http_serveContent(
    w,
    r,
    *(string *)&w_4[8],
    *(time_Time *)&w_4[16],
    sizeFunc,
    (io_ReadSeeker_0)__PAIR64__(path.len, (unsigned int)v53.tab));
  runtime_deferreturn();
}
