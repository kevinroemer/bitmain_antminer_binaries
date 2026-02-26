// vendor/golang.org/x/net/http2/hpack.(*dynamicTable).evict
void __gostk vendor_golang_org_x_net_http2_hpack__ptr_dynamicTable_evict(
        vendor_golang_org_x_net_http2_hpack_dynamicTable_1 *dt)
{
  int v1; // r10
  int v2; // r1
  vendor_golang_org_x_net_http2_hpack_dynamicTable_1 *v3; // r3
  int i; // r0
  int v5; // r1
  signed __int32 len; // r1
  int n; // [sp+Ch] [bp-18h]
  int v8; // [sp+14h] [bp-10h]
  int v9; // [sp+1Ch] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = dt;
  for ( i = 0; v3->maxSize < v3->size; i = n + 1 )
  {
    len = v3->table.ents.len;
    if ( i >= len )
    {
      break;
    }

    if ( i >= (unsigned int)len )
    {
      runtime_panicIndex();
    }

    n = i;
    v5 = (int)&v3->table.ents.array[i];
    ((void (*)(void))loc_8F0AC)();
    v3->size = v3->size - (v8 + v9) - 32;
  }

  vendor_golang_org_x_net_http2_hpack__ptr_headerFieldTable_evictOldest(&v3->table, i);
}
