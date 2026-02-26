// vendor/golang.org/x/net/http2/hpack.NewEncoder
vendor_golang_org_x_net_http2_hpack_Encoder_0 *__gostk vendor_golang_org_x_net_http2_hpack_NewEncoder(io_Writer_0 w)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  vendor_golang_org_x_net_http2_hpack_Encoder *p_vendor_golang_org_x_net_http2_hpack_Encoder; // r0
  void *data; // r2
  runtime_hmap *v6; // r1
  vendor_golang_org_x_net_http2_hpack_Encoder_0 *v7; // r0
  runtime_hmap *v8; // r1
  vendor_golang_org_x_net_http2_hpack_dynamicTable_1 *p_dynTab; // r0
  vendor_golang_org_x_net_http2_hpack_Encoder_0 *e; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  p_vendor_golang_org_x_net_http2_hpack_Encoder = (vendor_golang_org_x_net_http2_hpack_Encoder *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_http2_hpack_Encoder);
  p_vendor_golang_org_x_net_http2_hpack_Encoder->minSize = -1;
  p_vendor_golang_org_x_net_http2_hpack_Encoder->maxSizeLimit = 4096;
  p_vendor_golang_org_x_net_http2_hpack_Encoder->tableSizeUpdate = 0;
  p_vendor_golang_org_x_net_http2_hpack_Encoder->w.tab = w.tab;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    data = w.data;
    *v1 = w.data;
  }
  else
  {
    data = w.data;
  }

  e = (vendor_golang_org_x_net_http2_hpack_Encoder_0 *)p_vendor_golang_org_x_net_http2_hpack_Encoder;
  p_vendor_golang_org_x_net_http2_hpack_Encoder->w.data = data;
  v6 = runtime_makemap_small();
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v1 = v6;
    v7 = e;
    v1[1] = e->dynTab.table.byName;
  }
  else
  {
    v7 = e;
  }

  v7->dynTab.table.byName = (map_string_uint64_0)v6;
  v8 = runtime_makemap_small();
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v1 = v8;
    p_dynTab = &e->dynTab;
    v1[1] = e->dynTab.table.byNameValue;
  }
  else
  {
    p_dynTab = &e->dynTab;
  }

  p_dynTab->table.byNameValue = (map_vendor_golang_org_x_net_http2_hpack_pairNameValue_uint64_0)v8;
  p_dynTab->maxSize = 4096;
  vendor_golang_org_x_net_http2_hpack__ptr_dynamicTable_evict(p_dynTab);
  return e;
}
