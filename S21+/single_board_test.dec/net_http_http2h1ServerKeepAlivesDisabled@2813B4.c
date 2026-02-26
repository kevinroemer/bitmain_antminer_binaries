// net/http.http2h1ServerKeepAlivesDisabled
bool __gostk net_http_http2h1ServerKeepAlivesDisabled(net_http_Server_0 *hs)
{
  int v1; // r10
  int v2; // r1
  internal_abi_ITab *v3; // [sp+Ch] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = runtime_typeAssert(&net_http__typeAssert_26, (internal_abi_Type *)&RTYPE__ptr_net_http_Server);
  if ( v3 )
  {
    return ((int (__gostk *)(net_http_Server_0 *))v3->Fun[0])(hs) ^ 1;
  }
  else
  {
    return 0;
  }
}
