// net/http.(*ServeMux).findHandler
retval_2948E4 __gostk net_http__ptr_ServeMux_findHandler(net_http_ServeMux_0 *mux, net_http_Request_0 *r)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  net_url_URL *URL; // r1
  net_http_Request_0 *v6; // r0
  string v7; // kr00_8
  string v8; // kr08_8
  string v9; // kr10_8
  net_http_routingNode_1 *v10; // r4
  __int32 v11; // r5
  net_http_routingNode_1 *r0; // r4
  __int32 v13; // r0
  __int32 v14; // r5
  uint8 *str; // r6
  uint8 *v16; // r7
  signed __int32 v17; // r2
  signed __int32 cap; // r3
  string *array; // r1
  uint8 *v20; // r3
  __int32 v21; // r2
  net_url_URL *v22; // r4
  uint8 *v23; // r5
  net_http_redirectHandler *p_net_http_redirectHandler; // r2
  uint8 *v25; // r0
  net_http_redirectHandler *v26; // r0
  uint8 *v27; // r1
  struct__F_uintptr_X0__slice_string_ *p_struct__F_uintptr_X0__slice_string_; // r0
  string *v29; // r1
  internal_abi_ITab *tab; // r0
  void *data; // r5
  net_http_pattern *pattern; // r4
  uint8 *p; // [sp+4h] [bp-D8h]
  string p_4; // [sp+8h] [bp-D4h]
  string p_4a; // [sp+8h] [bp-D4h]
  string p_4b; // [sp+8h] [bp-D4h]
  string p_4c; // [sp+8h] [bp-D4h]
  char method_4; // [sp+10h] [bp-CCh]
  char method_4a; // [sp+10h] [bp-CCh]
  _slice_string v40; // [sp+18h] [bp-C4h]
  retval_295094 v41; // [sp+24h] [bp-B8h]
  retval_295094 v42; // [sp+24h] [bp-B8h]
  __int32 v43; // [sp+48h] [bp-94h]
  __int32 len; // [sp+4Ch] [bp-90h]
  uint8 *v45; // [sp+7Ch] [bp-60h]
  uint8 *host_str; // [sp+84h] [bp-58h]
  net_url_URL v47; // [sp+94h] [bp-48h] BYREF
  retval_2948E4 h; // [sp+E8h] [bp+Ch]

  v4 = *(_DWORD *)(v3 + 8);
  URL = r->URL;
  host_str = URL->Host.str;
  len = URL->Host.len;
  p_4 = net_url__ptr_URL_EscapedPath(URL);
  v6 = r;
  v7 = p_4;
  if ( r->Method.len == 7 )
  {
    p = r->Method.str;
    runtime_memequal();
    if ( method_4 )
    {
      v41.redirectTo = net_http__ptr_ServeMux_matchOrRedirect(
                         mux,
                         (string)__PAIR64__(len, (unsigned int)host_str),
                         r->Method,
                         p_4,
                         r->URL).redirectTo;
      if ( !v41.redirectTo )
      {
        v42 = net_http__ptr_ServeMux_matchOrRedirect(mux, r->Host, r->Method, v7, nullptr);
        r0 = v42._r0;
        array = v42.matches.array;
        v17 = v42.matches.len;
        cap = v42.matches.cap;
        v13 = v7.len;
        v14 = len;
        str = v7.str;
        v16 = host_str;

LABEL_xD74:
        if ( r0 )
        {
          tab = r0->handler.tab;
          data = r0->handler.data;
          pattern = r0->pattern;
          h.h.tab = tab;
          h.h.data = data;
          h.patStr = pattern->str;
          h._r2 = pattern;
          h.matches.array = array;
          h.matches.len = v17;
          h.matches.cap = cap;
        }
        else
        {
          v40 = net_http__ptr_ServeMux_matchingMethods(
                  mux,
                  (string)__PAIR64__(v14, (unsigned int)v16),
                  (string)__PAIR64__(v13, (unsigned int)str));
          if ( v40.len )
          {
            p_struct__F_uintptr_X0__slice_string_ = (struct__F_uintptr_X0__slice_string_ *)runtime_newobject((internal_abi_Type *)&RTYPE_struct__F_uintptr_X0__slice_string_);
            p_struct__F_uintptr_X0__slice_string_->F = (uintptr)net_http__ptr_ServeMux_findHandler_func1;
            p_struct__F_uintptr_X0__slice_string_->X0.len = v40.len;
            p_struct__F_uintptr_X0__slice_string_->X0.cap = v40.cap;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier1();
              v29 = v40.array;
              *v2 = v40.array;
            }
            else
            {
              v29 = v40.array;
            }

            p_struct__F_uintptr_X0__slice_string_->X0.array = v29;
            h.h.tab = (internal_abi_ITab *)&go_itab_net_http_HandlerFunc_comma_net_http_Handler;
            h.h.data = p_struct__F_uintptr_X0__slice_string_;
            h.patStr.str = nullptr;
            h.patStr.len = 0;
            h._r2 = nullptr;
            h.matches.array = nullptr;
            h.matches.len = 0;
            h.matches.cap = 0;
          }
          else
          {
            h.h.tab = (internal_abi_ITab *)&go_itab_net_http_HandlerFunc_comma_net_http_Handler;
            h.h.data = &off_323228;
            h.patStr.str = nullptr;
            h.patStr.len = 0;
            h._r2 = nullptr;
            h.matches.array = nullptr;
            h.matches.len = 0;
            h.matches.cap = 0;
          }
        }

        return h;
      }

      p_4c = net_url__ptr_URL_String(v41.redirectTo);
      v26 = (net_http_redirectHandler *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_redirectHandler);
      v26->url.len = p_4c.len;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        v27 = p_4c.str;
        *v2 = p_4c.str;
      }
      else
      {
        v27 = p_4c.str;
      }

