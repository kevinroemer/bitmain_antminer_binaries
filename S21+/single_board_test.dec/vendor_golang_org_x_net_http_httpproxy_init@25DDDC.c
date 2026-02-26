// vendor/golang.org/x/net/http/httpproxy.init
void __gostk vendor_golang_org_x_net_http_httpproxy_init()
{
  _DWORD *v0; // r8
  int v1; // r10
  int v2; // r1
  int *v3; // r0
  int v4; // r1
  int v5; // r1
  int *v6; // r0
  int v7; // r1
  int v8; // r1
  int *v9; // r0
  hash<string_comma_string> *v10; // r1
  int v11; // r1
  int v12; // r1
  string s; // [sp+Ch] [bp-10h]
  string sa; // [sp+Ch] [bp-10h]
  runtime_hmap *h; // [sp+18h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  h = runtime_makemap_small();
  v3 = (int *)runtime_mapassign_faststr(
                (internal_abi_MapType *)&RTYPE_map_string_string,
                h,
                (string)(*(unsigned int *)"\xE3\x8A\x30" | 0x400000000LL));
  v3[1] = 2;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v4 = *v3;
    runtime_gcWriteBarrier1();
    *v0 = v5;
  }

  *v3 = (int)"80";
  s.str = (uint8 *)"https";
  s.len = 5;
  v6 = (int *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_string, h, s);
  v6[1] = 3;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v7 = *v6;
    runtime_gcWriteBarrier1();
    *v0 = v8;
  }

  *v6 = (int)"443";
  sa.str = (uint8 *)"socks5";
  sa.len = 6;
  v9 = (int *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_string, h, sa);
  v9[1] = 4;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v11 = *v9;
    runtime_gcWriteBarrier3();
    *v0 = v12;
    v10 = (hash<string_comma_string> *)h;
    v0[1] = h;
    v0[2] = vendor_golang_org_x_net_http_httpproxy_portMap;
  }
  else
  {
    v10 = (hash<string_comma_string> *)h;
  }

  *v9 = (int)"1080";
  vendor_golang_org_x_net_http_httpproxy_portMap = v10;
}
