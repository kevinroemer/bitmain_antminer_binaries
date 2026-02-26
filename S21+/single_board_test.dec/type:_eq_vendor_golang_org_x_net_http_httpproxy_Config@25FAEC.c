// type:.eq.vendor/golang.org/x/net/http/httpproxy.Config
bool __gostk type__eq_vendor_golang_org_x_net_http_httpproxy_Config(
        vendor_golang_org_x_net_http_httpproxy_Config *p,
        vendor_golang_org_x_net_http_httpproxy_Config *q)
{
  int v2; // r10
  int v3; // r1
  uint8 *str; // r4
  __int32 v5; // r4
  uint8 *v7; // [sp+4h] [bp-10h]
  uint8 *v8; // [sp+4h] [bp-10h]
  uint8 *v9; // [sp+8h] [bp-Ch]
  uint8 *v10; // [sp+8h] [bp-Ch]
  uint8 *v11; // [sp+8h] [bp-Ch]
  __int32 len; // [sp+Ch] [bp-8h]
  __int32 v13; // [sp+Ch] [bp-8h]
  bool v14; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( p->HTTPProxy.len != q->HTTPProxy.len )
  {
    return 0;
  }

  if ( p->HTTPSProxy.len != q->HTTPSProxy.len )
  {
    return 0;
  }

  if ( p->NoProxy.len != q->NoProxy.len )
  {
    return 0;
  }

  if ( !(p->CGI ^ q->CGI ^ 1) )
  {
    return 0;
  }

  str = p->HTTPProxy.str;
  v9 = q->HTTPProxy.str;
  len = p->HTTPProxy.len;
  runtime_memequal();
  if ( !v14 )
  {
    return 0;
  }

  v5 = p->HTTPSProxy.len;
  v7 = p->HTTPSProxy.str;
  v10 = q->HTTPSProxy.str;
  runtime_memequal();
  v8 = p->NoProxy.str;
  v11 = q->NoProxy.str;
  v13 = p->NoProxy.len;
  runtime_memequal();
  return v14;
}
