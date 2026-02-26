// net/http.(*serveMux121).findHandler
retval_28AE98 __gostk net_http__ptr_serveMux121_findHandler(net_http_serveMux121_1 *mux, net_http_Request_0 *r)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  net_http_Request_0 *v5; // r0
  string v6; // kr00_8
  string v7; // kr08_8
  net_url_URL *v8; // r1
  __int32 v9; // r3
  net_url_URL *v10; // r0
  uint8 *v11; // r1
  net_http_redirectHandler *p_net_http_redirectHandler; // r0
  uint8 *v13; // r1
  net_http_redirectHandler *v14; // r0
  uint8 *str; // r1
  net_url_URL *URL; // r1
  __int32 len; // r5
  uint8 *p; // [sp+4h] [bp-A4h]
  uint8 *p_4b; // [sp+8h] [bp-A0h]
  string p_4; // [sp+8h] [bp-A0h]
  string p_4a; // [sp+8h] [bp-A0h]
  char v22; // [sp+10h] [bp-98h]
  char v23; // [sp+10h] [bp-98h]
  retval_28B684 v24; // [sp+1Ch] [bp-8Ch]
  string v25; // [sp+20h] [bp-88h]
  net_url_URL v26; // [sp+60h] [bp-48h] BYREF
  retval_28AE98 h; // [sp+B4h] [bp+Ch]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = r;
  if ( r->Method.len == 7 )
  {
    p = r->Method.str;
    runtime_memequal();
    if ( v22 )
    {
      URL = r->URL;
      len = URL->Path.len;
      v24 = net_http__ptr_serveMux121_redirectToPathSlash(mux, URL->Host, URL->Path, URL);
      if ( !v24._r1 )
      {
        return net_http__ptr_serveMux121_handler(mux, r->Host, r->URL->Path);
      }

      p_4a = net_url__ptr_URL_String(v24._r0);
      v14 = (net_http_redirectHandler *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_redirectHandler);
      v14->url.len = p_4a.len;
      if ( !*(_DWORD *)&runtime_writeBarrier.enabled )
      {
        str = p_4a.str;
        goto LABEL_xB158;
      }

      goto LABEL_xB14C;
    }

    v5 = r;
  }

  v6 = net_http_stripHostPort(v5->Host);
  v7 = net_http_cleanPath(r->URL->Path);
  v24 = net_http__ptr_serveMux121_redirectToPathSlash(mux, v6, v7, r->URL);
  if ( v24._r1 )
  {
    p_4a = net_url__ptr_URL_String(v24._r0);
    v14 = (net_http_redirectHandler *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_redirectHandler);
    v14->url.len = p_4a.len;
    if ( !*(_DWORD *)&runtime_writeBarrier.enabled )
    {
      str = p_4a.str;

LABEL_xB158:
      v14->url.str = str;
      v14->code = 301;
      h.h.tab = (internal_abi_ITab *)"(Y-";
      h.h.data = v14;
      h.pattern = v24._r0->Path;
      return h;
    }

LABEL_xB14C:
    runtime_gcWriteBarrier1();
    str = p_4a.str;
    *v2 = p_4a.str;
    goto LABEL_xB158;
  }

  v8 = r->URL;
  v9 = v7.len;
  if ( v8->Path.len == v7.len )
  {
    p_4b = v8->Path.str;
    runtime_memequal();
    if ( v23 )
    {
      return net_http__ptr_serveMux121_handler(mux, v6, r->URL->Path);
    }

    v9 = v7.len;
  }

  v25 = net_http__ptr_serveMux121_handler(mux, v6, (string)__PAIR64__(v9, (unsigned int)v7.str)).pattern;
  ((void (__fastcall *)(_DWORD, net_url_URL *))loc_8EC88)(0, &v26);
  v26.Path = v7;
  v10 = r->URL;
  v11 = v10->RawQuery.str;
  v26.RawQuery.len = v10->RawQuery.len;
  v26.RawQuery.str = v11;
  p_4 = net_url__ptr_URL_String(&v26);
  p_net_http_redirectHandler = (net_http_redirectHandler *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_redirectHandler);
  p_net_http_redirectHandler->url.len = p_4.len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    v13 = p_4.str;
    *v2 = p_4.str;
  }
  else
  {
    v13 = p_4.str;
  }

  p_net_http_redirectHandler->url.str = v13;
  p_net_http_redirectHandler->code = 301;
  h.h.tab = (internal_abi_ITab *)"(Y-";
  h.h.data = p_net_http_redirectHandler;
  h.pattern = v25;
  return h;
}
