// net/http.(*Server).Serve
error_0 __gostk net_http__ptr_Server_Serve(net_http_Server_0 *srv, net_Listener_0 l)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  _DWORD *v5; // r0
  net_Listener_0 *v6; // r1
  void *v7; // r3
  internal_abi_ITab *tab; // r0
  _ptr_internal_abi_InterfaceType Inter; // r11
  void *v10; // r2
  int str_low; // r11
  net_http_Server_0 *v12; // r0
  funcnet_Listener_context_Context BaseContext; // r7
  context_Context_0 v14; // r2
  context_Context_0 v15; // kr00_8
  void *v16; // r0
  void *v17; // r4
  funccontext_Context_comma_net_Conn_context_Context ConnContext; // r7
  void *v19; // r3
  internal_abi_ITab *v20; // r4
  net_http_conn *p_net_http_conn; // r1
  net_http_Server *v22; // r0
  void *v23; // r2
  runtime_funcval *v24; // r0
  net_http_conn *v25; // r2
  uintptr v26; // r3
  internal_abi_ITab *v27; // r2
  internal_abi_ITab *v28; // r0
  int v29; // r1
  internal_abi_ITab *v30; // r4
  uint64 v31; // r2
  char v32; // zf
  void *Type; // r1
  internal_abi_Type *typ; // [sp+4h] [bp-94h]
  interface__0 typa; // [sp+4h] [bp-94h]
  interface__0 typb; // [sp+4h] [bp-94h]
  net_Listener_0 *dst; // [sp+8h] [bp-90h]
  _DWORD *dstb; // [sp+8h] [bp-90h]
  internal_abi_ITab *dsta; // [sp+8h] [bp-90h]
  string dstc; // [sp+8h] [bp-90h]
  context_Context_0 src; // [sp+Ch] [bp-8Ch]
  interface__0 srcb; // [sp+Ch] [bp-8Ch]
  void *srca; // [sp+Ch] [bp-8Ch]
  void *srcc; // [sp+Ch] [bp-8Ch]
  int state; // [sp+10h] [bp-88h]
  _slice_interface__0 statea; // [sp+10h] [bp-88h]
  interface__0 vala; // [sp+14h] [bp-84h]
  internal_abi_ITab *val; // [sp+14h] [bp-84h]
  void *val_4; // [sp+18h] [bp-80h]
  int64 tempDelay_low4; // [sp+28h] [bp-70h]
  internal_abi_ITab *rw_tab; // [sp+30h] [bp-68h]
  internal_abi_ITab *origListener_tab; // [sp+34h] [bp-64h]
  void *v53; // [sp+44h] [bp-54h]
  void *data; // [sp+48h] [bp-50h]
  uintptr v55; // [sp+54h] [bp-44h]
  net_http_conn *c; // [sp+58h] [bp-40h]
  _DWORD v57[3]; // [sp+5Ch] [bp-3Ch] BYREF
  _DWORD v58[3]; // [sp+68h] [bp-30h] BYREF
  _DWORD v59[4]; // [sp+74h] [bp-24h] BYREF
  void (*f[2])(void); // [sp+84h] [bp-14h] BYREF
  net_Listener_0 *ln; // [sp+8Ch] [bp-Ch]
  void (**v62)(void); // [sp+90h] [bp-8h]
  void (__gostk **v63)(sync_atomic_Bool_1 *); // [sp+94h] [bp-4h]
  error_0 result; // [sp+A8h] [bp+10h]

  v4 = *(_DWORD *)(v3 + 8);
  v62 = nullptr;
  v63 = nullptr;
  result.tab = nullptr;
  result.data = nullptr;
  dst = (net_Listener_0 *)runtime_newobject((internal_abi_Type *)&RTYPE_net_Listener);
  ln = dst;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_wbMove((internal_abi_Type *)&RTYPE_net_Listener, dst, &l);
  }

  ((void (*)(void))loc_8F0C4)();
  if ( net_http_testHookServerServe )
  {
    src.data = (void *)((int (__gostk *)(net_http_Server_0 *, internal_abi_ITab *, void *))*net_http_testHookServerServe)(
                         srv,
                         ln->tab,
                         ln->data);
  }

  origListener_tab = ln->tab;
  data = ln->data;
  dstb = runtime_newobject((internal_abi_Type *)&RTYPE_net_http_onceCloseListener);
  v5 = dstb;
  v6 = ln;
  v7 = ln->data;
  *dstb = ln->tab;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier3();
    *v2 = v7;
    v2[1] = v5;
    v2[2] = v6->data;
  }

  v5[1] = v7;
  v6->tab = (internal_abi_ITab *)go_itab__ptr_net_http_onceCloseListener_comma_net_Listener;
  v6->data = v5;
  tab = v6->tab;
  Inter = v6->tab->Inter;
  v10 = v6->data;
  v58[0] = net_http__ptr_Server_Serve_deferwrap1;
  v58[1] = tab;
  v58[2] = v10;
  v62 = (void (**)(void))v58;
  f[0] = (void (*)(void))net_http__ptr_Server_onceSetNextProtoDefaults_Serve_fm;
  f[1] = (void (*)(void))srv;
  str_low = SLOBYTE(srv->Addr.str);
  sync__ptr_Once_Do(&srv->nextProtoOnce, f);
  if ( srv->nextProtoErr.tab )
  {
    v16 = srv->nextProtoErr.data;
    result.tab = srv->nextProtoErr.tab;
    result.data = v16;
    (*v62)();
    return result;
  }

  LOBYTE(src.data) = net_http__ptr_Server_trackListener(srv, ln, 1);
  if ( !LOBYTE(src.data) )
  {
    result = net_http_ErrServerClosed;
    (*v62)();
    return result;
  }

  v57[0] = net_http__ptr_Server_Serve_deferwrap2;
  v12 = srv;
  v57[1] = srv;
  v57[2] = ln;
  v63 = (void (__gostk **)(sync_atomic_Bool_1 *))v57;
  BaseContext = srv->BaseContext;
  if ( BaseContext )
  {
    src.tab = (internal_abi_ITab *)((int (__gostk *)(internal_abi_ITab *, void *))*BaseContext)(origListener_tab, data);
    if ( !src.tab )
    {
      goto LABEL_x7188;
    }

    v14 = src;
    v12 = srv;
  }
  else
  {
    v14.tab = (internal_abi_ITab *)go_itab_context_backgroundCtx_comma_context_Context;
    v14.data = &internal_godebug_stderr;
  }

  srcb._type = &RTYPE__ptr_net_http_contextKey;
  srcb.data = net_http_ServerContextKey;
  vala._type = (internal_abi_Type *)&RTYPE__ptr_net_http_Server;
  vala.data = v12;
  v15 = context_WithValue(v14, srcb, vala);
  while ( 1 )
  {
    while ( 1 )
    {
      v17 = ln->data;
      ((void (__fastcall *)(net_Listener_0 *))ln->tab->Fun[0])(ln);
      if ( !state )
      {
        break;
      }

      sync_atomic_LoadUint32();
      if ( dsta )
      {
        result = net_http_ErrServerClosed;
        (*v63)(&srv->inShutdown);
        (*v62)();
        return result;
      }

      v27 = runtime_typeAssert(&net_http__typeAssert_72, *(internal_abi_Type **)(state + 4));
      v28 = (internal_abi_ITab *)state;
      if ( v27 )
      {
        v29 = ((unsigned __int8 (__gostk *)(internal_abi_ITab *))v27[1].Inter)(val);
        v28 = (internal_abi_ITab *)state;
      }
      else
      {
        v29 = 0;
      }

      if ( !v29 )
      {
        result.tab = v28;
        result.data = val;
        (*v63)((sync_atomic_Bool_1 *)typ);
        (*v62)();
        return result;
      }

      v30 = v28;
      ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECC0)(0, v59);
      if ( v32 )
      {
        Type = v30;
      }
      else
      {
        Type = v30->Type;
      }

      tempDelay_low4 = v31;
      v59[0] = Type;
      v59[1] = val;
      srcc = runtime_convT64(v31);
      v59[2] = &RTYPE_time_Duration;
      v59[3] = srcc;
      dstc.str = (uint8 *)"http: Accept error: %v; retrying in %v";
      dstc.len = 38;
      statea.array = (interface__0 *)v59;
      *(_QWORD *)&statea.len = 8589934594LL;
      net_http__ptr_Server_logf(srv, dstc, statea);
      time_Sleep(tempDelay_low4);
    }

    ConnContext = srv->ConnContext;
    rw_tab = dsta;
    v53 = srca;
    if ( !ConnContext )
    {
      v19 = v15.data;
      v20 = v15.tab;
      goto LABEL_x6E54;
    }

    val = (internal_abi_ITab *)((int (__gostk *)(internal_abi_ITab *, void *, internal_abi_ITab *, void *))*ConnContext)(
                                 v15.tab,
                                 v15.data,
                                 dsta,
                                 srca);
    if ( !val )
    {
      break;
    }

    v19 = val_4;
    v20 = val;

