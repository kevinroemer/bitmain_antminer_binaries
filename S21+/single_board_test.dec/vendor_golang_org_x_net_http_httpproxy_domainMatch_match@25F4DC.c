// vendor/golang.org/x/net/http/httpproxy.domainMatch.match
bool __gostk vendor_golang_org_x_net_http_httpproxy_domainMatch_match(
        vendor_golang_org_x_net_http_httpproxy_domainMatch m,
        string host,
        string port,
        net_IP ip)
{
  int v4; // r10
  int v5; // r1
  __int32 len; // r1
  _BOOL4 v7; // r0
  _BOOL4 v8; // r0
  bool v10; // [sp+10h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  len = host.len;
  if ( host.len < m.host.len )
  {
    v7 = 0;
  }
  else
  {
    if ( host.len < (unsigned int)(host.len - m.host.len) )
    {
      runtime_panicSliceB();
    }

    runtime_memequal();
    v7 = v10;
    len = host.len;
  }

  if ( !v7 )
  {
    if ( m.matchHost )
    {
      if ( !m.host.len )
      {
        runtime_panicSliceB();
      }

      if ( len == m.host.len - 1 )
      {
        runtime_memequal();
        v8 = v10;
      }
      else
      {
        v8 = 0;
      }
    }
    else
    {
      v8 = 0;
    }

    if ( !v8 )
    {
      return 0;
    }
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
  return v10;
}
