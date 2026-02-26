// net/http.(*ServeMux).matchOrRedirect
retval_295094 __gostk net_http__ptr_ServeMux_matchOrRedirect(
        net_http_ServeMux_0 *mux,
        string host,
        string method,
        string path,
        net_url_URL *u)
{
  uint8 **v5; // r8
  int v6; // r10
  int v7; // r1
  int state_low; // r11
  __int32 len; // r1
  int v10; // r0
  string v11; // kr00_8
  uint8 *str; // r1
  net_url_URL *v13; // r2
  uint8 *v14; // r0
  sync_RWMutex_1 *rw; // [sp+4h] [bp-50h]
  int hosta; // [sp+8h] [bp-4Ch]
  int host_4; // [sp+Ch] [bp-48h]
  string host_4a; // [sp+Ch] [bp-48h]
  string patha; // [sp+18h] [bp-3Ch]
  retval_289A98 v20; // [sp+20h] [bp-34h]
  net_http_routingNode_1 *r0; // [sp+20h] [bp-34h]
  net_http_routingNode_1 *n; // [sp+38h] [bp-1Ch]
  net_url_URL *p_net_url_URL; // [sp+3Ch] [bp-18h]
  _DWORD v24[2]; // [sp+48h] [bp-Ch] BYREF
  void (**v25)(void); // [sp+50h] [bp-4h]
  retval_295094 result; // [sp+78h] [bp+24h]

  v7 = *(_DWORD *)(v6 + 8);
  v25 = nullptr;
  state_low = SLOBYTE(mux->mu.w.state);
  sync__ptr_RWMutex_RLock(&mux->mu);
  v24[0] = net_http__ptr_ServeMux_matchOrRedirect_deferwrap1;
  v24[1] = mux;
  v25 = (void (**)(void))v24;
  v20 = net_http__ptr_routingNode_match(&mux->tree, host, method, path);
  n = v20._r0;
  result.matches = v20._r1;
  if ( net_http_exactMatch(v20._r0, path) )
  {
    len = path.len;
    v10 = 0;
  }

  else if ( u )
  {
    len = path.len;
    if ( path.len > 0 )
    {
      if ( path.len < (unsigned int)(path.len - 1) )
      {
        runtime_panicSliceB();
      }

      rw = (sync_RWMutex_1 *)&path.str[path.len - 1];
      hosta = *(_DWORD *)asc_2953F8;
      host_4 = 1;
      runtime_memequal();
      len = path.len;
    }

    v10 = 1;
  }
  else
  {
    len = path.len;
    v10 = 0;
  }

  if ( v10
    && (v11 = runtime_concatstring2(
                nullptr,
                (string)__PAIR64__(len, (unsigned int)path.str),
                (string)(*(unsigned int *)asc_2953F8 | 0x100000000LL)),
        r0 = net_http__ptr_routingNode_match(&mux->tree, host, method, v11)._r0,
        net_http_exactMatch(r0, v11)) )
  {
    host_4a = net_http_cleanPath(u->Path);
    p_net_url_URL = (net_url_URL *)runtime_newobject((internal_abi_Type *)&RTYPE_net_url_URL);
    patha = runtime_concatstring2(nullptr, host_4a, (string)(*(unsigned int *)asc_2953F8 | 0x100000000LL));
    str = patha.str;
    v13 = p_net_url_URL;
    p_net_url_URL->Path.len = patha.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v5 = str;
      v5[1] = v13->Path.str;
    }

    v13->Path.str = str;
    v14 = u->RawQuery.str;
    v13->RawQuery.len = u->RawQuery.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v5 = v14;
      v5[1] = v13->RawQuery.str;
    }

    v13->RawQuery.str = v14;
    result._r0 = nullptr;
    result.matches.array = nullptr;
    result.matches.len = 0;
    result.matches.cap = 0;
    result.redirectTo = v13;
    (*v25)();
  }
  else
  {
    result._r0 = n;
    result.redirectTo = nullptr;
    ((void (__gostk *)(sync_RWMutex_1 *, int, int))*v25)(rw, hosta, host_4);
  }

  return result;
}