LABEL_x6E54:
    v55 = (uintptr)v19;
    p_net_http_conn = (net_http_conn *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_conn);
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v22 = (net_http_Server *)srv;
      *v2 = srv;
      v23 = v53;
      v2[1] = v53;
    }
    else
    {
      v22 = (net_http_Server *)srv;
      v23 = v53;
    }

    c = p_net_http_conn;
    p_net_http_conn->server = v22;
    p_net_http_conn->rwc.tab = rw_tab;
    p_net_http_conn->rwc.data = v23;
    net_http__ptr_conn_setState(
      (net_http_conn_0 *)p_net_http_conn,
      (net_Conn_0)__PAIR64__((unsigned int)v23, (unsigned int)rw_tab),
      0,
      1);
    dsta = (internal_abi_ITab *)runtime_newobject((internal_abi_Type *)&stru_2DC760);
    v24 = (runtime_funcval *)dsta;
    dsta->Inter = (_ptr_internal_abi_InterfaceType)net_http__ptr_Server_Serve_gowrap3;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v25 = c;
      *v2 = c;
      v26 = v55;
      v2[1] = v55;
    }
    else
    {
      v25 = c;
      v26 = v55;
    }

    v24[1].fn = (uintptr)v25;
    v24[2].fn = (uintptr)v20;
    v24[3].fn = v26;
    runtime_newproc(v24);
  }

  typa._type = (internal_abi_Type *)&RTYPE_string;
  typa.data = &sConncontextRet;
  runtime_gopanic(typa);

LABEL_x7188:
  typb._type = (internal_abi_Type *)&RTYPE_string;
  typb.data = "y?1";
  runtime_gopanic(typb);
  runtime_deferreturn();
  return result;
}
