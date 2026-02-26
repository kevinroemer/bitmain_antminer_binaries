// vendor/golang.org/x/net/http/httpproxy.cidrMatch.match
bool __gostk vendor_golang_org_x_net_http_httpproxy_cidrMatch_match(
        vendor_golang_org_x_net_http_httpproxy_cidrMatch m,
        string host,
        string port,
        net_IP ip)
{
  int v4; // r10
  int v5; // r1

  v5 = *(_DWORD *)(v4 + 8);
  return net__ptr_IPNet_Contains(m.cidr, ip);
}
