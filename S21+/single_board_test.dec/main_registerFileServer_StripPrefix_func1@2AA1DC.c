// main.registerFileServer.StripPrefix.func1
void __gostk main_registerFileServer_StripPrefix_func1(net_http_ResponseWriter_0 w, net_http_Request_0 *r)
{
  int v2; // r7
  _DWORD *v3; // r8
  int v4; // r10
  int v5; // r1
  net_url_URL *URL; // r1
  __int32 v7; // r1
  net_http_Request_0 *v8; // r2
  net_url_URL *p_net_url_URL; // r2
  net_http_Request_0 *v10; // r0
  net_url_URL *v11; // r1
  int str_low; // r11
  net_http_Request_0 *v13; // r0
  net_url_URL *v14; // r3
  uint8 *v15; // r1
  net_url_URL *v16; // r1
  uint8 *v17; // r2
  net_http_Request_0 *s_4; // [sp+8h] [bp-40h]
  string v19; // [sp+14h] [bp-34h]
  string v20; // [sp+14h] [bp-34h]
  unsigned int v21; // [sp+20h] [bp-28h]
  __int32 len; // [sp+24h] [bp-24h]
  internal_abi_ITab *h_tab; // [sp+28h] [bp-20h]
  net_http_Request_0 *r2; // [sp+30h] [bp-18h]
  uint8 *prefix_str; // [sp+34h] [bp-14h]
  uint8 *str; // [sp+38h] [bp-10h]
  int v27; // [sp+3Ch] [bp-Ch]

  v5 = *(_DWORD *)(v4 + 8);
  prefix_str = *(uint8 **)(v2 + 4);
  v21 = *(_DWORD *)(v2 + 8);
  h_tab = *(internal_abi_ITab **)(v2 + 12);
  v27 = *(_DWORD *)(v2 + 16);
  v19 = strings_TrimPrefix(r->URL->Path, *(string *)(v2 + 4));
  len = v19.len;
  str = v19.str;
  v20 = strings_TrimPrefix(r->URL->RawPath, (string)__PAIR64__(v21, (unsigned int)prefix_str));
  URL = r->URL;
  if ( URL->Path.len <= len || (v7 = URL->RawPath.len) != 0 && v7 <= v20.len )
  {
    net_http_NotFound(w, r);
  }
  else
  {
    s_4 = (net_http_Request_0 *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_Request);
    v8 = s_4;
    r2 = s_4;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_wbMove((internal_abi_Type *)&RTYPE_net_http_Request, s_4, r);
      v8 = r2;
    }

    qmemcpy(v8, r, 24u);
    p_net_url_URL = (net_url_URL *)runtime_newobject((internal_abi_Type *)&RTYPE_net_url_URL);
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v3 = p_net_url_URL;
      v10 = r2;
      v3[1] = r2->URL;
    }
    else
    {
      v10 = r2;
    }

    v10->URL = p_net_url_URL;
    v11 = r->URL;
    str_low = SLOBYTE(v11->Scheme.str);
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_wbMove((internal_abi_Type *)&RTYPE_net_url_URL, p_net_url_URL, v11);
    }

    ((void (*)(void))loc_8F044)();
    v13 = r2;
    v14 = r2->URL;
    v14->Path.len = len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v15 = str;
      *v3 = str;
      v3[1] = v14->Path.str;
    }
    else
    {
      v15 = str;
    }

    v14->Path.str = v15;
    v16 = v13->URL;
    v16->RawPath.len = v20.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v17 = v20.str;
      *v3 = v20.str;
      v3[1] = v16->RawPath.str;
    }
    else
    {
      v17 = v20.str;
    }

    v16->RawPath.str = v17;
    ((void (__gostk *)(int, internal_abi_ITab *, void *, net_http_Request_0 *))h_tab->Fun[0])(v27, w.tab, w.data, v13);
  }
}
