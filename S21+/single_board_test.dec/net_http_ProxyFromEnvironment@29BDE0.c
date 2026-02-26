// net/http.ProxyFromEnvironment
retval_29BDE0 __gostk net_http_ProxyFromEnvironment(net_http_Request_0 *req)
{
  int v1; // r10
  int v2; // r1
  retval_29BDE0 result; // [sp+1Ch] [bp+8h]
  error_0 v5; // 0:^C.8

  v2 = *(_DWORD *)(v1 + 8);
  sync__ptr_Once_Do(&net_http_envProxyOnce, (func)&off_323230);
  result._r0 = (net_url_URL *)((int (__gostk *)(net_url_URL *))*net_http_envProxyFuncValue)(req->URL);
  result._r1 = v5;
  return result;
}
