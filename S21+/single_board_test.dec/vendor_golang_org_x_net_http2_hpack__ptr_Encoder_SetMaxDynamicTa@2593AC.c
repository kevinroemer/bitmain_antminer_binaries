// vendor/golang.org/x/net/http2/hpack.(*Encoder).SetMaxDynamicTableSize
void __gostk vendor_golang_org_x_net_http2_hpack__ptr_Encoder_SetMaxDynamicTableSize(
        vendor_golang_org_x_net_http2_hpack_Encoder_0 *e,
        uint32 v)
{
  int v2; // r10
  int v3; // r1
  uint32 maxSizeLimit; // r1

  v3 = *(_DWORD *)(v2 + 8);
  maxSizeLimit = e->maxSizeLimit;
  if ( v <= maxSizeLimit )
  {
    maxSizeLimit = v;
  }

  if ( maxSizeLimit < e->minSize )
  {
    e->minSize = maxSizeLimit;
  }

  e->tableSizeUpdate = 1;
  e->dynTab.maxSize = maxSizeLimit;
  vendor_golang_org_x_net_http2_hpack__ptr_dynamicTable_evict(&e->dynTab);
}
