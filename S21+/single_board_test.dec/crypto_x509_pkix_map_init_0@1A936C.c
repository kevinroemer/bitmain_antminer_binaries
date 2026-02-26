// crypto/x509/pkix.map.init.0
void __gostk crypto_x509_pkix_map_init_0()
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
  int v19; // r1
  int v20; // r1
  int *v21; // r0
  int v22; // r1
  int v23; // r1
  int *v24; // r0
  int v25; // r1
  int v26; // r1
  int *v27; // r0
  hash<string_comma_string> *v28; // r1
  int v29; // r1
  int v30; // r1
  string h; // [sp+Ch] [bp-10h]
  string ha; // [sp+Ch] [bp-10h]
  string hb; // [sp+Ch] [bp-10h]
  string hc; // [sp+Ch] [bp-10h]
  string hd; // [sp+Ch] [bp-10h]
  string he; // [sp+Ch] [bp-10h]
  string hf; // [sp+Ch] [bp-10h]
  string hg; // [sp+Ch] [bp-10h]
  string hh; // [sp+Ch] [bp-10h]
  runtime_hmap *v40; // [sp+18h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v40 = runtime_makemap((internal_abi_MapType *)&RTYPE_map_string_string, 9, nullptr);
  h.str = (uint8 *)"2.5.4.6";
  h.len = 7;
  v3 = (int *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_string, v40, h);
  v3[1] = 1;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v4 = *v3;
    runtime_gcWriteBarrier1();
    *v0 = v5;
  }

  *v3 = (int)"C";
  ha.str = (uint8 *)"2.5.4.10";
  ha.len = 8;
  v6 = (int *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_string, v40, ha);
  v6[1] = 1;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v7 = *v6;
    runtime_gcWriteBarrier1();
    *v0 = v8;
  }

  *v6 = (int)"O";
  hb.str = (uint8 *)"2.5.4.11";
  hb.len = 8;
  v9 = (int *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_string, v40, hb);
  v9[1] = 2;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v10 = *v9;
    runtime_gcWriteBarrier1();
    *v0 = v11;
  }

  *v9 = (int)"OU";
  hc.str = (uint8 *)"2.5.4.3";
  hc.len = 7;
  v12 = (int *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_string, v40, hc);
  v12[1] = 2;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v13 = *v12;
    runtime_gcWriteBarrier1();
    *v0 = v14;
  }

  *v12 = (int)"CN";
  hd.str = (uint8 *)"2.5.4.5";
  hd.len = 7;
  v15 = (int *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_string, v40, hd);
  v15[1] = 12;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v16 = *v15;
    runtime_gcWriteBarrier1();
    *v0 = v17;
  }

  *v15 = (int)"SERIALNUMBER";
  he.str = (uint8 *)"2.5.4.7";
  he.len = 7;
  v18 = (int *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_string, v40, he);
  v18[1] = 1;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v19 = *v18;
    runtime_gcWriteBarrier1();
    *v0 = v20;
  }

  *v18 = (int)"L";
  hf.str = (uint8 *)"2.5.4.8";
  hf.len = 7;
  v21 = (int *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_string, v40, hf);
  v21[1] = 2;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v22 = *v21;
    runtime_gcWriteBarrier1();
    *v0 = v23;
  }

  *v21 = (int)"ST";
  hg.str = (uint8 *)"2.5.4.9";
  hg.len = 7;
  v24 = (int *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_string, v40, hg);
  v24[1] = 6;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v25 = *v24;
    runtime_gcWriteBarrier1();
    *v0 = v26;
  }

  *v24 = (int)"STREET";
  hh.str = (uint8 *)"2.5.4.17";
  hh.len = 8;
  v27 = (int *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_string, v40, hh);
  v27[1] = 10;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v29 = *v27;
    runtime_gcWriteBarrier3();
    *v0 = v30;
    v28 = (hash<string_comma_string> *)v40;
    v0[1] = v40;
    v0[2] = crypto_x509_pkix_attributeTypeNames;
  }
  else
  {
    v28 = (hash<string_comma_string> *)v40;
  }

  *v27 = (int)"POSTALCODE";
  crypto_x509_pkix_attributeTypeNames = v28;
}
