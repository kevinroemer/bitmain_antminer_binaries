// net/http.map.init.2
void __gostk net_http_map_init_2()
{
  runtime_hmap **v0; // r8
  int v1; // r10
  int v2; // r1
  int *v3; // r0
  int v4; // r2
  runtime_hmap *v5; // r2
  int *v6; // r0
  int v7; // r2
  runtime_hmap *v8; // r2
  runtime_hmap **v9; // r1
  int v10; // r11
  runtime_hmap *v11; // r0
  int *v12; // r0
  int v13; // r1
  runtime_hmap *v14; // r1
  int *v15; // r0
  int v16; // r2
  runtime_hmap *v17; // r2
  int *v18; // r0
  int v19; // r2
  runtime_hmap *v20; // r2
  int *v21; // r0
  int v22; // r1
  runtime_hmap *v23; // r1
  runtime_hmap **v24; // r1
  int v25; // r11
  runtime_hmap *v26; // r0
  int *v27; // r0
  int v28; // r2
  runtime_hmap *v29; // r2
  runtime_hmap **v30; // r1
  int v31; // r11
  runtime_hmap *v32; // r0
  int *v33; // r0
  int v34; // r1
  runtime_hmap *v35; // r1
  runtime_hmap **v36; // r1
  int v37; // r11
  runtime_hmap *v38; // r0
  int *v39; // r0
  int v40; // r2
  runtime_hmap *v41; // r2
  runtime_hmap **v42; // r1
  int v43; // r11
  runtime_hmap *v44; // r0
  int *v45; // r0
  int v46; // r1
  runtime_hmap *v47; // r1
  int *v48; // r0
  int v49; // r1
  runtime_hmap *v50; // r1
  runtime_hmap **v51; // r1
  int v52; // r11
  runtime_hmap *v53; // r0
  runtime_hmap *v54; // r2
  char v55; // [sp+15h] [bp-13h] BYREF
  char key; // [sp+16h] [bp-12h] BYREF
  char v57; // [sp+17h] [bp-11h] BYREF
  char v58; // [sp+18h] [bp-10h] BYREF
  char v59; // [sp+19h] [bp-Fh] BYREF
  char v60; // [sp+1Ah] [bp-Eh] BYREF
  char v61; // [sp+1Bh] [bp-Dh] BYREF
  char v62; // [sp+1Ch] [bp-Ch] BYREF
  char v63; // [sp+1Dh] [bp-Bh] BYREF
  char v64; // [sp+1Eh] [bp-Ah] BYREF
  char v65; // [sp+1Fh] [bp-9h] BYREF
  runtime_hmap *h; // [sp+20h] [bp-8h]
  runtime_hmap *v67; // [sp+24h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v67 = runtime_makemap_small();
  h = runtime_makemap_small();
  key = 1;
  v3 = (int *)runtime_mapassign((internal_abi_MapType *)&RTYPE_map_net_http_http2Flags_string, h, &key);
  v3[1] = 10;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v4 = *v3;
    runtime_gcWriteBarrier1();
    *v0 = v5;
  }

  *v3 = (int)"END_STREAM";
  v55 = 8;
  v6 = (int *)runtime_mapassign((internal_abi_MapType *)&RTYPE_map_net_http_http2Flags_string, h, &v55);
  v6[1] = 6;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v7 = *v6;
    runtime_gcWriteBarrier1();
    *v0 = v8;
  }

  *v6 = (int)"PADDED";
  v9 = (runtime_hmap **)runtime_mapassign(
                          (internal_abi_MapType *)&RTYPE_map_net_http_http2FrameType_map_net_http_http2Flags_string,
                          v67,
                          &unk_3758E8);
  v10 = *(char *)v9;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v11 = h;
    *v0 = h;
    v0[1] = *v9;
  }
  else
  {
    v11 = h;
  }

  *v9 = v11;
  h = runtime_makemap_small();
  v65 = 1;
  v12 = (int *)runtime_mapassign((internal_abi_MapType *)&RTYPE_map_net_http_http2Flags_string, h, &v65);
  v12[1] = 10;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v13 = *v12;
    runtime_gcWriteBarrier1();
    *v0 = v14;
  }

  *v12 = (int)"END_STREAM";
  v64 = 4;
  v15 = (int *)runtime_mapassign((internal_abi_MapType *)&RTYPE_map_net_http_http2Flags_string, h, &v64);
  v15[1] = 11;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v16 = *v15;
    runtime_gcWriteBarrier1();
    *v0 = v17;
  }

  *v15 = (int)"END_HEADERS";
  v63 = 8;
  v18 = (int *)runtime_mapassign((internal_abi_MapType *)&RTYPE_map_net_http_http2Flags_string, h, &v63);
  v18[1] = 6;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v19 = *v18;
    runtime_gcWriteBarrier1();
    *v0 = v20;
  }

  *v18 = (int)"PADDED";
  v62 = 32;
  v21 = (int *)runtime_mapassign((internal_abi_MapType *)&RTYPE_map_net_http_http2Flags_string, h, &v62);
  v21[1] = 8;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v22 = *v21;
    runtime_gcWriteBarrier1();
    *v0 = v23;
  }

  *v21 = (int)"PRIORITY";
  v24 = (runtime_hmap **)runtime_mapassign(
                           (internal_abi_MapType *)&RTYPE_map_net_http_http2FrameType_map_net_http_http2Flags_string,
                           v67,
                           &_f64_0000000000000001);
  v25 = *(char *)v24;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v26 = h;
    *v0 = h;
    v0[1] = *v24;
  }
  else
  {
    v26 = h;
  }

  *v24 = v26;
  h = runtime_makemap_small();
  v61 = 1;
  v27 = (int *)runtime_mapassign((internal_abi_MapType *)&RTYPE_map_net_http_http2Flags_string, h, &v61);
  v27[1] = 3;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v28 = *v27;
    runtime_gcWriteBarrier1();
    *v0 = v29;
  }

  *v27 = (int)"ACK";
  v30 = (runtime_hmap **)runtime_mapassign(
                           (internal_abi_MapType *)&RTYPE_map_net_http_http2FrameType_map_net_http_http2Flags_string,
                           v67,
                           &unk_374624);
  v31 = *(char *)v30;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v32 = h;
    *v0 = h;
    v0[1] = *v30;
  }
  else
  {
    v32 = h;
  }

  *v30 = v32;
  h = runtime_makemap_small();
  v60 = 1;
  v33 = (int *)runtime_mapassign((internal_abi_MapType *)&RTYPE_map_net_http_http2Flags_string, h, &v60);
  v33[1] = 3;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v34 = *v33;
    runtime_gcWriteBarrier1();
    *v0 = v35;
  }

  *v33 = (int)"ACK";
  v36 = (runtime_hmap **)runtime_mapassign(
                           (internal_abi_MapType *)&RTYPE_map_net_http_http2FrameType_map_net_http_http2Flags_string,
                           v67,
                           &unk_37468C);
  v37 = *(char *)v36;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v38 = h;
    *v0 = h;
    v0[1] = *v36;
  }
  else
  {
    v38 = h;
  }

  *v36 = v38;
  h = runtime_makemap_small();
  v59 = 4;
  v39 = (int *)runtime_mapassign((internal_abi_MapType *)&RTYPE_map_net_http_http2Flags_string, h, &v59);
  v39[1] = 11;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v40 = *v39;
    runtime_gcWriteBarrier1();
    *v0 = v41;
  }

  *v39 = (int)"END_HEADERS";
  v42 = (runtime_hmap **)runtime_mapassign(
                           (internal_abi_MapType *)&RTYPE_map_net_http_http2FrameType_map_net_http_http2Flags_string,
                           v67,
                           "\t");
  v43 = *(char *)v42;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v44 = h;
    *v0 = h;
    v0[1] = *v42;
  }
  else
  {
    v44 = h;
  }

  *v42 = v44;
  h = runtime_makemap_small();
  v58 = 4;
  v45 = (int *)runtime_mapassign((internal_abi_MapType *)&RTYPE_map_net_http_http2Flags_string, h, &v58);
  v45[1] = 11;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v46 = *v45;
    runtime_gcWriteBarrier1();
    *v0 = v47;
  }

  *v45 = (int)"END_HEADERS";
  v57 = 8;
  v48 = (int *)runtime_mapassign((internal_abi_MapType *)&RTYPE_map_net_http_http2Flags_string, h, &v57);
  v48[1] = 6;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v49 = *v48;
    runtime_gcWriteBarrier1();
    *v0 = v50;
  }

  *v48 = (int)"PADDED";
  v51 = (runtime_hmap **)runtime_mapassign(
                           (internal_abi_MapType *)&RTYPE_map_net_http_http2FrameType_map_net_http_http2Flags_string,
                           v67,
                           &unk_374630);
  v52 = *(char *)v51;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier4();
    v53 = h;
    *v0 = h;
    v0[1] = *v51;
    v54 = v67;
    v0[2] = v67;
    v0[3] = (runtime_hmap *)net_http_http2flagName;
  }
  else
  {
    v53 = h;
    v54 = v67;
  }

  *v51 = v53;
  net_http_http2flagName = (map_net_http_http2FrameType_map_net_http_http2Flags_string_0)v54;
}
