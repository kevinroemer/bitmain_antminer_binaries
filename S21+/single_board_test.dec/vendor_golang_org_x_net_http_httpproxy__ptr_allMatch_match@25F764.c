// vendor/golang.org/x/net/http/httpproxy.(*allMatch).match
bool __gostk vendor_golang_org_x_net_http_httpproxy__ptr_allMatch_match(
        vendor_golang_org_x_net_http_httpproxy_allMatch *a,
        string host,
        string port,
        net_IP ip)
{
  int v4; // r10
  int v5; // r1
  vendor_golang_org_x_net_http_httpproxy_allMatch ***v6; // r1
  char v7; // [sp+0h] [bp+0h] BYREF

  v5 = *(_DWORD *)(v4 + 8);
  v6 = *(vendor_golang_org_x_net_http_httpproxy_allMatch ****)(v4 + 16);
  if ( v6 )
  {
    if ( &a == *v6 )
    {
      *v6 = (vendor_golang_org_x_net_http_httpproxy_allMatch **)&v7;
    }
  }

  if ( !a )
  {
    runtime_panicwrap();
  }

  return 1;
}
