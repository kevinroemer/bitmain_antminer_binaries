// vendor/golang.org/x/net/http/httpproxy.(*cidrMatch).match
bool __gostk vendor_golang_org_x_net_http_httpproxy__ptr_cidrMatch_match(
        vendor_golang_org_x_net_http_httpproxy_cidrMatch *m,
        string host,
        string port,
        net_IP ip)
{
  int v4; // r10
  int v5; // r1
  net_IPNet ***v6; // r1
  net_IPNet *n; // [sp+4h] [bp-14h] BYREF

  v5 = *(_DWORD *)(v4 + 8);
  v6 = *(net_IPNet ****)(v4 + 16);
  if ( v6 )
  {
    if ( &m == (vendor_golang_org_x_net_http_httpproxy_cidrMatch **)*v6 )
    {
      *v6 = &n;
    }
  }

  if ( !m )
  {
    runtime_panicwrap();
  }

  return net__ptr_IPNet_Contains(m->cidr, ip);
}
