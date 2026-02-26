// net/http.(*routingIndex).possiblyConflictingPatterns
error_0 __gostk net_http__ptr_routingIndex_possiblyConflictingPatterns(
        net_http_routingIndex_1 *idx,
        net_http_pattern *pat,
        func_ptr_net_http_pattern_error f)
{
  int v3; // r10
  int v4; // r1
  signed __int32 cap; // r5
  signed __int32 len; // r1
  int v7; // r3
  net_http_segment *array; // r2
  int v9; // r4
  _BYTE *v10; // r3
  signed __int32 v11; // r0
  int v12; // r3
  int v13; // r4
  int v14; // r5
  int v15; // r6
  int v16; // r7
  _ptr_net_http_pattern *v17; // r8
  _ptr_net_http_pattern *v18; // r9
  _ptr_net_http_pattern *v19; // r12
  uint8 *str; // r1
  int v21; // r3
  _ptr_net_http_pattern *v22; // r1
  int v23; // r2
  int v24; // r0
  int v25; // r4
  runtime_hmap *v26; // r2
  error_0 v27; // [sp+10h] [bp-84h]
  int *v28; // [sp+10h] [bp-84h]
  _ptr_net_http_pattern **v29; // [sp+10h] [bp-84h]
  int v30; // [sp+10h] [bp-84h]
  int min; // [sp+20h] [bp-74h]
  int i; // [sp+2Ch] [bp-68h]
  int v33; // [sp+30h] [bp-64h]
  int v34; // [sp+34h] [bp-60h]
  signed __int32 v35; // [sp+38h] [bp-5Ch]
  _ptr_net_http_pattern *wmin_array; // [sp+3Ch] [bp-58h]
  int v37; // [sp+44h] [bp-50h]
  net_http_segment *v38; // [sp+48h] [bp-4Ch]
  runtime_hiter it; // [sp+58h] [bp-3Ch] BYREF
  int key; // [sp+88h] [bp-Ch] BYREF
  const char *v41; // [sp+8Ch] [bp-8h]
  int v42; // [sp+90h] [bp-4h]
  error_0 err; // [sp+A4h] [bp+10h]

  v4 = *(_DWORD *)(v3 + 8);
  err.tab = nullptr;
  err.data = nullptr;
  cap = idx->multis.cap;
  v27 = net_http__ptr_routingIndex_possiblyConflictingPatterns_func1(idx->multis);
  if ( v27.tab )
  {
    return v27;
  }

  len = pat->segments.len;
  if ( len < (unsigned int)(len - 1) )
  {
    runtime_panicIndex();
  }

  v7 = 12 * len - 12;
  array = pat->segments.array;
  v9 = *(__int32 *)((char *)&array->s.len + v7);
  v10 = *(uint8 **)((char *)&array->s.str + v7);
  if ( v9 == 1 && *v10 == 47 )
  {
    v41 = "/";
    v42 = 1;
    key = len - 1;
    v27.tab = (internal_abi_ITab *)runtime_mapaccess1(
                                     (internal_abi_MapType *)&RTYPE_map_net_http_routingIndexKey__slice__ptr_net_http_pattern,
                                     (runtime_hmap *)idx->segments,
                                     &key);
    err.tab = (internal_abi_ITab *)((int (__gostk *)(_ptr_internal_abi_InterfaceType, _ptr_internal_abi_Type, uint32))net_http__ptr_routingIndex_possiblyConflictingPatterns_func1)(
                                     v27.tab->Inter,
                                     v27.tab->Type,
                                     v27.tab->Hash);
    err.data = v27.data;
  }
  else
  {
    v35 = pat->segments.len;
    v11 = 0;
    v12 = 2147483647;
    v13 = 0;
    v14 = 0;
    v15 = 0;
    v16 = 0;
    v17 = nullptr;
    v18 = nullptr;
    v19 = nullptr;
    while ( 1 )
    {
      wmin_array = v19;
      if ( v11 >= len || array->multi )
      {
        break;
      }

      if ( !array->wild )
      {
        i = v11;
        v38 = array;
        min = v12;
        str = array->s.str;
        v21 = array->s.len;
        key = v11;
        v41 = (const char *)str;
        v42 = v21;
        v28 = (int *)runtime_mapaccess1(
                       (internal_abi_MapType *)&RTYPE_map_net_http_routingIndexKey__slice__ptr_net_http_pattern,
                       (runtime_hmap *)idx->segments,
                       &key);
        v34 = v28[1];
        v37 = *v28;
        v33 = v28[2];
        key = i;
        v41 = nullptr;
        v42 = 0;
        v29 = (_ptr_net_http_pattern **)runtime_mapaccess1(
                                          (internal_abi_MapType *)&RTYPE_map_net_http_routingIndexKey__slice__ptr_net_http_pattern,
                                          (runtime_hmap *)idx->segments,
                                          &key);
        v22 = v29[1];
        v23 = v34;
        v12 = (int)v22 + v34;
        if ( min <= (int)v22 + v34 )
        {
          v12 = min;
          v23 = v15;
          v24 = v14;
          v25 = v16;
          v22 = v18;
          v19 = wmin_array;
        }
        else
        {
          v19 = *v29;
          v17 = v29[2];
          v24 = v33;
          v25 = v37;
        }

        v15 = v23;
        v14 = v24;
        v16 = v25;
        v18 = v22;
        v11 = i;
        len = v35;
        array = v38;
        v13 = 1;
      }

      ++array;
      ++v11;
    }

    if ( v13 )
    {
      v30 = ((int (__gostk *)(int, int, int))net_http__ptr_routingIndex_possiblyConflictingPatterns_func1)(
              v16,
              v15,
              v14);
      ((void (__gostk *)(_ptr_net_http_pattern *, _ptr_net_http_pattern *, _ptr_net_http_pattern *, int))net_http__ptr_routingIndex_possiblyConflictingPatterns_func1)(
        wmin_array,
        v18,
        v17,
        v30);
    }
    else
    {
      ((void (__fastcall *)(_DWORD, runtime_hiter *, map_net_http_routingIndexKey__slice__ptr_net_http_pattern_0))loc_8ECA0)(
        0,
        &it,
        idx->segments);
      runtime_mapiterinit(
        (internal_abi_MapType *)&RTYPE_map_net_http_routingIndexKey__slice__ptr_net_http_pattern,
        v26,
        &it);
      while ( it.key )
      {
        ((void (__gostk *)(_DWORD, _DWORD, _DWORD))net_http__ptr_routingIndex_possiblyConflictingPatterns_func1)(
          *(_DWORD *)it.elem,
          *((_DWORD *)it.elem + 1),
          *((_DWORD *)it.elem + 2));
        runtime_mapiternext(&it);
      }
    }
  }

  return err;
}
