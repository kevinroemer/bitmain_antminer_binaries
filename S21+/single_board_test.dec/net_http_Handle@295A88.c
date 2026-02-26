// net/http.Handle
void __gostk net_http_Handle(string pattern, net_http_Handler_0 handler)
{
  int v2; // r10
  int v3; // r1
  int state_low; // r11
  error_0 e; // [sp+18h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( net_http_use121 )
  {
    state_low = SLOBYTE(net_http_DefaultServeMux->mu.w.state);
    net_http__ptr_serveMux121_handle(&net_http_DefaultServeMux->mux121, pattern, handler);
  }
  else
  {
    e = net_http__ptr_ServeMux_registerErr(net_http_DefaultServeMux, pattern, handler);
    if ( e.tab )
    {
      runtime_gopanic((interface__0)__PAIR64__((unsigned int)e.data, e.tab->Type));
    }
  }
}
