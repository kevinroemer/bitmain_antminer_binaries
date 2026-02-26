// net/http.http2buildCommonHeaderMaps
void __gostk net_http_http2buildCommonHeaderMaps()
{
  _DWORD *v0; // r8
  int v1; // r10
  int v2; // r1
  runtime_hmap *v3; // r3
  runtime_hmap *v4; // r1
  int i; // r0
  string v6; // kr08_8
  _DWORD *v7; // r0
  unsigned int v8; // r1
  uint8 *v9; // r2
  _DWORD *v10; // r0
  uint8 *str; // r1
  unsigned int v12; // [sp+1Ch] [bp-1D8h]
  int v13; // [sp+20h] [bp-1D4h]
  uint8 *v_str; // [sp+28h] [bp-1CCh]
  _QWORD v15[57]; // [sp+2Ch] [bp-1C8h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  qmemcpy(v15, &sAccept_1, 324u);
  v3 = runtime_makemap((internal_abi_MapType *)&RTYPE_map_string_string, 57, nullptr);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v3;
    v0[1] = net_http_http2commonLowerHeader;
  }

  net_http_http2commonLowerHeader = (map_string_string_0)v3;
  v4 = runtime_makemap((internal_abi_MapType *)&RTYPE_map_string_string, 57, nullptr);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v4;
    v0[1] = net_http_http2commonCanonHeader;
  }

  net_http_http2commonCanonHeader = (map_string_string_0)v4;
  for ( i = 0; i < 57; i = v13 + 1 )
  {
    v13 = i;
    v_str = (uint8 *)v15[i];
    v12 = HIDWORD(v15[i]);
    v6 = net_textproto_CanonicalMIMEHeaderKey((string)v15[i]);
    v7 = runtime_mapassign_faststr(
           (internal_abi_MapType *)&RTYPE_map_string_string,
           (runtime_hmap *)net_http_http2commonLowerHeader,
           v6);
    v8 = v12;
    v7[1] = v12;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v9 = v_str;
      *v0 = v_str;
      v0[1] = *v7;
    }
    else
    {
      v9 = v_str;
    }

    *v7 = v9;
    v10 = runtime_mapassign_faststr(
            (internal_abi_MapType *)&RTYPE_map_string_string,
            (runtime_hmap *)net_http_http2commonCanonHeader,
            (string)__PAIR64__(v8, (unsigned int)v9));
    v10[1] = v6.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      str = v6.str;
      *v0 = v6.str;
      v0[1] = *v10;
    }
    else
    {
      str = v6.str;
    }

    *v10 = str;
  }
}
