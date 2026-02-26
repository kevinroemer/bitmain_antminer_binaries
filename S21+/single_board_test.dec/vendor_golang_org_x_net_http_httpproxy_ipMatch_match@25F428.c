// vendor/golang.org/x/net/http/httpproxy.ipMatch.match
bool __gostk vendor_golang_org_x_net_http_httpproxy_ipMatch_match(
        vendor_golang_org_x_net_http_httpproxy_ipMatch m,
        string host,
        string port,
        net_IP ip)
{
  int v4; // r10
  int v5; // r1
  bool x; // [sp+10h] [bp-10h]

  v5 = *(_DWORD *)(v4 + 8);
  if ( !net_IP_Equal(m.ip, ip) )
  {
    return 0;
  }

  if ( !m.port.len )
  {
    return 1;
  }

  if ( port.len != m.port.len )
  {
    return 0;
  }

  runtime_memequal();
  return x;
}
