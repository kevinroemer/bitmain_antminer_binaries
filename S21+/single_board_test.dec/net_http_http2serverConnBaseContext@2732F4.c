// net/http.http2serverConnBaseContext
retval_2732F4 __gostk net_http_http2serverConnBaseContext(net_Conn_0 c, net_http_http2ServeConnOpts *opts)
{
  int v2; // r10
  int v3; // r1
  internal_abi_ITab *tab; // r1
  internal_godebug_runtimeStderr *data; // r2
  int v6; // r0
  internal_abi_ITab *v7; // r2
  context_Context_0 v8; // r0
  net_http_Server *p_net_http_Server; // r2
  int parent_4; // [sp+8h] [bp-28h]
  retval_119750 key; // [sp+Ch] [bp-24h]
  interface__0 keya; // [sp+Ch] [bp-24h]
  interface__0 keyb; // [sp+Ch] [bp-24h]
  interface__0 val; // [sp+14h] [bp-1Ch]
  context_Context_0 v15; // [sp+24h] [bp-Ch]
  retval_2732F4 ctx; // [sp+40h] [bp+10h]
  retval_119750 parent; // 0:^24.12

  v3 = *(_DWORD *)(v2 + 8);
  if ( opts && (tab = opts->Context.tab) != nullptr )
  {
    data = (internal_godebug_runtimeStderr *)opts->Context.data;
  }
  else
  {
    tab = (internal_abi_ITab *)go_itab_context_backgroundCtx_comma_context_Context;
    data = &internal_godebug_stderr;
  }

  key = context_WithCancel((context_Context_0)__PAIR64__((unsigned int)data, (unsigned int)tab));
  parent = key;
  parent_4 = ((int (__gostk *)(void *))c.tab[1].Inter)(c.data);
  v6 = parent_4;
  if ( parent_4 )
  {
    v6 = *(_DWORD *)(parent_4 + 4);
  }

  v7 = key.ctx.tab;
  keya._type = &RTYPE__ptr_net_http_contextKey;
  keya.data = net_http_LocalAddrContextKey;
  v8 = context_WithValue(parent.ctx, keya, (interface__0)__PAIR64__((unsigned int)v7, v6));
  v15 = v8;
  if ( !opts || (p_net_http_Server = (net_http_Server *)opts->BaseConfig) == nullptr )
  {
    p_net_http_Server = (net_http_Server *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_Server);
    v8 = v15;
  }

  if ( p_net_http_Server )
  {
    keyb._type = &RTYPE__ptr_net_http_contextKey;
    keyb.data = net_http_ServerContextKey;
    val._type = (internal_abi_Type *)&RTYPE__ptr_net_http_Server;
    val.data = p_net_http_Server;
    v8 = context_WithValue(v8, keyb, val);
  }

  ctx.ctx = v8;
  ctx.cancel = parent.cancel;
  return ctx;
}
