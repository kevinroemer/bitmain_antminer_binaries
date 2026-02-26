// net/http.logf
void __gostk net_http_logf(net_http_Request_0 *r, string format, _slice_interface__0 args)
{
  int v3; // r10
  int v4; // r1
  internal_abi_ITab *tab; // r1
  internal_godebug_runtimeStderr *data; // r0
  int v7; // r2
  log_Logger_0 *l; // r2
  int v9; // [sp+14h] [bp-20h]
  _slice_uint8 (*appendOutput)(_slice_uint8); // [sp+1Ch] [bp-18h] BYREF
  string v11; // [sp+20h] [bp-14h]
  _slice_interface__0 v12; // [sp+28h] [bp-Ch]

  v4 = *(_DWORD *)(v3 + 8);
  tab = r->ctx.tab;
  if ( tab )
  {
    data = (internal_godebug_runtimeStderr *)r->ctx.data;
  }
  else
  {
    tab = (internal_abi_ITab *)go_itab_context_backgroundCtx_comma_context_Context;
    data = &internal_godebug_stderr;
  }

  if ( (const internal_abi_Type *)((int (__gostk *)(internal_godebug_runtimeStderr *, RTYPE *, net_http_contextKey *))tab[1].Hash)(
                                    data,
                                    &RTYPE__ptr_net_http_contextKey,
                                    net_http_ServerContextKey) == &RTYPE__ptr_net_http_Server )
  {
    v7 = v9;
  }
  else
  {
    v7 = 0;
  }

  if ( v7 && *(_DWORD *)(v7 + 68) )
  {
    ((void (__fastcall *)(_DWORD, _slice_uint8 (**)(_slice_uint8)))loc_8ECB8)(0, &appendOutput);
    appendOutput = net_http_logf__ptr_Logger_Printf_func1;
    v11 = format;
    v12 = args;
    log__ptr_Logger_output(l, 0, 2, &appendOutput);
  }
  else
  {
    ((void (__fastcall *)(_DWORD, _slice_uint8 (**)(_slice_uint8)))loc_8ECB8)(0, &appendOutput);
    appendOutput = net_http_logf_Printf_func2;
    v11 = format;
    v12 = args;
    log__ptr_Logger_output(log_std, 0, 2, &appendOutput);
  }
}
