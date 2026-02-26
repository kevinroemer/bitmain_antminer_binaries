// vendor/golang.org/x/net/http/httpproxy.(*config).proxyForURL-fm
retval_25F6F0 __gostk vendor_golang_org_x_net_http_httpproxy__ptr_config_proxyForURL_fm(net_url_URL *reqURL)
{
  int v1; // r7
  int v2; // r10
  int v3; // r1
  vendor_golang_org_x_net_http_httpproxy_config_0 ***v4; // r1
  vendor_golang_org_x_net_http_httpproxy_config_0 *cfg; // [sp+4h] [bp-14h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(vendor_golang_org_x_net_http_httpproxy_config_0 ****)(v2 + 16);
  if ( v4 )
  {
    if ( &reqURL == (net_url_URL **)*v4 )
    {
      *v4 = &cfg;
    }
  }

  return vendor_golang_org_x_net_http_httpproxy__ptr_config_proxyForURL(
           (vendor_golang_org_x_net_http_httpproxy_config_0 *)*(_DWORD *)(v1 + 4),
           reqURL);
}
