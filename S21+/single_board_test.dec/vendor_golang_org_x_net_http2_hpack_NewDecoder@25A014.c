// vendor/golang.org/x/net/http2/hpack.NewDecoder
vendor_golang_org_x_net_http2_hpack_Decoder_0 *__gostk vendor_golang_org_x_net_http2_hpack_NewDecoder(
        uint32 maxDynamicTableSize,
        funcvendor_golang_org_x_net_http2_hpack_HeaderField emitFunc)
{
  runtime_hmap **v2; // r8
  int v3; // r10
  int v4; // r1
  vendor_golang_org_x_net_http2_hpack_Decoder *p_vendor_golang_org_x_net_http2_hpack_Decoder; // r1
  void (__gostk **v6)(vendor_golang_org_x_net_http2_hpack_HeaderField); // r0
  runtime_hmap *v7; // r1
  vendor_golang_org_x_net_http2_hpack_Decoder_0 *v8; // r0
  runtime_hmap *v9; // r1
  vendor_golang_org_x_net_http2_hpack_dynamicTable_1 *p_dynTab; // r0
  vendor_golang_org_x_net_http2_hpack_Decoder_0 *d; // [sp+10h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  p_vendor_golang_org_x_net_http2_hpack_Decoder = (vendor_golang_org_x_net_http2_hpack_Decoder *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_http2_hpack_Decoder);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    v6 = emitFunc;
    *v2 = (runtime_hmap *)emitFunc;
  }
  else
  {
    v6 = emitFunc;
  }

  d = (vendor_golang_org_x_net_http2_hpack_Decoder_0 *)p_vendor_golang_org_x_net_http2_hpack_Decoder;
  p_vendor_golang_org_x_net_http2_hpack_Decoder->emit = v6;
  p_vendor_golang_org_x_net_http2_hpack_Decoder->emitEnabled = 1;
  p_vendor_golang_org_x_net_http2_hpack_Decoder->firstField = 1;
  v7 = runtime_makemap_small();
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = v7;
    v8 = d;
    v2[1] = (runtime_hmap *)d->dynTab.table.byName;
  }
  else
  {
    v8 = d;
  }

  v8->dynTab.table.byName = (map_string_uint64_0)v7;
  v9 = runtime_makemap_small();
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = v9;
    p_dynTab = &d->dynTab;
    v2[1] = (runtime_hmap *)d->dynTab.table.byNameValue;
  }
  else
  {
    p_dynTab = &d->dynTab;
  }

  p_dynTab->table.byNameValue = (map_vendor_golang_org_x_net_http2_hpack_pairNameValue_uint64_0)v9;
  p_dynTab->allowedMaxSize = maxDynamicTableSize;
  p_dynTab->maxSize = maxDynamicTableSize;
  vendor_golang_org_x_net_http2_hpack__ptr_dynamicTable_evict(p_dynTab);
  return d;
}
