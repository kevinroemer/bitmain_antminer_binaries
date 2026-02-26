// net/http.map.init.0
void __gostk net_http_map_init_0()
{
  _DWORD *v0; // r8
  int v1; // r10
  int v2; // r1
  int *v3; // r0
  int v4; // r1
  int v5; // r1
  int *v6; // r0
  int v7; // r2
  int v8; // r2
  int *v9; // r0
  int v10; // r2
  int v11; // r2
  int *v12; // r0
  int v13; // r1
  int v14; // r1
  int *v15; // r0
  int v16; // r2
  int v17; // r2
  int *v18; // r0
  int v19; // r2
  int v20; // r2
  int *v21; // r0
  int v22; // r1
  int v23; // r1
  int *v24; // r0
  int v25; // r1
  int v26; // r1
  int *v27; // r0
  int v28; // r1
  int v29; // r1
  int *v30; // r0
  int v31; // r2
  int v32; // r2
  int *v33; // r0
  int v34; // r1
  int v35; // r1
  int *v36; // r0
  int v37; // r2
  int v38; // r2
  int *v39; // r0
  int v40; // r1
  int v41; // r1
  int *v42; // r0
  hash<net_http_http2ErrCode_comma_string> *v43; // r1
  int v44; // r1
  int v45; // r1
  runtime_hmap *v46; // [sp+14h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v46 = runtime_makemap((internal_abi_MapType *)&RTYPE_map_net_http_http2ErrCode_string, 14, nullptr);
  v3 = (int *)runtime_mapassign_fast32((internal_abi_MapType *)&RTYPE_map_net_http_http2ErrCode_string, v46, 0);
  v3[1] = 8;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v4 = *v3;
    runtime_gcWriteBarrier1();
    *v0 = v5;
  }

  *v3 = (int)"NO_ERROR";
  v6 = (int *)runtime_mapassign_fast32((internal_abi_MapType *)&RTYPE_map_net_http_http2ErrCode_string, v46, 1u);
  v6[1] = 14;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v7 = *v6;
    runtime_gcWriteBarrier1();
    *v0 = v8;
  }

  *v6 = (int)"PROTOCOL_ERROR";
  v9 = (int *)runtime_mapassign_fast32((internal_abi_MapType *)&RTYPE_map_net_http_http2ErrCode_string, v46, 2u);
  v9[1] = 14;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v10 = *v9;
    runtime_gcWriteBarrier1();
    *v0 = v11;
  }

  *v9 = (int)"INTERNAL_ERROR";
  v12 = (int *)runtime_mapassign_fast32((internal_abi_MapType *)&RTYPE_map_net_http_http2ErrCode_string, v46, 3u);
  v12[1] = 18;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v13 = *v12;
    runtime_gcWriteBarrier1();
    *v0 = v14;
  }

  *v12 = (int)"FLOW_CONTROL_ERROR";
  v15 = (int *)runtime_mapassign_fast32((internal_abi_MapType *)&RTYPE_map_net_http_http2ErrCode_string, v46, 4u);
  v15[1] = 16;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v16 = *v15;
    runtime_gcWriteBarrier1();
    *v0 = v17;
  }

  *v15 = (int)"SETTINGS_TIMEOUT";
  v18 = (int *)runtime_mapassign_fast32((internal_abi_MapType *)&RTYPE_map_net_http_http2ErrCode_string, v46, 5u);
  v18[1] = 13;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v19 = *v18;
    runtime_gcWriteBarrier1();
    *v0 = v20;
  }

  *v18 = (int)"STREAM_CLOSED";
  v21 = (int *)runtime_mapassign_fast32((internal_abi_MapType *)&RTYPE_map_net_http_http2ErrCode_string, v46, 6u);
  v21[1] = 16;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v22 = *v21;
    runtime_gcWriteBarrier1();
    *v0 = v23;
  }

  *v21 = (int)"FRAME_SIZE_ERROR";
  v24 = (int *)runtime_mapassign_fast32((internal_abi_MapType *)&RTYPE_map_net_http_http2ErrCode_string, v46, 7u);
  v24[1] = 14;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v25 = *v24;
    runtime_gcWriteBarrier1();
    *v0 = v26;
  }

  *v24 = (int)"REFUSED_STREAM";
  v27 = (int *)runtime_mapassign_fast32((internal_abi_MapType *)&RTYPE_map_net_http_http2ErrCode_string, v46, 8u);
  v27[1] = 6;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v28 = *v27;
    runtime_gcWriteBarrier1();
    *v0 = v29;
  }

  *v27 = (int)"CANCEL";
  v30 = (int *)runtime_mapassign_fast32((internal_abi_MapType *)&RTYPE_map_net_http_http2ErrCode_string, v46, 9u);
  v30[1] = 17;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v31 = *v30;
    runtime_gcWriteBarrier1();
    *v0 = v32;
  }

  *v30 = (int)"COMPRESSION_ERROR";
  v33 = (int *)runtime_mapassign_fast32((internal_abi_MapType *)&RTYPE_map_net_http_http2ErrCode_string, v46, 10u);
  v33[1] = 13;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v34 = *v33;
    runtime_gcWriteBarrier1();
    *v0 = v35;
  }

  *v33 = (int)"CONNECT_ERROR";
  v36 = (int *)runtime_mapassign_fast32((internal_abi_MapType *)&RTYPE_map_net_http_http2ErrCode_string, v46, 11u);
  v36[1] = 17;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v37 = *v36;
    runtime_gcWriteBarrier1();
    *v0 = v38;
  }

  *v36 = (int)"ENHANCE_YOUR_CALM";
  v39 = (int *)runtime_mapassign_fast32((internal_abi_MapType *)&RTYPE_map_net_http_http2ErrCode_string, v46, 12u);
  v39[1] = 19;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v40 = *v39;
    runtime_gcWriteBarrier1();
    *v0 = v41;
  }

  *v39 = (int)"INADEQUATE_SECURITY";
  v42 = (int *)runtime_mapassign_fast32((internal_abi_MapType *)&RTYPE_map_net_http_http2ErrCode_string, v46, 13u);
  v42[1] = 17;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v44 = *v42;
    runtime_gcWriteBarrier3();
    *v0 = v45;
    v43 = (hash<net_http_http2ErrCode_comma_string> *)v46;
    v0[1] = v46;
    v0[2] = net_http_http2errCodeName;
  }
  else
  {
    v43 = (hash<net_http_http2ErrCode_comma_string> *)v46;
  }

  *v42 = (int)"HTTP_1_1_REQUIRED";
  net_http_http2errCodeName = v43;
}
