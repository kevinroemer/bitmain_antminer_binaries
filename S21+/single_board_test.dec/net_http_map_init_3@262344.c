// net/http.map.init.3
void __gostk net_http_map_init_3()
{
  _DWORD *v0; // r8
  int v1; // r10
  int v2; // r1
  runtime_hmap *v3; // r1
  int count_low; // r11
  signed __int32 count; // r0
  int v6; // r0
  runtime_hmap *v7; // r1
  int v8; // r11
  signed __int32 v9; // r0
  int v10; // r0
  runtime_hmap *v11; // r1
  int v12; // r11
  signed __int32 v13; // r0
  int v14; // r0
  runtime_hmap *v15; // r1
  int v16; // r11
  signed __int32 v17; // r0
  int v18; // r0
  runtime_hmap *v19; // r1
  int v20; // r11
  signed __int32 v21; // r0
  int v22; // r0
  runtime_hmap *v23; // r1
  int v24; // r11
  signed __int32 v25; // r0
  int v26; // r0
  runtime_hmap *v27; // r1
  int v28; // r11
  signed __int32 v29; // r0
  int v30; // r0
  runtime_hmap *v31; // r1
  int v32; // r11
  signed __int32 v33; // r0
  int v34; // r0
  runtime_hmap *v35; // r1
  int v36; // r11
  signed __int32 v37; // r0
  int v38; // r0
  runtime_hmap *v39; // r1
  int v40; // r11
  hash<net_http_http2FrameType_comma_net_http_http2frameParser> *v41; // r0
  signed __int32 v42; // r0
  int v43; // r0
  runtime_hmap *v44; // [sp+10h] [bp-8h]
  runtime_hmap *v45; // [sp+10h] [bp-8h]
  runtime_hmap *v46; // [sp+10h] [bp-8h]
  runtime_hmap *v47; // [sp+10h] [bp-8h]
  runtime_hmap *v48; // [sp+10h] [bp-8h]
  runtime_hmap *v49; // [sp+10h] [bp-8h]
  runtime_hmap *v50; // [sp+10h] [bp-8h]
  runtime_hmap *v51; // [sp+10h] [bp-8h]
  runtime_hmap *v52; // [sp+10h] [bp-8h]
  runtime_hmap *v53; // [sp+10h] [bp-8h]
  runtime_hmap *v54; // [sp+14h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v54 = runtime_makemap(
          (internal_abi_MapType *)&RTYPE_map_net_http_http2FrameType_net_http_http2frameParser,
          10,
          nullptr);
  v44 = (runtime_hmap *)runtime_mapassign(
                          (internal_abi_MapType *)&RTYPE_map_net_http_http2FrameType_net_http_http2frameParser,
                          v54,
                          &unk_3758E8);
  v3 = v44;
  count_low = SLOBYTE(v44->count);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    count = v44->count;
    runtime_gcWriteBarrier1();
    *v0 = v6;
  }

  v3->count = (signed __int32)off_323240;
  v45 = (runtime_hmap *)runtime_mapassign(
                          (internal_abi_MapType *)&RTYPE_map_net_http_http2FrameType_net_http_http2frameParser,
                          v54,
                          &_f64_0000000000000001);
  v7 = v45;
  v8 = SLOBYTE(v45->count);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v9 = v45->count;
    runtime_gcWriteBarrier1();
    *v0 = v10;
  }

  v7->count = (signed __int32)off_323248;
  v46 = (runtime_hmap *)runtime_mapassign(
                          (internal_abi_MapType *)&RTYPE_map_net_http_http2FrameType_net_http_http2frameParser,
                          v54,
                          &unk_374628);
  v11 = v46;
  v12 = SLOBYTE(v46->count);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v13 = v46->count;
    runtime_gcWriteBarrier1();
    *v0 = v14;
  }

  v11->count = (signed __int32)off_323250;
  v47 = (runtime_hmap *)runtime_mapassign(
                          (internal_abi_MapType *)&RTYPE_map_net_http_http2FrameType_net_http_http2frameParser,
                          v54,
                          &unk_37461C);
  v15 = v47;
  v16 = SLOBYTE(v47->count);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v17 = v47->count;
    runtime_gcWriteBarrier1();
    *v0 = v18;
  }

  v15->count = (signed __int32)off_323258;
  v48 = (runtime_hmap *)runtime_mapassign(
                          (internal_abi_MapType *)&RTYPE_map_net_http_http2FrameType_net_http_http2frameParser,
                          v54,
                          &unk_374624);
  v19 = v48;
  v20 = SLOBYTE(v48->count);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v21 = v48->count;
    runtime_gcWriteBarrier1();
    *v0 = v22;
  }

  v19->count = (signed __int32)off_32325C;
  v49 = (runtime_hmap *)runtime_mapassign(
                          (internal_abi_MapType *)&RTYPE_map_net_http_http2FrameType_net_http_http2frameParser,
                          v54,
                          &unk_374630);
  v23 = v49;
  v24 = SLOBYTE(v49->count);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v25 = v49->count;
    runtime_gcWriteBarrier1();
    *v0 = v26;
  }

  v23->count = (signed __int32)off_323254;
  v50 = (runtime_hmap *)runtime_mapassign(
                          (internal_abi_MapType *)&RTYPE_map_net_http_http2FrameType_net_http_http2frameParser,
                          v54,
                          &unk_37468C);
  v27 = v50;
  v28 = SLOBYTE(v50->count);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v29 = v50->count;
    runtime_gcWriteBarrier1();
    *v0 = v30;
  }

  v27->count = (signed __int32)off_32324C;
  v51 = (runtime_hmap *)runtime_mapassign(
                          (internal_abi_MapType *)&RTYPE_map_net_http_http2FrameType_net_http_http2frameParser,
                          v54,
                          "\a");
  v31 = v51;
  v32 = SLOBYTE(v51->count);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v33 = v51->count;
    runtime_gcWriteBarrier1();
    *v0 = v34;
  }

  v31->count = (signed __int32)off_323244;
  v52 = (runtime_hmap *)runtime_mapassign(
                          (internal_abi_MapType *)&RTYPE_map_net_http_http2FrameType_net_http_http2frameParser,
                          v54,
                          "\b");
  v35 = v52;
  v36 = SLOBYTE(v52->count);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v37 = v52->count;
    runtime_gcWriteBarrier1();
    *v0 = v38;
  }

  v35->count = (signed __int32)&off_323264;
  v53 = (runtime_hmap *)runtime_mapassign(
                          (internal_abi_MapType *)&RTYPE_map_net_http_http2FrameType_net_http_http2frameParser,
                          v54,
                          "\t");
  v39 = v53;
  v40 = SLOBYTE(v53->count);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v42 = v53->count;
    runtime_gcWriteBarrier3();
    *v0 = v43;
    v41 = (hash<net_http_http2FrameType_comma_net_http_http2frameParser> *)v54;
    v0[1] = v54;
    v0[2] = net_http_http2frameParsers;
  }
  else
  {
    v41 = (hash<net_http_http2FrameType_comma_net_http_http2frameParser> *)v54;
  }

  v39->count = (signed __int32)off_32323C;
  net_http_http2frameParsers = v41;
}
