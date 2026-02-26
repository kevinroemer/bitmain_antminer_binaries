// type:.eq.vendor/golang.org/x/net/http/httpproxy.domainMatch
bool __gostk type__eq_vendor_golang_org_x_net_http_httpproxy_domainMatch(
        vendor_golang_org_x_net_http_httpproxy_domainMatch *p,
        vendor_golang_org_x_net_http_httpproxy_domainMatch *q)
{
  int v2; // r10
  int v3; // r1
  uint8 *str; // r4
  uint8 *v6; // [sp+4h] [bp-10h]
  uint8 *v7; // [sp+8h] [bp-Ch]
  uint8 *v8; // [sp+8h] [bp-Ch]
  __int32 len; // [sp+Ch] [bp-8h]
  __int32 v10; // [sp+Ch] [bp-8h]
  bool v11; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( p->host.len != q->host.len )
  {
    return 0;
  }

  if ( p->port.len != q->port.len )
  {
    return 0;
  }

  if ( !(p->matchHost ^ q->matchHost ^ 1) )
  {
    return 0;
  }

  str = p->host.str;
  v7 = q->host.str;
  len = p->host.len;
  runtime_memequal();
  if ( !v11 )
  {
    return 0;
  }

  v6 = p->port.str;
  v8 = q->port.str;
  v10 = p->port.len;
  runtime_memequal();
  return v11;
}
