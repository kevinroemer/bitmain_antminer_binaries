// vendor/golang.org/x/net/http/httpproxy.(*Config).ProxyFunc
func_ptr_net_url_URL__ptr_net_url_URL_comma_error __gostk vendor_golang_org_x_net_http_httpproxy__ptr_Config_ProxyFunc(vendor_golang_org_x_net_http_httpproxy_Config *cfg)
{
  vendor_golang_org_x_net_http_httpproxy_config_0 **v1; // r8
  int v2; // r10
  int v3; // r1
  char str; // t1
  _ptr_net_url_URL_comma__error (**v5)(net_url_URL *); // r0
  vendor_golang_org_x_net_http_httpproxy_config_0 *v6; // r1
  vendor_golang_org_x_net_http_httpproxy_config_0 *dst; // [sp+8h] [bp-Ch]
  vendor_golang_org_x_net_http_httpproxy_config_0 *cfg1; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  dst = (vendor_golang_org_x_net_http_httpproxy_config_0 *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_http_httpproxy_config);
  str = (char)cfg->HTTPProxy.str;
  cfg1 = dst;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_wbMove((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_http_httpproxy_Config, dst, cfg);
  }

  ((void (*)(void))loc_8F09C)();
  vendor_golang_org_x_net_http_httpproxy__ptr_config_init(cfg1);
  v5 = (_ptr_net_url_URL_comma__error (**)(net_url_URL *))runtime_newobject((internal_abi_Type *)&stru_2D63D8);
  *v5 = vendor_golang_org_x_net_http_httpproxy__ptr_config_proxyForURL_fm;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    v6 = cfg1;
    *v1 = cfg1;
  }
  else
  {
    v6 = cfg1;
  }

  v5[1] = (_ptr_net_url_URL_comma__error (*)(net_url_URL *))v6;
  return v5;
}
