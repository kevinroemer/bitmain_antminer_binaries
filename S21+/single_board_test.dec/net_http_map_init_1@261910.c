// net/http.map.init.1
void __gostk net_http_map_init_1()
{
  _DWORD *v0; // r8
  int v1; // r10
  int v2; // r1
  int *v3; // r0
  int v4; // r2
  int v5; // r2
  int *v6; // r0
  int v7; // r1
  int v8; // r1
  int *v9; // r0
  int v10; // r2
  int v11; // r2
  int *v12; // r0
  int v13; // r1
  int v14; // r1
  int *v15; // r0
  int v16; // r1
  int v17; // r1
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
  runtime_hmap *v31; // r1
  int v32; // r1
  int v33; // r1
  char v34; // [sp+16h] [bp-Eh] BYREF
  char v35; // [sp+17h] [bp-Dh] BYREF
  char v36; // [sp+18h] [bp-Ch] BYREF
  char key; // [sp+19h] [bp-Bh] BYREF
  char v38; // [sp+1Ah] [bp-Ah] BYREF
  char v39; // [sp+1Bh] [bp-9h] BYREF
  char v40; // [sp+1Ch] [bp-8h] BYREF
  char v41; // [sp+1Dh] [bp-7h] BYREF
  char v42; // [sp+1Eh] [bp-6h] BYREF
  char v43; // [sp+1Fh] [bp-5h] BYREF
  runtime_hmap *v44; // [sp+20h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v44 = runtime_makemap((internal_abi_MapType *)&RTYPE_map_net_http_http2FrameType_string, 10, nullptr);
  key = 0;
  v3 = (int *)runtime_mapassign((internal_abi_MapType *)&RTYPE_map_net_http_http2FrameType_string, v44, &key);
  v3[1] = 4;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v4 = *v3;
    runtime_gcWriteBarrier1();
    *v0 = v5;
  }

  *v3 = (int)"DATA";
  v36 = 1;
  v6 = (int *)runtime_mapassign((internal_abi_MapType *)&RTYPE_map_net_http_http2FrameType_string, v44, &v36);
  v6[1] = 7;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v7 = *v6;
    runtime_gcWriteBarrier1();
    *v0 = v8;
  }

  *v6 = (int)"HEADERS";
  v35 = 2;
  v9 = (int *)runtime_mapassign((internal_abi_MapType *)&RTYPE_map_net_http_http2FrameType_string, v44, &v35);
  v9[1] = 8;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v10 = *v9;
    runtime_gcWriteBarrier1();
    *v0 = v11;
  }

  *v9 = (int)"PRIORITY";
  v34 = 3;
  v12 = (int *)runtime_mapassign((internal_abi_MapType *)&RTYPE_map_net_http_http2FrameType_string, v44, &v34);
  v12[1] = 10;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v13 = *v12;
    runtime_gcWriteBarrier1();
    *v0 = v14;
  }

  *v12 = (int)"RST_STREAM";
  v43 = 4;
  v15 = (int *)runtime_mapassign((internal_abi_MapType *)&RTYPE_map_net_http_http2FrameType_string, v44, &v43);
  v15[1] = 8;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v16 = *v15;
    runtime_gcWriteBarrier1();
    *v0 = v17;
  }

  *v15 = (int)"SETTINGS";
  v42 = 5;
  v18 = (int *)runtime_mapassign((internal_abi_MapType *)&RTYPE_map_net_http_http2FrameType_string, v44, &v42);
  v18[1] = 12;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v19 = *v18;
    runtime_gcWriteBarrier1();
    *v0 = v20;
  }

  *v18 = (int)"PUSH_PROMISE";
  v41 = 6;
  v21 = (int *)runtime_mapassign((internal_abi_MapType *)&RTYPE_map_net_http_http2FrameType_string, v44, &v41);
  v21[1] = 4;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v22 = *v21;
    runtime_gcWriteBarrier1();
    *v0 = v23;
  }

  *v21 = (int)"PING";
  v40 = 7;
  v24 = (int *)runtime_mapassign((internal_abi_MapType *)&RTYPE_map_net_http_http2FrameType_string, v44, &v40);
  v24[1] = 6;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v25 = *v24;
    runtime_gcWriteBarrier1();
    *v0 = v26;
  }

  *v24 = (int)"GOAWAY";
  v39 = 8;
  v27 = (int *)runtime_mapassign((internal_abi_MapType *)&RTYPE_map_net_http_http2FrameType_string, v44, &v39);
  v27[1] = 13;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v28 = *v27;
    runtime_gcWriteBarrier1();
    *v0 = v29;
  }

  *v27 = (int)"WINDOW_UPDATE";
  v38 = 9;
  v30 = (int *)runtime_mapassign((internal_abi_MapType *)&RTYPE_map_net_http_http2FrameType_string, v44, &v38);
  v30[1] = 12;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v32 = *v30;
    runtime_gcWriteBarrier3();
    *v0 = v33;
    v31 = v44;
    v0[1] = v44;
    v0[2] = net_http_http2frameName;
  }
  else
  {
    v31 = v44;
  }

  *v30 = (int)"CONTINUATION";
  net_http_http2frameName = (map_net_http_http2FrameType_string_0)v31;
}
