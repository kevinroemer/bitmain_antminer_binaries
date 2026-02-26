// vendor/golang.org/x/net/http/httpproxy.canonicalAddr
string __gostk vendor_golang_org_x_net_http_httpproxy_canonicalAddr(net_url_URL *url)
{
  int v1; // r10
  int v2; // r1
  unsigned __int64 host; // kr00_8
  string r0; // r0
  __int32 v5; // r0
  uint8 *str; // r1
  retval_25F318 ky; // [sp+Ch] [bp-3Ch]
  retval_1E221C kya; // [sp+Ch] [bp-3Ch]
  __int32 v10; // [sp+30h] [bp-18h]
  __int32 len; // [sp+38h] [bp-10h]
  uint8 *v12; // [sp+3Ch] [bp-Ch]
  uint8 *addr_str_0; // [sp+44h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  host = (unsigned __int64)net_url_splitHostPort(url->Host).host;
  ky = vendor_golang_org_x_net_http_httpproxy_idnaASCII((string)host);
  if ( ky._r1.tab )
  {
    r0 = (string)host;
  }
  else
  {
    r0 = ky._r0;
  }

  len = r0.len;
  addr_str_0 = r0.str;
  kya = net_url_splitHostPort(url->Host);
  v5 = kya.port.len;
  str = kya.port.str;
  if ( !kya.port.len )
  {
    kya.port.str = (uint8 *)runtime_mapaccess1_faststr(
                              (internal_abi_MapType *)&RTYPE_map_string_string,
                              (runtime_hmap *)vendor_golang_org_x_net_http_httpproxy_portMap,
                              url->Scheme);
    v5 = *((_DWORD *)kya.port.str + 1);
    str = *(uint8 **)kya.port.str;
  }

  v12 = str;
  v10 = v5;
  internal_bytealg_IndexByteString();
  if ( kya.host.len < 0 )
  {
    return runtime_concatstring3(
             nullptr,
             (string)__PAIR64__(len, (unsigned int)addr_str_0),
             (string)(*(unsigned int *)"@" | 0x100000000LL),
             (string)__PAIR64__(v10, (unsigned int)v12));
  }
  else
  {
    return runtime_concatstring4(
             nullptr,
             (string)(*(unsigned int *)asc_25F30C | 0x100000000LL),
             (string)__PAIR64__(len, (unsigned int)addr_str_0),
             (string)(*(unsigned int *)"\xFD\x88" | 0x200000000LL),
             (string)__PAIR64__(v10, (unsigned int)v12));
  }
}
