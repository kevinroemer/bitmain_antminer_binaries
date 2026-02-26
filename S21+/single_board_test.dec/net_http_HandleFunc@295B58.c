// net/http.HandleFunc
void __gostk net_http_HandleFunc(string pattern, funcnet_http_ResponseWriter_comma__ptr_net_http_Request handler)
{
  int v2; // r10
  int v3; // r1
  int state_low; // r11
  interface__0 mux; // [sp+4h] [bp-1Ch]
  net_http_Handler_0 v6; // [sp+10h] [bp-10h]
  net_http_Handler_0 v7; // [sp+10h] [bp-10h]
  error_0 e; // [sp+18h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( net_http_use121 )
  {
    if ( handler )
    {
      state_low = SLOBYTE(net_http_DefaultServeMux->mu.w.state);
      v6.tab = (internal_abi_ITab *)&go_itab_net_http_HandlerFunc_comma_net_http_Handler;
      v6.data = handler;
      net_http__ptr_serveMux121_handle(&net_http_DefaultServeMux->mux121, pattern, v6);
      return;
    }

LABEL_xC14:
    mux._type = (internal_abi_Type *)&RTYPE_string;
    mux.data = &p2.segments.cap;
    runtime_gopanic(mux);
  }

  v7.tab = (internal_abi_ITab *)&go_itab_net_http_HandlerFunc_comma_net_http_Handler;
  v7.data = handler;
  e = net_http__ptr_ServeMux_registerErr(net_http_DefaultServeMux, pattern, v7);
  if ( e.tab )
  {
    runtime_gopanic((interface__0)__PAIR64__((unsigned int)e.data, e.tab->Type));
    goto LABEL_xC14;
  }
}