LABEL_xBC8:
      v26->url.str = v27;
      v26->code = 301;
      h.h.tab = (internal_abi_ITab *)"(Y-";
      h.h.data = v26;
      h.patStr = v41.redirectTo->Path;
      h._r2 = nullptr;
      h.matches.array = nullptr;
      h.matches.len = 0;
      h.matches.cap = 0;
      return h;
    }

    v6 = r;
  }

  v8 = net_http_stripHostPort(v6->Host);
  v9 = net_http_cleanPath(v7);
  v2 = (_DWORD *)v8.len;
  v41 = net_http__ptr_ServeMux_matchOrRedirect(mux, v8, r->Method, v9, r->URL);
  if ( v41.redirectTo )
  {
    p_4b = net_url__ptr_URL_String(v41.redirectTo);
    v26 = (net_http_redirectHandler *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_redirectHandler);
    v26->url.len = p_4b.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v27 = p_4b.str;
      *(_DWORD *)v8.len = p_4b.str;
    }
    else
    {
      v27 = p_4b.str;
    }

    goto LABEL_xBC8;
  }

  v10 = v41._r0;
  v11 = v9.len;
  if ( v9.len == v7.len )
  {
    runtime_memequal();
    if ( method_4a )
    {
      r0 = v41._r0;
      v13 = v9.len;
      v14 = v8.len;
      str = v9.str;
      v16 = v8.str;
      v17 = v41.matches.len;
      cap = v41.matches.cap;
      array = v41.matches.array;
      goto LABEL_xD74;
    }

    v10 = v41._r0;
    v11 = v9.len;
  }

  if ( v10 )
  {
    v20 = v10->pattern->str.str;
    v21 = v10->pattern->str.len;
  }
  else
  {
    v21 = 0;
    v20 = nullptr;
  }

  v45 = v20;
  v43 = v21;
  ((void (__fastcall *)(_DWORD, net_url_URL *))loc_8EC88)(0, &v47);
  v47.Path.len = v11;
  v47.Path.str = v9.str;
  v22 = r->URL;
  v23 = v22->RawQuery.str;
  v47.RawQuery.len = v22->RawQuery.len;
  v47.RawQuery.str = v23;
  p_4a = net_url__ptr_URL_String(&v47);
  p_net_http_redirectHandler = (net_http_redirectHandler *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_redirectHandler);
  p_net_http_redirectHandler->url.len = p_4a.len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    v25 = p_4a.str;
    *(_DWORD *)v8.len = p_4a.str;
  }
  else
  {
    v25 = p_4a.str;
  }

  p_net_http_redirectHandler->url.str = v25;
  p_net_http_redirectHandler->code = 301;
  h.h.tab = (internal_abi_ITab *)"(Y-";
  h.h.data = p_net_http_redirectHandler;
  h.patStr.str = v45;
  h.patStr.len = v43;
  h._r2 = nullptr;
  h.matches.array = nullptr;
  h.matches.len = 0;
  h.matches.cap = 0;
  return h;
}
