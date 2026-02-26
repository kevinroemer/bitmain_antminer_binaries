// net/http.(*serveMux121).handle
void __gostk net_http__ptr_serveMux121_handle(net_http_serveMux121_1 *mux, string pattern, net_http_Handler_0 handler)
{
  _DWORD *v3; // r8
  int v4; // r10
  int v5; // r1
  int state_low; // r11
  net_http_serveMux121_1 *v7; // r0
  runtime_hmap *v8; // r1
  _DWORD *v9; // r0
  internal_abi_ITab *tab; // r1
  __int32 len; // r2
  void *data; // r3
  uint8 *str; // r4
  net_http_muxEntry_0 *array; // r2
  net_http_serveMux121_1 *v15; // r3
  interface__0 rw; // [sp+4h] [bp-38h]
  interface__0 rwa; // [sp+4h] [bp-38h]
  interface__0 rwb; // [sp+4h] [bp-38h]
  string h; // [sp+8h] [bp-34h]
  void *ky; // [sp+Ch] [bp-30h]
  net_http_muxEntry_0 ky_4; // [sp+10h] [bp-2Ch]
  string val; // [sp+18h] [bp-24h]
  _slice_net_http_muxEntry_0 appended; // [sp+20h] [bp-1Ch]
  _DWORD v24[2]; // [sp+30h] [bp-Ch] BYREF
  void (**v25)(void); // [sp+38h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  v25 = nullptr;
  state_low = SLOBYTE(mux->mu.w.state);
  sync__ptr_RWMutex_Lock(&mux->mu);
  v24[0] = net_http__ptr_serveMux121_handle_deferwrap1;
  v24[1] = mux;
  v25 = (void (**)(void))v24;
  if ( !pattern.len )
  {
    goto LABEL_xABC;
  }

  if ( !handler.tab )
  {
LABEL_xAA8:
    rwa._type = (internal_abi_Type *)&RTYPE_string;
    rwa.data = &p2.segments.cap;
    runtime_gopanic(rwa);

LABEL_xABC:
    rwb._type = (internal_abi_Type *)&RTYPE_string;
    rwb.data = &p2.segments;
    runtime_gopanic(rwb);
    runtime_deferreturn();
    return;
  }

  if ( runtime_mapaccess2_faststr(
         (internal_abi_MapType *)&RTYPE_map_string_net_http_muxEntry,
         (runtime_hmap *)mux->m,
         pattern)._r1 )
  {
    h.str = (uint8 *)"http: multiple registrations for ";
    h.len = 33;
    val = runtime_concatstring2(nullptr, h, pattern);
    ky = runtime_convTstring(val);
    rw._type = (internal_abi_Type *)&RTYPE_string;
    rw.data = ky;
    runtime_gopanic(rw);
    goto LABEL_xAA8;
  }

  v7 = mux;
  if ( !mux->m )
  {
    v8 = runtime_makemap_small();
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v3 = v8;
      v7 = mux;
      v3[1] = mux->m;
    }
    else
    {
      v7 = mux;
    }

    v7->m = (map_string_net_http_muxEntry_0)v8;
  }

  v9 = runtime_mapassign_faststr(
         (internal_abi_MapType *)&RTYPE_map_string_net_http_muxEntry,
         (runtime_hmap *)v7->m,
         pattern);
  tab = handler.tab;
  *v9 = handler.tab;
  len = pattern.len;
  v9[3] = pattern.len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier4();
    data = handler.data;
    *v3 = handler.data;
    v3[1] = v9[1];
    str = pattern.str;
    v3[2] = pattern.str;
    v3[3] = v9[2];
  }
  else
  {
    data = handler.data;
    str = pattern.str;
  }

  v9[1] = data;
  v9[2] = str;
  if ( str[len - 1] == 47 )
  {
    ky_4.h = (net_http_Handler_0)__PAIR64__((unsigned int)data, (unsigned int)tab);
    ky_4.pattern = (string)__PAIR64__(len, (unsigned int)str);
    appended = net_http_appendSorted(mux->es, ky_4);
    array = appended.array;
    v15 = mux;
    mux->es.len = appended.len;
    mux->es.cap = appended.cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v3 = array;
      v3[1] = v15->es.array;
    }

    v15->es.array = array;
    str = pattern.str;
  }

  if ( *str != 47 )
  {
    mux->hosts = 1;
  }

  (*v25)();
}
