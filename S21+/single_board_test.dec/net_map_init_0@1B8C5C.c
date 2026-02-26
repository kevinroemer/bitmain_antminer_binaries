// net.map.init.0
void __gostk net_map_init_0()
{
  runtime_hmap **v0; // r8
  int v1; // r10
  int v2; // r1
  runtime_hmap **v3; // r1
  int v4; // r11
  runtime_hmap *v5; // r0
  runtime_hmap **v6; // r1
  int v7; // r11
  runtime_hmap *v8; // r0
  hash<string_comma_map_string_int> *v9; // r2
  string s; // [sp+Ch] [bp-14h]
  string sa; // [sp+Ch] [bp-14h]
  string sb; // [sp+Ch] [bp-14h]
  string sc; // [sp+Ch] [bp-14h]
  string sd; // [sp+Ch] [bp-14h]
  string se; // [sp+Ch] [bp-14h]
  string sf; // [sp+Ch] [bp-14h]
  string sg; // [sp+Ch] [bp-14h]
  string sh; // [sp+Ch] [bp-14h]
  runtime_hmap *h; // [sp+18h] [bp-8h]
  runtime_hmap *v20; // [sp+18h] [bp-8h]
  runtime_hmap *v21; // [sp+1Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v21 = runtime_makemap_small();
  h = runtime_makemap_small();
  s.str = (uint8 *)"domain";
  s.len = 6;
  *(_DWORD *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_int, h, s) = 53;
  v3 = (runtime_hmap **)runtime_mapassign_faststr(
                          (internal_abi_MapType *)&RTYPE_map_string_map_string_int,
                          v21,
                          (string)(*(unsigned int *)" \x8A0" | 0x300000000LL));
  v4 = *(char *)v3;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v5 = h;
    *v0 = h;
    v0[1] = *v3;
  }
  else
  {
    v5 = h;
  }

  *v3 = v5;
  v20 = runtime_makemap((internal_abi_MapType *)&RTYPE_map_string_int, 14, nullptr);
  *(_DWORD *)runtime_mapassign_faststr(
               (internal_abi_MapType *)&RTYPE_map_string_int,
               v20,
               (string)(*(unsigned int *)"#\x8A0" | 0x300000000LL)) = 21;
  *(_DWORD *)runtime_mapassign_faststr(
               (internal_abi_MapType *)&RTYPE_map_string_int,
               v20,
               (string)(*(unsigned int *)"\xA3\x8B0" | 0x400000000LL)) = 990;
  sa.str = (uint8 *)"gopher";
  sa.len = 6;
  *(_DWORD *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_int, v20, sa) = 70;
  *(_DWORD *)runtime_mapassign_faststr(
               (internal_abi_MapType *)&RTYPE_map_string_int,
               v20,
               (string)(*(unsigned int *)"\xE3\x8A\x30" | 0x400000000LL)) = 80;
  sb.str = (uint8 *)"https";
  sb.len = 5;
  *(_DWORD *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_int, v20, sb) = 443;
  sc.str = (uint8 *)"imap2";
  sc.len = 5;
  *(_DWORD *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_int, v20, sc) = 143;
  sd.str = (uint8 *)"imap3";
  sd.len = 5;
  *(_DWORD *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_int, v20, sd) = 220;
  se.str = (uint8 *)"imaps";
  se.len = 5;
  *(_DWORD *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_int, v20, se) = 993;
  *(_DWORD *)runtime_mapassign_faststr(
               (internal_abi_MapType *)&RTYPE_map_string_int,
               v20,
               (string)(*(unsigned int *)"\xA7\x8B0" | 0x400000000LL)) = 110;
  sf.str = (uint8 *)"pop3s";
  sf.len = 5;
  *(_DWORD *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_int, v20, sf) = 995;
  *(_DWORD *)runtime_mapassign_faststr(
               (internal_abi_MapType *)&RTYPE_map_string_int,
               v20,
               (string)(*(unsigned int *)"\xAB\x8B0" | 0x400000000LL)) = 25;
  sg.str = (uint8 *)"submissions";
  sg.len = 11;
  *(_DWORD *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_int, v20, sg) = 465;
  *(_DWORD *)runtime_mapassign_faststr(
               (internal_abi_MapType *)&RTYPE_map_string_int,
               v20,
               (string)(*(unsigned int *)"&\x8A0" | 0x300000000LL)) = 22;
  sh.str = (uint8 *)"telnet";
  sh.len = 6;
  *(_DWORD *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_int, v20, sh) = 23;
  v6 = (runtime_hmap **)runtime_mapassign_faststr(
                          (internal_abi_MapType *)&RTYPE_map_string_map_string_int,
                          v21,
                          (string)(*(unsigned int *)"\xA8\x890" | 0x300000000LL));
  v7 = *(char *)v6;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier4();
    v8 = v20;
    *v0 = v20;
    v0[1] = *v6;
    v9 = (hash<string_comma_map_string_int> *)v21;
    v0[2] = v21;
    v0[3] = (runtime_hmap *)net_services;
  }
  else
  {
    v8 = v20;
    v9 = (hash<string_comma_map_string_int> *)v21;
  }

  *v6 = v8;
  net_services = v9;
}
