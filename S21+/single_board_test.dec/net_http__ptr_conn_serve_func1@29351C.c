// net/http.(*conn).serve.func1
void __gostk net_http__ptr_conn_serve_func1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  interface__0 v3; // kr00_8
  internal_abi_Type *tab; // r2
  _BOOL4 v5; // r2
  __int32 len; // r4
  _slice_uint8 argp; // [sp+4h] [bp-48h]
  _slice_uint8 argpa; // [sp+4h] [bp-48h]
  interface__0 x; // [sp+8h] [bp-44h]
  string xa; // [sp+8h] [bp-44h]
  void *y; // [sp+Ch] [bp-40h]
  void *all; // [sp+10h] [bp-3Ch]
  _slice_interface__0 alla; // [sp+10h] [bp-3Ch]
  unsigned int runHook; // [sp+14h] [bp-38h]
  net_http_conn_0 *c; // [sp+28h] [bp-24h]
  _DWORD v16[2]; // [sp+2Ch] [bp-20h] BYREF
  interface__0 v17; // [sp+34h] [bp-18h]
  const internal_abi_Type *v18; // [sp+3Ch] [bp-10h]
  void *v19; // [sp+40h] [bp-Ch]
  uint8 *buf_array; // [sp+44h] [bp-8h]
  net_http_response_0 **v21; // [sp+48h] [bp-4h]
  int v22; // [sp+50h] [bp+4h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v21 = *(net_http_response_0 ***)(v0 + 8);
  c = *(net_http_conn_0 **)(v0 + 4);
  x = runtime_gorecover((uintptr)&v22);
  v3 = x;
  if ( x._type )
  {
    tab = (internal_abi_Type *)net_http_ErrAbortHandler.tab;
    if ( net_http_ErrAbortHandler.tab )
    {
      tab = net_http_ErrAbortHandler.tab->Type;
    }

    v5 = tab != x._type || !runtime_efaceeq(x._type, x.data, net_http_ErrAbortHandler.data);
  }
  else
  {
    v5 = 0;
  }

  if ( v5 )
  {
    buf_array = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 65536, 65536);
    argp.array = buf_array;
    *(_QWORD *)&argp.len = 281474976776192LL;
    runHook = runtime_Stack(argp, 0);
    if ( runHook > 65536 )
    {
      runtime_panicSliceAcap();
    }

    ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECB8)(0, v16);
    len = c->remoteAddr.len;
    y = runtime_convTstring(c->remoteAddr);
    v16[0] = &RTYPE_string;
    v16[1] = y;
    v17 = v3;
    argpa.array = buf_array;
    *(_QWORD *)&argpa.len = runHook | 0x1000000000000LL;
    all = runtime_convTslice(argpa);
    v18 = &RTYPE__slice_uint8;
    v19 = all;
    xa.str = (uint8 *)"http: panic serving %v: %v\n%s";
    xa.len = 29;
    alla.array = (interface__0 *)v16;
    *(_QWORD *)&alla.len = 12884901891LL;
    net_http__ptr_Server_logf(c->server, xa, alla);
  }

  if ( *v21 )
  {
    (*(*v21)->cancelCtx)();
    net_http__ptr_response_disableWriteContinue(*v21);
  }

  if ( !net_http__ptr_conn_hijacked(c) )
  {
    if ( *v21 )
    {
      net_http__ptr_connReader_abortPendingRead((*v21)->conn->r);
      ((void (__gostk *)(void *))(*v21)->reqBody.tab->Fun[0])((*v21)->reqBody.data);
    }

    net_http__ptr_conn_close(c);
    net_http__ptr_conn_setState(c, c->rwc, 4, 1);
  }
}
