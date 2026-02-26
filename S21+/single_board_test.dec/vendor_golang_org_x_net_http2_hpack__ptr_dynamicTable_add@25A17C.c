// vendor/golang.org/x/net/http2/hpack.(*dynamicTable).add
void __gostk vendor_golang_org_x_net_http2_hpack__ptr_dynamicTable_add(
        vendor_golang_org_x_net_http2_hpack_dynamicTable_1 *dt,
        vendor_golang_org_x_net_http2_hpack_HeaderField f)
{
  int v2; // r10
  int v3; // r1
  int array_low; // r11
  signed __int32 len; // r8
  vendor_golang_org_x_net_http2_hpack_dynamicTable_1 *v6; // r0
  unsigned __int32 cap; // r3
  unsigned int v8; // r4
  vendor_golang_org_x_net_http2_hpack_HeaderField *array; // r5
  vendor_golang_org_x_net_http2_hpack_HeaderField *v10; // r1
  int v11; // r2
  vendor_golang_org_x_net_http2_hpack_dynamicTable_1 *v12; // r3
  int v13; // r0
  runtime_slice v14; // [sp+18h] [bp-4Ch]
  unsigned __int64 v15; // [sp+28h] [bp-3Ch]
  __int64 v16; // [sp+30h] [bp-34h]
  string src; // [sp+3Ch] [bp-28h] BYREF
  int v18; // [sp+44h] [bp-20h]
  int v19; // [sp+48h] [bp-1Ch]
  vendor_golang_org_x_net_http2_hpack_HeaderField *v20; // [sp+50h] [bp-14h]
  string key; // [sp+54h] [bp-10h] BYREF
  int v22; // [sp+5Ch] [bp-8h]
  int v23; // [sp+60h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  array_low = SLOBYTE(dt->table.ents.array);
  ((void (*)(void))loc_8F0AC)();
  HIDWORD(v16) = HIDWORD(dt->table.evictCount);
  len = dt->table.ents.len;
  LODWORD(v16) = len;
  v15 = __PAIR64__(len >> 31, dt->table.evictCount) + v16 + 1;
  *(_QWORD *)runtime_mapassign_faststr(
               (internal_abi_MapType *)&RTYPE_map_string_uint64,
               (runtime_hmap *)dt->table.byName,
               src) = v15;
  key = src;
  v22 = v18;
  v23 = v19;
  *(_QWORD *)runtime_mapassign(
               (internal_abi_MapType *)&RTYPE_map_vendor_golang_org_x_net_http2_hpack_pairNameValue_uint64,
               (runtime_hmap *)dt->table.byNameValue,
               &key) = v15;
  v6 = dt;
  cap = dt->table.ents.cap;
  v8 = dt->table.ents.len + 1;
  array = dt->table.ents.array;
  if ( cap < v8 )
  {
    v14 = runtime_growslice(
            dt->table.ents.array,
            v8,
            cap,
            1,
            (internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_http2_hpack_HeaderField);
    v10 = (vendor_golang_org_x_net_http2_hpack_HeaderField *)v14.array;
    v11 = v14.len;
    v12 = dt;
    dt->table.ents.cap = v14.cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *(_DWORD *)len = v10;
      *(_DWORD *)(len + 4) = v12->table.ents.array;
    }

    v12->table.ents.array = v10;
    v6 = v12;
    v8 = v11;
    array = v10;
  }

  v6->table.ents.len = v8;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v20 = &array[v8 - 1];
    runtime_wbMove((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_http2_hpack_HeaderField, v20, &src);
  }

  v13 = ((int (*)(void))loc_8F0AC)();
  ((void (__fastcall *)(int, vendor_golang_org_x_net_http2_hpack_HeaderField *, string *))loc_8F0AC)(v13, &f, &src);
  dt->size += v19 + src.len + 32;
  vendor_golang_org_x_net_http2_hpack__ptr_dynamicTable_evict(dt);
}
