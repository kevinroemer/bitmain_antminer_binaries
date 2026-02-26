// vendor/golang.org/x/net/http2/hpack.(*headerFieldTable).evictOldest
void __gostk vendor_golang_org_x_net_http2_hpack__ptr_headerFieldTable_evictOldest(
        vendor_golang_org_x_net_http2_hpack_headerFieldTable_1 *t,
        int n)
{
  int v2; // r10
  int v3; // r1
  vendor_golang_org_x_net_http2_hpack_headerFieldTable_1 *v4; // r3
  int v5; // r0
  signed __int32 v6; // r1
  int v7; // r0
  int v8; // r3
  unsigned __int64 v9; // kr08_8
  unsigned int v10; // r1
  vendor_golang_org_x_net_http2_hpack_headerFieldTable_1 *v11; // r0
  __int64 v12; // r2
  signed __int32 v13; // r1
  signed __int32 v14; // r4
  vendor_golang_org_x_net_http2_hpack_headerFieldTable_1 *v15; // r5
  vendor_golang_org_x_net_http2_hpack_HeaderField *v16; // r3
  unsigned int evictCount; // r1
  uint64 v18; // kr10_8
  signed __int32 len; // r1
  uint32 v20; // r2
  interface__0 e; // [sp+4h] [bp-80h]
  string ea; // [sp+4h] [bp-80h]
  interface__0 eb; // [sp+4h] [bp-80h]
  void *e_4; // [sp+8h] [bp-7Ch]
  void *e_4a; // [sp+8h] [bp-7Ch]
  _slice_interface__0 ky; // [sp+Ch] [bp-78h]
  void *kya; // [sp+Ch] [bp-78h]
  _DWORD *ky_4; // [sp+10h] [bp-74h]
  _DWORD *srcLen; // [sp+14h] [bp-70h]
  string v30; // [sp+18h] [bp-6Ch]
  signed __int32 v31; // [sp+28h] [bp-5Ch]
  int k; // [sp+2Ch] [bp-58h]
  signed __int32 val; // [sp+34h] [bp-50h]
  unsigned int v34; // [sp+3Ch] [bp-48h]
  unsigned int v35; // [sp+40h] [bp-44h]
  string f; // [sp+4Ch] [bp-38h]
  int f_8; // [sp+54h] [bp-30h]
  int f_12; // [sp+58h] [bp-2Ch]
  int v39; // [sp+60h] [bp-24h]
  string key; // [sp+64h] [bp-20h] BYREF
  int v41; // [sp+6Ch] [bp-18h]
  int v42; // [sp+70h] [bp-14h]
  _DWORD v43[4]; // [sp+74h] [bp-10h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = t;
  v5 = n;
  if ( n > t->ents.len )
  {
    val = t->ents.len;
    ((void (__fastcall *)(_DWORD, _DWORD *, int))loc_8ECC0)(0, v43, n);
    e_4 = runtime_convT32(v20);
    v43[0] = &RTYPE_int;
    v43[1] = e_4;
    e_4a = runtime_convT32(val);
    v43[2] = &RTYPE_int;
    v43[3] = e_4a;
    ea.str = (uint8 *)"evictOldest(%v) on table with %v entries";
    ea.len = 40;
    ky.array = (interface__0 *)v43;
    *(_QWORD *)&ky.len = 8589934594LL;
    v30 = fmt_Sprintf(ea, ky);
    kya = runtime_convTstring(v30);
    eb._type = (internal_abi_Type *)&RTYPE_string;
    eb.data = kya;
    runtime_gopanic(eb);
  }

  v6 = 0;
  while ( v5 > v6 )
  {
    if ( (unsigned int)v6 >= v4->ents.len )
    {
      len = v4->ents.len;
      runtime_panicIndex();
    }

    k = v6;
    v7 = (int)&v4->ents.array[v6];
    ((void (*)(void))loc_8F0AC)();
    v35 = *(_DWORD *)(v8 + 12);
    v34 = *(_DWORD *)(v8 + 16);
    srcLen = runtime_mapaccess1_faststr(
               (internal_abi_MapType *)&RTYPE_map_string_uint64,
               *(runtime_hmap **)(v8 + 20),
               f);
    v9 = k + __PAIR64__(v34, v35) + 1;
    if ( (_DWORD)v9 == *srcLen && srcLen[1] == HIDWORD(v9) )
    {
      runtime_mapdelete_faststr((internal_abi_MapType *)&RTYPE_map_string_uint64, (runtime_hmap *)t->byName, f);
    }

    key = f;
    v41 = f_8;
    v42 = f_12;
    ky_4 = runtime_mapaccess1(
             (internal_abi_MapType *)&RTYPE_map_vendor_golang_org_x_net_http2_hpack_pairNameValue_uint64,
             (runtime_hmap *)t->byNameValue,
             &key);
    if ( ky_4[1] == HIDWORD(v9) && k + v35 + 1 == *ky_4 )
    {
      key = f;
      v41 = f_8;
      v42 = f_12;
      runtime_mapdelete(
        (internal_abi_MapType *)&RTYPE_map_vendor_golang_org_x_net_http2_hpack_pairNameValue_uint64,
        (runtime_hmap *)t->byNameValue,
        &key);
    }

    v6 = k + 1;
    v5 = n;
    v4 = t;
  }

  v10 = v4->ents.len;
  if ( v5 > v10 )
  {
    runtime_panicSliceB();
  }

  runtime_typedslicecopy(
    (internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_http2_hpack_HeaderField,
    v4->ents.array,
    v10,
    (char *)v4->ents.array + (((v5 - v4->ents.cap) >> 31) & (20 * v5)),
    v10 - v5);
  v11 = t;
  LODWORD(v12) = n;
  v13 = t->ents.len - n;
  while ( 1 )
  {
    HIDWORD(v12) = v11->ents.len;
    if ( v13 >= SHIDWORD(v12) )
    {
      break;
    }

    if ( (unsigned int)v13 >= HIDWORD(v12) )
    {
      runtime_panicIndex();
    }

    v16 = &v11->ents.array[v13];
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v39 = (int)&v11->ents.array[v13];
      v31 = v13;
      runtime_wbZero((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_http2_hpack_HeaderField, v16);
      v11 = t;
      v13 = v31;
      v16 = (vendor_golang_org_x_net_http2_hpack_HeaderField *)v39;
    }

    v14 = v13;
    v15 = v11;
    ((void (__fastcall *)(_DWORD, vendor_golang_org_x_net_http2_hpack_HeaderField *))loc_8ECBC)(0, v16);
    v13 = v14 + 1;
    v11 = v15;
  }

  if ( v11->ents.cap < (unsigned int)(HIDWORD(v12) - v12) )
  {
LABEL_xC87C:
    runtime_panicSliceAcap();
  }

  v11->ents.len = HIDWORD(v12) - v12;
  evictCount = v11->evictCount;
  HIDWORD(v12) = HIDWORD(v11->evictCount);
  v18 = v12 + __PAIR64__((int)v12 >> 31, evictCount);
  if ( HIDWORD(v12) > HIDWORD(v18) || HIDWORD(v12) == HIDWORD(v18) && (unsigned int)v18 < evictCount )
  {
    e._type = (internal_abi_Type *)&RTYPE_string;
    e.data = &sEvictcountOver;
    runtime_gopanic(e);
    goto LABEL_xC87C;
  }

  v11->evictCount = v18;
}
