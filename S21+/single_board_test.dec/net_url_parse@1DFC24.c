// net/url.parse
retval_1DFC24 __gostk net_url_parse(string rawURL, bool viaRequest)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  __int32 i; // r2
  unsigned int v6; // r3
  uint8 *str; // r2
  __int32 len; // r0
  uint8 *v9; // r1
  uint8 *v10; // r2
  internal_abi_ITab *tab; // r3
  uint8 *v12; // r1
  net_url_URL *v13; // r2
  unsigned __int32 v14; // r1
  _BOOL4 v15; // r0
  string before; // r2
  net_url_URL *v17; // r4
  uint8 *v18; // r1
  int len_low; // r0
  int v20; // r5
  int v21; // r0
  int v22; // r0
  unsigned int v23; // r1
  uint8 *v24; // r4
  uint8 *v25; // r3
  int v26; // r2
  net_url_Userinfo *user; // r1
  uint8 *v28; // r2
  internal_abi_ITab *v29; // r3
  net_url_URL *v30; // r0
  int v31; // r0
  string typ; // [sp+4h] [bp-38h]
  _DWORD *pa; // [sp+8h] [bp-34h]
  _DWORD *pb; // [sp+8h] [bp-34h]
  net_url_URL *p; // [sp+8h] [bp-34h]
  _DWORD *pc; // [sp+8h] [bp-34h]
  _DWORD *pd; // [sp+8h] [bp-34h]
  retval_1DF75C p_4; // [sp+Ch] [bp-30h]
  string p_4a; // [sp+Ch] [bp-30h]
  retval_1E0378 p_4b; // [sp+Ch] [bp-30h]
  error_0 v41; // [sp+10h] [bp-2Ch]
  retval_9261C v42; // [sp+14h] [bp-28h]
  int v43; // [sp+14h] [bp-28h]
  __int32 v44; // [sp+28h] [bp-14h]
  int v45; // [sp+28h] [bp-14h]
  unsigned int v46; // [sp+2Ch] [bp-10h]
  net_url_URL *url; // [sp+30h] [bp-Ch]
  uint8 *authority; // [sp+34h] [bp-8h]
  uint8 *authoritya; // [sp+34h] [bp-8h]
  uint8 *authorityb; // [sp+34h] [bp-8h]
  uint8 *authority_4; // [sp+38h] [bp-4h]
  retval_1DFC24 result; // [sp+4Ch] [bp+10h]
  string v54; // 0:^14.8

  v4 = *(_DWORD *)(v3 + 8);
  for ( i = 0; rawURL.len > i; ++i )
  {
    v6 = rawURL.str[i];
    if ( v6 < 32 || v6 == 127 )
    {
      pa = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      pa[1] = 41;
      *pa = "net/url: invalid control character in URL";
      result._r0 = nullptr;
      result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      result._r1.data = pa;
      return result;
    }
  }

  if ( !rawURL.len && viaRequest )
  {
    pb = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    pb[1] = 9;
    *pb = "empty url";
    result._r0 = nullptr;
    result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r1.data = pb;
    return result;
  }

  p = (net_url_URL *)runtime_newobject((internal_abi_Type *)&RTYPE_net_url_URL);
  url = p;
  if ( rawURL.len == 1 )
  {
    str = rawURL.str;
    if ( *rawURL.str == 42 )
    {
      p->Path.len = 1;
      p->Path.str = (uint8 *)"*";
      result._r0 = p;
      result._r1.tab = nullptr;
      result._r1.data = nullptr;
      return result;
    }
  }
  else
  {
    str = rawURL.str;
  }

  p_4 = net_url_getScheme((string)__PAIR64__(rawURL.len, (unsigned int)str));
  len = p_4.scheme.len;
  v9 = p_4.path.str;
  v10 = p_4.scheme.str;
  tab = p_4.err.tab;
  url->Scheme.len = p_4.scheme.len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = v10;
    v2[1] = url->Scheme.str;
  }

  url->Scheme.str = v10;
  if ( tab )
  {
    result._r0 = nullptr;
    result._r1.tab = tab;
    result._r1.data = p_4.err.data;
    return result;
  }

  authority = v9;
  p_4a = strings_ToLower((string)__PAIR64__(len, (unsigned int)v10));
  v12 = p_4a.str;
  v13 = url;
  url->Scheme.len = p_4a.len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = v12;
    v2[1] = v13->Scheme.str;
  }

  v13->Scheme.str = v12;
  v14 = p_4.path.len;
  if ( p_4.path.len <= 0 )
  {
    v15 = 0;
  }
  else
  {
    if ( p_4.path.len < (unsigned int)(p_4.path.len - 1) )
    {
      runtime_panicSliceB();
    }

    runtime_memequal();
    if ( LOBYTE(p_4a.len) )
    {
      v15 = strings_Count(
              (string)__PAIR64__(p_4.path.len, (unsigned int)authority),
              (string)(*(unsigned int *)"l" | 0x100000000LL)) == 1;
      v14 = p_4.path.len;
      v13 = url;
    }
    else
    {
      v14 = p_4.path.len;
      v13 = url;
      v15 = 0;
    }
  }

  if ( v15 )
  {
    v13->ForceQuery = 1;
    if ( v14 < v14 - 1 )
    {
      runtime_panicSliceAlen();
    }

    before.len = v14 - 1;
    before.str = authority;
    v17 = url;
  }
  else
  {
    v42 = internal_stringslite_Cut(
            (string)__PAIR64__(v14, (unsigned int)authority),
            (string)(*(unsigned int *)"l" | 0x100000000LL));
    v18 = v42.after.str;
    before = v42.before;
    v17 = url;
    url->RawQuery.len = v42.after.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = v18;
      v2[1] = url->RawQuery.str;
    }

    url->RawQuery.str = v18;
  }

  v44 = before.len;
  authoritya = before.str;
  if ( before.len > 0 )
  {
    runtime_memequal();
    len_low = LOBYTE(p_4a.len);
    before = (string)__PAIR64__(v44, (unsigned int)authoritya);
    v17 = url;
  }
  else
  {
    len_low = 0;
  }

  if ( !len_low )
  {
    if ( v17->Scheme.len )
    {
      v17->Opaque.len = before.len;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = before.str;
        v2[1] = v17->Opaque.str;
      }

      v17->Opaque.str = before.str;
      result._r0 = v17;
      result._r1.tab = nullptr;
      result._r1.data = nullptr;
      return result;
    }

    if ( viaRequest )
    {
      pd = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      pd[1] = 23;
      *pd = "invalid URI for request";
      result._r0 = nullptr;
      result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      result._r1.data = pd;
      return result;
    }

    v54 = internal_stringslite_Cut(before, (string)(*(unsigned int *)asc_1E0360 | 0x100000000LL)).before;
    if ( internal_stringslite_Index(v54, (string)(*(unsigned int *)"@" | 0x100000000LL)) >= 0 )
    {
      pc = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      pc[1] = 46;
      *pc = "first path segment in URL cannot contain colon";
      result._r0 = nullptr;
      result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      result._r1.data = pc;
      return result;
    }

    before = (string)__PAIR64__(v44, (unsigned int)authoritya);
    v17 = url;
  }

  if ( v17->Scheme.len )
  {
    v20 = 1;
  }

  else if ( viaRequest )
  {
    v20 = 0;
  }
  else
  {
    if ( before.len >= 3 )
    {
      runtime_memequal();
      v21 = LOBYTE(p_4a.len);
      before = (string)__PAIR64__(v44, (unsigned int)authoritya);
      v17 = url;
    }
    else
    {
      v21 = 0;
    }

    v20 = v21 ^ 1;
  }

  if ( v20 )
  {
    if ( before.len >= 2 )
    {
      runtime_memequal();
      v22 = LOBYTE(p_4a.len);
      before = (string)__PAIR64__(v44, (unsigned int)authoritya);
      v17 = url;
    }
    else
    {
      v22 = 0;
    }
  }
  else
  {
    v22 = 0;
  }

  if ( v22 )
  {
    if ( before.len < 2u )
    {
      runtime_panicSliceB();
    }

    v46 = before.len - 2;
    authority_4 = &before.str[((2 - before.len) >> 31) & 2];
    typ.str = authority_4;
    typ.len = before.len - 2;
    v43 = internal_stringslite_Index(typ, (string)(*(unsigned int *)asc_1E0360 | 0x100000000LL));
    v23 = v43;
    if ( v43 < 0 )
    {
      v24 = authority_4;
      v23 = v46;
      v26 = 0;
      v25 = nullptr;
    }
    else
    {
      if ( v43 > v46 )
      {
        runtime_panicSliceAlen();
      }

      v24 = authority_4;
      v25 = &authority_4[v43 & ((2 - (v44 - v43)) >> 31)];
      v26 = v44 - v43 - 2;
    }

    v45 = v26;
    authorityb = v25;
    p_4b = net_url_parseAuthority((string)__PAIR64__(v23, (unsigned int)v24));
    user = p_4b.user;
    v28 = p_4b.host.str;
    v29 = p_4b.err.tab;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier4();
      *v2 = user;
      v30 = url;
      v2[1] = url->User;
      v2[2] = v28;
      v2[3] = url->Host.str;
    }
    else
    {
      v30 = url;
    }

    v30->User = user;
    v30->Host.len = p_4b.host.len;
    v30->Host.str = v28;
    if ( v29 )
    {
      result._r0 = nullptr;
      result._r1.tab = v29;
      result._r1.data = p_4b.err.data;
      return result;
    }

    v17 = v30;
    before = (string)__PAIR64__(v45, (unsigned int)authorityb);
  }

  else if ( v17->Scheme.len )
  {
    if ( before.len > 0 )
    {
      runtime_memequal();
      v31 = LOBYTE(p_4a.len);
      before = (string)__PAIR64__(v44, (unsigned int)authoritya);
      v17 = url;
    }
    else
    {
      v31 = 0;
    }

    if ( v31 )
    {
      v17->OmitHost = 1;
    }
  }

  v41 = net_url__ptr_URL_setPath(v17, before);
  if ( v41.tab )
  {
    result._r0 = nullptr;
    result._r1 = v41;
  }
  else
  {
    result._r0 = url;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }

  return result;
}
