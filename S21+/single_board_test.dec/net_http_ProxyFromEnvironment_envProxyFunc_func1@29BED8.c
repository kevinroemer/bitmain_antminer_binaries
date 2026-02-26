// net/http.ProxyFromEnvironment.envProxyFunc.func1
void __gostk net_http_ProxyFromEnvironment_envProxyFunc_func1()
{
  _ptr_net_url_URL_comma__error (***v0)(net_url_URL *); // r8
  int v1; // r10
  int v2; // r1
  _ptr_net_url_URL_comma__error (**v3)(net_url_URL *); // r1
  vendor_golang_org_x_net_http_httpproxy_Config *v4; // [sp+4h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  v4 = vendor_golang_org_x_net_http_httpproxy_FromEnvironment();
  v3 = vendor_golang_org_x_net_http_httpproxy__ptr_Config_ProxyFunc(v4);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v3;
    v0[1] = net_http_envProxyFuncValue;
  }

  net_http_envProxyFuncValue = v3;
}
