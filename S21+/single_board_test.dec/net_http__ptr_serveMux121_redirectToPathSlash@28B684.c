// net/http.(*serveMux121).redirectToPathSlash
retval_28B684 __gostk net_http__ptr_serveMux121_redirectToPathSlash(
        net_http_serveMux121_1 *mux,
        string host,
        string path,
        net_url_URL *u)
{
  uint8 **v4; // r8
  int v5; // r10
  int v6; // r1
  int state_low; // r11
  __int32 i; // r0
  bool v9; // r1
  __int32 j; // r1
  string a0; // r2
  net_url_URL *p_net_url_URL; // r0
  uint8 *v13; // r1
  uint8 *str; // r1
  string ky; // [sp+18h] [bp-68h]
  string kya; // [sp+18h] [bp-68h]
  bool shouldRedirect; // [sp+23h] [bp-5Dh]
  runtime_tmpBuf v18; // [sp+24h] [bp-5Ch] BYREF
  runtime_tmpBuf buf; // [sp+44h] [bp-3Ch] BYREF
  __int32 path_len_0; // [sp+64h] [bp-1Ch]
  uint8 *path_str_0; // [sp+68h] [bp-18h]
  runtime_hmap *h; // [sp+6Ch] [bp-14h]
  string v23[2]; // [sp+70h] [bp-10h] BYREF
  retval_28B684 result; // [sp+9Ch] [bp+1Ch]

  v6 = *(_DWORD *)(v5 + 8);
  state_low = SLOBYTE(mux->mu.w.state);
  sync__ptr_RWMutex_RLock(&mux->mu);
  ((void (__fastcall *)(_DWORD, string *))loc_8ECC0)(0, v23);
  v23[0] = path;
  v23[1] = runtime_concatstring2((runtime_tmpBuf *)buf, host, path);
  for ( i = 0; i < 2; i = path_len_0 + 1 )
  {
    path_len_0 = i;
    if ( runtime_mapaccess2_faststr(
           (internal_abi_MapType *)&RTYPE_map_string_net_http_muxEntry,
           (runtime_hmap *)mux->m,
           v23[i])._r1 )
    {
      v9 = 0;
      goto LABEL_xB820;
    }
  }

  if ( path.len )
  {
    for ( j = 0; j < 2; j = path_len_0 + 1 )
    {
      path_len_0 = j;
      a0 = v23[j];
      h = (runtime_hmap *)mux->m;
      ky = runtime_concatstring2((runtime_tmpBuf *)v18, a0, (string)(*(unsigned int *)asc_28B91C | 0x100000000LL));
      if ( runtime_mapaccess2_faststr((internal_abi_MapType *)&RTYPE_map_string_net_http_muxEntry, h, ky)._r1 )
      {
        v9 = path.str[path.len - 1] != 47;
        goto LABEL_xB820;
      }
    }

    v9 = 0;
  }
  else
  {
    v9 = 0;
  }

LABEL_xB820:
  shouldRedirect = v9;
  sync__ptr_RWMutex_RUnlock(&mux->mu);
  if ( shouldRedirect )
  {
    kya = runtime_concatstring2(nullptr, path, (string)(*(unsigned int *)asc_28B91C | 0x100000000LL));
    path_len_0 = kya.len;
    path_str_0 = kya.str;
    p_net_url_URL = (net_url_URL *)runtime_newobject((internal_abi_Type *)&RTYPE_net_url_URL);
    p_net_url_URL->Path.len = path_len_0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v13 = path_str_0;
      *v4 = path_str_0;
    }
    else
    {
      v13 = path_str_0;
    }

    p_net_url_URL->Path.str = v13;
    str = u->RawQuery.str;
    p_net_url_URL->RawQuery.len = u->RawQuery.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      *v4 = str;
    }

    p_net_url_URL->RawQuery.str = str;
    result._r0 = p_net_url_URL;
    result._r1 = 1;
  }
  else
  {
    result._r0 = u;
    result._r1 = 0;
  }

  return result;
}
