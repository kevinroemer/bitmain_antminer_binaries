// net/http.Header.sortedKeyValues
retval_28440C __gostk net_http_Header_sortedKeyValues(net_http_Header_0 h, map_string_bool_0 exclude)
{
  net_http_keyValues **v2; // r8
  int v3; // r10
  int v4; // r1
  int count; // r3
  net_http_keyValues **data; // r4
  int cap; // r0
  net_http_keyValues *v8; // r0
  net_http_headerSorter *v9; // r2
  runtime_hmap *v10; // r2
  unsigned int v11; // r0
  int v12; // r1
  net_http_keyValues *i; // r2
  signed __int32 v14; // r0
  int v15; // r5
  net_http_keyValues *v16; // r3
  int v17; // r0
  char *array; // r2
  int v19; // r1
  net_http_headerSorter *v20; // r3
  slices_pdqsortCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__::_param9 p; // [sp+4h] [bp-94h]
  interface__0 len; // [sp+8h] [bp-90h]
  runtime_slice limit; // [sp+18h] [bp-80h]
  int v24; // [sp+28h] [bp-70h]
  int v25; // [sp+2Ch] [bp-6Ch]
  int v26; // [sp+30h] [bp-68h]
  int v27; // [sp+34h] [bp-64h]
  unsigned int oldCap; // [sp+38h] [bp-60h]
  int ab; // [sp+3Ch] [bp-5Ch]
  int ac; // [sp+3Ch] [bp-5Ch]
  int ad; // [sp+3Ch] [bp-5Ch]
  signed __int32 a; // [sp+3Ch] [bp-5Ch]
  int aa; // [sp+3Ch] [bp-5Ch]
  string *vv_array; // [sp+40h] [bp-58h]
  uint8 *k_str; // [sp+44h] [bp-54h]
  net_http_keyValues *oldPtra; // [sp+4Ch] [bp-4Ch]
  net_http_keyValues *oldPtrb; // [sp+4Ch] [bp-4Ch]
  net_http_keyValues *oldPtr; // [sp+4Ch] [bp-4Ch]
  net_http_headerSorter *v39; // [sp+50h] [bp-48h]
  _DWORD src[5]; // [sp+54h] [bp-44h] BYREF
  runtime_hiter it; // [sp+68h] [bp-30h] BYREF
  retval_28440C kvs; // [sp+A4h] [bp+Ch]

  v4 = *(_DWORD *)(v3 + 8);
  len = sync__ptr_Pool_Get(&net_http_headerSorterPool);
  if ( len._type != &RTYPE__ptr_net_http_headerSorter )
  {
    runtime_panicdottypeE(
      len._type,
      (internal_abi_Type *)&RTYPE__ptr_net_http_headerSorter,
      (internal_abi_Type *)&RTYPE_interface_);
  }

  if ( h )
  {
    count = h->count;
  }
  else
  {
    count = 0;
  }

  data = (net_http_keyValues **)len.data;
  v39 = (net_http_headerSorter *)len.data;
  if ( count > *((_DWORD *)len.data + 2) )
  {
    if ( h )
    {
      cap = h->count;
    }
    else
    {
      cap = 0;
    }

    ab = cap;
    v8 = (net_http_keyValues *)runtime_makeslice((internal_abi_Type *)&RTYPE_net_http_keyValues, 0, cap);
    v9 = v39;
    v39->kvs.len = 0;
    v39->kvs.cap = ab;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = v8;
      v2[1] = v9->kvs.array;
    }

    v9->kvs.array = v8;
    data = &v39->kvs.array;
  }

  oldPtra = *data;
  ac = (int)data[2];
  ((void (__fastcall *)(_DWORD, runtime_hiter *))loc_8ECA0)(0, &it);
  runtime_mapiterinit((internal_abi_MapType *)&RTYPE_net_http_Header, v10, &it);
  v11 = 0;
  v12 = ac;
  for ( i = oldPtra; ; i = oldPtrb )
  {
    oldPtr = i;
    a = v11;
    oldCap = v12;
    if ( !it.key )
    {
      break;
    }

    k_str = *(uint8 **)it.key;
    v26 = *((_DWORD *)it.key + 1);
    vv_array = *(string **)it.elem;
    v24 = *((_DWORD *)it.elem + 1);
    v25 = *((_DWORD *)it.elem + 2);
    if ( *(_BYTE *)runtime_mapaccess1_faststr(
                     (internal_abi_MapType *)&RTYPE_map_string_bool,
                     (runtime_hmap *)exclude,
                     *(string *)it.key) )
    {
      v14 = a;
      v15 = oldCap;
      v16 = oldPtr;
    }
    else
    {
      v17 = a + 1;
      src[0] = k_str;
      src[1] = v26;
      src[2] = vv_array;
      src[3] = v24;
      src[4] = v25;
      if ( oldCap < a + 1 )
      {
        limit = runtime_growslice(oldPtr, a + 1, oldCap, 1, (internal_abi_Type *)&RTYPE_net_http_keyValues);
        array = (char *)limit.array;
        v17 = limit.len;
        v19 = limit.cap;
      }
      else
      {
        array = (char *)oldPtr;
        v19 = oldCap;
      }

      aa = v17;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v27 = v19;
        runtime_wbMove((internal_abi_Type *)&RTYPE_net_http_keyValues, &array[20 * v17 - 20], src);
        v19 = v27;
      }

      v15 = v19;
      ((void (*)(void))loc_8F0AC)();
      v14 = aa;
    }

    oldPtrb = v16;
    ad = v14;
    runtime_mapiternext(&it);
    v11 = ad;
    v12 = v15;
  }

  v20 = v39;
  v39->kvs.len = v11;
  v39->kvs.cap = v12;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = i;
    v2[1] = v20->kvs.array;
  }

  v20->kvs.array = i;
  p.array = (go_shape_struct__net_http_key_string_net_http_values__slice_string_ *)"`[7";
  *(_QWORD *)&p.len = __PAIR64__(v11, (unsigned int)i);
  slices_pdqsortCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__(
    p,
    v12,
    0,
    v11,
    (slices_pdqsortCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__::_param10)(32 - __clz(v11)));
  kvs.kvs.array = oldPtr;
  kvs.kvs.len = a;
  kvs.kvs.cap = oldCap;
  kvs.hs = v39;
  return kvs;
}
