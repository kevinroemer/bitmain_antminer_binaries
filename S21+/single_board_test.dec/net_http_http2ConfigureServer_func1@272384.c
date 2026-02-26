// net/http.http2ConfigureServer.func1
void __gostk net_http_http2ConfigureServer_func1(net_http_Server_0 *hs, crypto_tls_Conn_0 *c, net_http_Handler_0 h)
{
  int v3; // r7
  int v4; // r10
  int v5; // r1
  internal_abi_ITab *tab; // r2
  internal_abi_ITab *v7; // r0
  internal_abi_ITab *v8; // r1
  internal_abi_ITab *v9; // r2
  internal_abi_ITab *v10; // r4
  internal_abi_ITab *v11; // r5
  void *v12; // r2
  net_http_http2Server_0 *s; // r3
  int v14; // [sp+8h] [bp-3Ch]
  net_Conn_0 v15; // [sp+8h] [bp-3Ch]
  internal_abi_ITab *v16; // [sp+Ch] [bp-38h]
  net_http_http2Server_0 *conf; // [sp+18h] [bp-2Ch]
  net_http_http2ServeConnOpts opts; // [sp+1Ch] [bp-28h] BYREF

  v5 = *(_DWORD *)(v4 + 8);
  conf = *(net_http_http2Server_0 **)(v3 + 4);
  if ( net_http_http2testHookOnConn )
  {
    (*net_http_http2testHookOnConn)();
  }

  tab = h.tab;
  if ( h.tab )
  {
    v16 = runtime_typeAssert(&net_http__typeAssert_20, h.tab->Type);
    tab = v16;
    v7 = h.tab;
  }
  else
  {
    v7 = nullptr;
  }

  if ( tab )
  {
    v14 = ((int (__gostk *)(void *))tab->Fun[0])(h.data);
    v9 = v16;
    v8 = (internal_abi_ITab *)v14;
    v7 = h.tab;
  }
  else
  {
    v8 = nullptr;
    v9 = nullptr;
  }

  v10 = v8;
  v11 = v7;
  ((void (__fastcall *)(_DWORD, net_http_http2ServeConnOpts *, internal_abi_ITab *))loc_8ECA8)(0, &opts, v9);
  opts.Context.tab = v10;
  opts.Context.data = v12;
  opts.Handler.tab = v11;
  opts.Handler.data = h.data;
  opts.BaseConfig = hs;
  v15.tab = (internal_abi_ITab *)go_itab__ptr_crypto_tls_Conn_comma_net_Conn;
  v15.data = c;
  net_http__ptr_http2Server_serveConn(s, v15, &opts, nullptr);
}
