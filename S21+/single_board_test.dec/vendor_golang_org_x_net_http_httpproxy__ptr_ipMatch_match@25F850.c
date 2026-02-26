// vendor/golang.org/x/net/http/httpproxy.(*ipMatch).match
bool __gostk vendor_golang_org_x_net_http_httpproxy__ptr_ipMatch_match(
        vendor_golang_org_x_net_http_httpproxy_ipMatch *m,
        string host,
        string port,
        net_IP ip)
{
  int v4; // r10
  int v5; // r1
  net_IP **v6; // r1
  net_IP ipa; // [sp+4h] [bp-30h] BYREF
  net_IP x; // [sp+10h] [bp-24h]
  net_IP v11; // [sp+20h] [bp-14h]
  uint8 *v12; // [sp+2Ch] [bp-8h]
  signed __int32 v13; // [sp+30h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = *(net_IP ***)(v4 + 16);
  if ( v6 )
  {
    if ( &m == (vendor_golang_org_x_net_http_httpproxy_ipMatch **)*v6 )
    {
      *v6 = &ipa;
    }
  }

  if ( !m )
  {
    runtime_panicwrap();
  }

  ((void (*)(void))loc_8F0AC)();
  if ( !net_IP_Equal(v11, ip) )
  {
    return 0;
  }

  if ( !v13 )
  {
    return 1;
  }

  if ( port.len != v13 )
  {
    return 0;
  }

  ipa.array = v12;
  ipa.len = (signed __int32)port.str;
  ipa.cap = v13;
  runtime_memequal();
  return (bool)x.array;
}
