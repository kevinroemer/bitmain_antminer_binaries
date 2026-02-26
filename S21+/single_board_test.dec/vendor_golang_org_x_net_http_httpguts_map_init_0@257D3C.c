// vendor/golang.org/x/net/http/httpguts.map.init.0
void __gostk vendor_golang_org_x_net_http_httpguts_map_init_0()
{
  runtime_hmap **v0; // r8
  int v1; // r10
  int v2; // r1
  hash<string_comma_bool> *v3; // r0
  string h; // [sp+Ch] [bp-10h]
  string ha; // [sp+Ch] [bp-10h]
  string hb; // [sp+Ch] [bp-10h]
  string hc; // [sp+Ch] [bp-10h]
  string hd; // [sp+Ch] [bp-10h]
  string he; // [sp+Ch] [bp-10h]
  string hf; // [sp+Ch] [bp-10h]
  string hg; // [sp+Ch] [bp-10h]
  string hh; // [sp+Ch] [bp-10h]
  string hi; // [sp+Ch] [bp-10h]
  string hj; // [sp+Ch] [bp-10h]
  string hk; // [sp+Ch] [bp-10h]
  string hl; // [sp+Ch] [bp-10h]
  string hm; // [sp+Ch] [bp-10h]
  string hn; // [sp+Ch] [bp-10h]
  string ho; // [sp+Ch] [bp-10h]
  string hp; // [sp+Ch] [bp-10h]
  string hq; // [sp+Ch] [bp-10h]
  string hr; // [sp+Ch] [bp-10h]
  runtime_hmap *v23; // [sp+18h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v23 = runtime_makemap((internal_abi_MapType *)&RTYPE_map_string_bool, 21, nullptr);
  h.str = (uint8 *)"Authorization";
  h.len = 13;
  *(_BYTE *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_bool, v23, h) = 1;
  ha.str = (uint8 *)"Cache-Control";
  ha.len = 13;
  *(_BYTE *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_bool, v23, ha) = 1;
  hb.str = (uint8 *)"Connection";
  hb.len = 10;
  *(_BYTE *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_bool, v23, hb) = 1;
  hc.str = (uint8 *)"Content-Encoding";
  hc.len = 16;
  *(_BYTE *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_bool, v23, hc) = 1;
  hd.str = (uint8 *)"Content-Length";
  hd.len = 14;
  *(_BYTE *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_bool, v23, hd) = 1;
  he.str = (uint8 *)"Content-Range";
  he.len = 13;
  *(_BYTE *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_bool, v23, he) = 1;
  hf.str = (uint8 *)"Content-Type";
  hf.len = 12;
  *(_BYTE *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_bool, v23, hf) = 1;
  hg.str = (uint8 *)"Expect";
  hg.len = 6;
  *(_BYTE *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_bool, v23, hg) = 1;
  *(_BYTE *)runtime_mapassign_faststr(
              (internal_abi_MapType *)&RTYPE_map_string_bool,
              v23,
              (string)(*(unsigned int *)"ӊ0" | 0x400000000LL)) = 1;
  hh.str = (uint8 *)"Keep-Alive";
  hh.len = 10;
  *(_BYTE *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_bool, v23, hh) = 1;
  hi.str = (uint8 *)"Max-Forwards";
  hi.len = 12;
  *(_BYTE *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_bool, v23, hi) = 1;
  hj.str = (uint8 *)"Pragma";
  hj.len = 6;
  *(_BYTE *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_bool, v23, hj) = 1;
  hk.str = (uint8 *)"Proxy-Authenticate";
  hk.len = 18;
  *(_BYTE *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_bool, v23, hk) = 1;
  hl.str = (uint8 *)"Proxy-Authorization";
  hl.len = 19;
  *(_BYTE *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_bool, v23, hl) = 1;
  hm.str = (uint8 *)"Proxy-Connection";
  hm.len = 16;
  *(_BYTE *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_bool, v23, hm) = 1;
  hn.str = (uint8 *)"Range";
  hn.len = 5;
  *(_BYTE *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_bool, v23, hn) = 1;
  ho.str = (uint8 *)"Realm";
  ho.len = 5;
  *(_BYTE *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_bool, v23, ho) = 1;
  *(_BYTE *)runtime_mapassign_faststr(
              (internal_abi_MapType *)&RTYPE_map_string_bool,
              v23,
              (string)(*(unsigned int *)"\xFB\x88" | 0x200000000LL)) = 1;
  hp.str = (uint8 *)"Trailer";
  hp.len = 7;
  *(_BYTE *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_bool, v23, hp) = 1;
  hq.str = (uint8 *)"Transfer-Encoding";
  hq.len = 17;
  *(_BYTE *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_bool, v23, hq) = 1;
  hr.str = (uint8 *)"Www-Authenticate";
  hr.len = 16;
  *(_BYTE *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_bool, v23, hr) = 1;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v3 = (hash<string_comma_bool> *)v23;
    *v0 = v23;
    v0[1] = (runtime_hmap *)vendor_golang_org_x_net_http_httpguts_badTrailer;
  }
  else
  {
    v3 = (hash<string_comma_bool> *)v23;
  }

  vendor_golang_org_x_net_http_httpguts_badTrailer = v3;
}
