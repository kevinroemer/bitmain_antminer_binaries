// vendor/golang.org/x/net/http/httpproxy.(*domainMatch).match
bool __gostk vendor_golang_org_x_net_http_httpproxy__ptr_domainMatch_match(
        vendor_golang_org_x_net_http_httpproxy_domainMatch *m,
        string host,
        string port,
        net_IP ip)
{
  int v4; // r10
  int v5; // r1
  uint8 ***v6; // r1
  __int32 len; // r1
  _BOOL4 v8; // r0
  uint8 *str; // r4
  int v10; // r0
  uint8 *v12; // [sp+4h] [bp-24h] BYREF
  uint8 *v13; // [sp+8h] [bp-20h]
  __int32 v14; // [sp+Ch] [bp-1Ch]
  bool v15; // [sp+10h] [bp-18h]
  uint8 *v16; // [sp+14h] [bp-14h]
  int v17; // [sp+18h] [bp-10h]
  uint8 *v18; // [sp+1Ch] [bp-Ch]
  __int32 v19; // [sp+20h] [bp-8h]
  char v20; // [sp+24h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = *(uint8 ****)(v4 + 16);
  if ( v6 )
  {
    if ( &m == (vendor_golang_org_x_net_http_httpproxy_domainMatch **)*v6 )
    {
      *v6 = &v12;
    }
  }

  if ( !m )
  {
    runtime_panicwrap();
  }

  ((void (*)(void))loc_8F0AC)();
  len = host.len;
  if ( host.len < v17 )
  {
    str = host.str;
    v8 = 0;
  }
  else
  {
    if ( host.len < (unsigned int)(host.len - v17) )
    {
      runtime_panicSliceB();
    }

    v12 = &host.str[(host.len - v17) & (-v17 >> 31)];
    v13 = v16;
    v14 = v17;
    runtime_memequal();
    v8 = v15;
    len = host.len;
    str = host.str;
  }

  if ( v8 )
  {
    v10 = 1;
  }

  else if ( v20 )
  {
    if ( !v17 )
    {
      runtime_panicSliceB();
    }

    if ( len == v17 - 1 )
    {
      v12 = str;
      v13 = &v16[((1 - v17) >> 31) & 1];
      v14 = len;
      runtime_memequal();
      v10 = v15;
    }
    else
    {
      v10 = 0;
    }
  }
  else
  {
    v10 = 0;
  }

  if ( !v10 )
  {
    return 0;
  }

  if ( !v19 )
  {
    return 1;
  }

  if ( port.len != v19 )
  {
    return 0;
  }

  v12 = v18;
  v13 = port.str;
  v14 = v19;
  runtime_memequal();
  return v15;
}
