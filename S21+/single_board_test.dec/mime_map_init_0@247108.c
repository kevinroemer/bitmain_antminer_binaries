// mime.map.init.0
void __gostk mime_map_init_0()
{
  _DWORD *v0; // r8
  int v1; // r10
  int v2; // r1
  int *v3; // r0
  int v4; // r2
  int v5; // r2
  int *v6; // r0
  int v7; // r2
  int v8; // r2
  int *v9; // r0
  int v10; // r2
  int v11; // r2
  int *v12; // r0
  int v13; // r2
  int v14; // r2
  int *v15; // r0
  int v16; // r1
  int v17; // r1
  int *v18; // r0
  int v19; // r2
  int v20; // r2
  int *v21; // r0
  int v22; // r2
  int v23; // r2
  int *v24; // r0
  int v25; // r2
  int v26; // r2
  int *v27; // r0
  int v28; // r2
  int v29; // r2
  int *v30; // r0
  int v31; // r1
  int v32; // r1
  int *v33; // r0
  int v34; // r1
  int v35; // r1
  int *v36; // r0
  int v37; // r1
  int v38; // r1
  int *v39; // r0
  int v40; // r1
  int v41; // r1
  int *v42; // r0
  int v43; // r1
  int v44; // r1
  int *v45; // r0
  int v46; // r1
  int v47; // r1
  int *v48; // r0
  hash<string_comma_string> *v49; // r1
  int v50; // r1
  int v51; // r1
  string h; // [sp+Ch] [bp-10h]
  string ha; // [sp+Ch] [bp-10h]
  string hb; // [sp+Ch] [bp-10h]
  string hc; // [sp+Ch] [bp-10h]
  string hd; // [sp+Ch] [bp-10h]
  string he; // [sp+Ch] [bp-10h]
  runtime_hmap *v58; // [sp+18h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v58 = runtime_makemap((internal_abi_MapType *)&RTYPE_map_string_string, 16, nullptr);
  h.str = (uint8 *)".avif";
  h.len = 5;
  v3 = (int *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_string, v58, h);
  v3[1] = 10;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v4 = *v3;
    runtime_gcWriteBarrier1();
    *v0 = v5;
  }

  *v3 = (int)"image/avif";
  v6 = (int *)runtime_mapassign_faststr(
                (internal_abi_MapType *)&RTYPE_map_string_string,
                v58,
                (string)(*(unsigned int *)"Ë0" | 0x400000000LL));
  v6[1] = 23;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v7 = *v6;
    runtime_gcWriteBarrier1();
    *v0 = v8;
  }

  *v6 = (int)"text/css; charset=utf-8";
  v9 = (int *)runtime_mapassign_faststr(
                (internal_abi_MapType *)&RTYPE_map_string_string,
                v58,
                (string)(*(unsigned int *)"ǋ0" | 0x400000000LL));
  v9[1] = 9;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v10 = *v9;
    runtime_gcWriteBarrier1();
    *v0 = v11;
  }

  *v9 = (int)"image/gif";
  v12 = (int *)runtime_mapassign_faststr(
                 (internal_abi_MapType *)&RTYPE_map_string_string,
                 v58,
                 (string)(*(unsigned int *)"ˋ0" | 0x400000000LL));
  v12[1] = 24;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v13 = *v12;
    runtime_gcWriteBarrier1();
    *v0 = v14;
  }

  *v12 = (int)"text/html; charset=utf-8";
  ha.str = (uint8 *)".html";
  ha.len = 5;
  v15 = (int *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_string, v58, ha);
  v15[1] = 24;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v16 = *v15;
    runtime_gcWriteBarrier1();
    *v0 = v17;
  }

  *v15 = (int)"text/html; charset=utf-8";
  hb.str = (uint8 *)".jpeg";
  hb.len = 5;
  v18 = (int *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_string, v58, hb);
  v18[1] = 10;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v19 = *v18;
    runtime_gcWriteBarrier1();
    *v0 = v20;
  }

  *v18 = (int)"image/jpeg";
  v21 = (int *)runtime_mapassign_faststr(
                 (internal_abi_MapType *)&RTYPE_map_string_string,
                 v58,
                 (string)(*(unsigned int *)"ϋ0" | 0x400000000LL));
  v21[1] = 10;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v22 = *v21;
    runtime_gcWriteBarrier1();
    *v0 = v23;
  }

  *v21 = (int)"image/jpeg";
  v24 = (int *)runtime_mapassign_faststr(
                 (internal_abi_MapType *)&RTYPE_map_string_string,
                 v58,
                 (string)(*(unsigned int *)"/\x8A0" | 0x300000000LL));
  v24[1] = 30;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v25 = *v24;
    runtime_gcWriteBarrier1();
    *v0 = v26;
  }

  *v24 = (int)"text/javascript; charset=utf-8";
  hc.str = (uint8 *)".json";
  hc.len = 5;
  v27 = (int *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_string, v58, hc);
  v27[1] = 16;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v28 = *v27;
    runtime_gcWriteBarrier1();
    *v0 = v29;
  }

  *v27 = (int)"application/json";
  v30 = (int *)runtime_mapassign_faststr(
                 (internal_abi_MapType *)&RTYPE_map_string_string,
                 v58,
                 (string)(*(unsigned int *)"Ӌ0" | 0x400000000LL));
  v30[1] = 30;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v31 = *v30;
    runtime_gcWriteBarrier1();
    *v0 = v32;
  }

  *v30 = (int)"text/javascript; charset=utf-8";
  v33 = (int *)runtime_mapassign_faststr(
                 (internal_abi_MapType *)&RTYPE_map_string_string,
                 v58,
                 (string)(*(unsigned int *)"\u05CB0" | 0x400000000LL));
  v33[1] = 15;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v34 = *v33;
    runtime_gcWriteBarrier1();
    *v0 = v35;
  }

  *v33 = (int)"application/pdf";
  v36 = (int *)runtime_mapassign_faststr(
                 (internal_abi_MapType *)&RTYPE_map_string_string,
                 v58,
                 (string)(*(unsigned int *)"ۋ0" | 0x400000000LL));
  v36[1] = 9;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v37 = *v36;
    runtime_gcWriteBarrier1();
    *v0 = v38;
  }

  *v36 = (int)"image/png";
  v39 = (int *)runtime_mapassign_faststr(
                 (internal_abi_MapType *)&RTYPE_map_string_string,
                 v58,
                 (string)(*(unsigned int *)"ߋ0" | 0x400000000LL));
  v39[1] = 13;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v40 = *v39;
    runtime_gcWriteBarrier1();
    *v0 = v41;
  }

  *v39 = (int)"image/svg+xml";
  hd.str = (uint8 *)".wasm";
  hd.len = 5;
  v42 = (int *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_string, v58, hd);
  v42[1] = 16;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v43 = *v42;
    runtime_gcWriteBarrier1();
    *v0 = v44;
  }

  *v42 = (int)"application/wasm";
  he.str = (uint8 *)".webp";
  he.len = 5;
  v45 = (int *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_string, v58, he);
  v45[1] = 10;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v46 = *v45;
    runtime_gcWriteBarrier1();
    *v0 = v47;
  }

  *v45 = (int)"image/webp";
  v48 = (int *)runtime_mapassign_faststr(
                 (internal_abi_MapType *)&RTYPE_map_string_string,
                 v58,
                 (string)(*(unsigned int *)"\xE3\x8B\x30" | 0x400000000LL));
  v48[1] = 23;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v50 = *v48;
    runtime_gcWriteBarrier3();
    *v0 = v51;
    v49 = (hash<string_comma_string> *)v58;
    v0[1] = v58;
    v0[2] = mime_builtinTypesLower;
  }
  else
  {
    v49 = (hash<string_comma_string> *)v58;
  }

  *v48 = (int)"text/xml; charset=utf-8";
  mime_builtinTypesLower = v49;
}
