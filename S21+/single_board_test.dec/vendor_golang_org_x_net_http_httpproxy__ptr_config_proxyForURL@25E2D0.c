// vendor/golang.org/x/net/http/httpproxy.(*config).proxyForURL
retval_25E2D0 __gostk vendor_golang_org_x_net_http_httpproxy__ptr_config_proxyForURL(
        vendor_golang_org_x_net_http_httpproxy_config_0 *cfg,
        net_url_URL *reqURL)
{
  int v2; // r10
  int v3; // r1
  __int32 len; // r1
  uint8 *str; // r2
  net_url_URL *httpsProxy; // r2
  errors_errorString *p_errors_errorString; // [sp+8h] [bp-10h]
  string v8; // [sp+8h] [bp-10h]
  net_url_URL *proxy; // [sp+14h] [bp-4h]
  retval_25E2D0 result; // [sp+24h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  len = reqURL->Scheme.len;
  str = reqURL->Scheme.str;
  if ( len == 5 && *str == 104 && str[1] == 116 && str[2] == 116 && str[3] == 112 && str[4] == 115 )
  {
    httpsProxy = cfg->httpsProxy;
  }

  else if ( len == 4 && *str == 104 && str[1] == 116 && str[2] == 116 && str[3] == 112 )
  {
    httpsProxy = cfg->httpProxy;
    if ( httpsProxy && cfg->Config.CGI )
    {
      p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      p_errors_errorString->s.len = 82;
      p_errors_errorString->s.str = (uint8 *)"refusing to use HTTP_PROXY value in CGI environment; see golang.org/s/cgihttpproxy";
      result._r0 = nullptr;
      result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      result._r1.data = p_errors_errorString;
      return result;
    }
  }
  else
  {
    httpsProxy = nullptr;
  }

  if ( httpsProxy )
  {
    proxy = httpsProxy;
    v8 = vendor_golang_org_x_net_http_httpproxy_canonicalAddr(reqURL);
    if ( vendor_golang_org_x_net_http_httpproxy__ptr_config_useProxy(cfg, v8) )
    {
      result._r0 = proxy;
    }
    else
    {
      result._r0 = nullptr;
    }

    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }
  else
  {
    result._r0 = nullptr;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }

  return result;
}
