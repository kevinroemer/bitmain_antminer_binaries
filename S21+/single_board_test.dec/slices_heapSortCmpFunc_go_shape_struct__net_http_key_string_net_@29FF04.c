// slices.heapSortCmpFunc[go.shape.struct { net/http.key string; net/http.values []string }]
void __gostk slices_heapSortCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__(
        slices_heapSortCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__::_param1 data,
        int a,
        int b,
        slices_heapSortCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__::_param2 cmp)
{
  int v4; // r10
  int v5; // r1
  unsigned int v6; // r0
  char *v7; // r3
  int v8; // r4
  int v9; // r5
  int lo; // r5
  unsigned int cap; // r1
  int len; // r6
  go_shape_struct__net_http_key_string_net_http_values__slice_string_ **array; // r7
  unsigned int v14; // r8
  void *v15; // r9
  void *v16; // r8
  slices_siftDownCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__::_param0 dataa; // [sp+4h] [bp-4Ch]
  slices_siftDownCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__::_param0 datab; // [sp+4h] [bp-4Ch]
  int v19; // [sp+30h] [bp-20h]
  _BYTE src[20]; // [sp+3Ch] [bp-14h] BYREF

  v5 = *(_DWORD *)(v4 + 8);
  v6 = b;
  v7 = (char *)cmp - b;
  v8 = (int)cmp - b - 1;
  v19 = v8;
  v9 = (int)((int)cmp + ((unsigned int)v8 >> 31) - b - 1) >> 1;
  while ( v9 >= 0 )
  {
    dataa.array = (go_shape_struct__net_http_key_string_net_http_values__slice_string_ *)data.array->key.str;
    *(_QWORD *)&dataa.len = *(_QWORD *)&data.len;
    slices_siftDownCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__(
      dataa,
      a,
      v9--,
      (int)v7,
      (slices_siftDownCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__::_param1)v6);
    v6 = b;
    v7 = (char *)cmp - b;
    v8 = v19;
  }

  lo = a;
  cap = data.cap;
  len = data.len;
  array = (go_shape_struct__net_http_key_string_net_http_values__slice_string_ **)data.array;
  while ( v8 >= 0 )
  {
    if ( cap <= v6 )
    {
      runtime_panicIndex();
    }

    v14 = v8 + v6;
    v15 = (void *)(len + 20 * v6);
    ((void (*)(void))loc_8F0AC)();
    if ( data.cap <= v14 )
    {
      runtime_panicIndex();
    }

    v16 = (void *)(len + 20 * v14);
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_wbMove(
        (internal_abi_Type *)&RTYPE__slice_go_shape_struct__net_http_key_string_net_http_values_string_,
        v15,
        v16);
      lo = a;
      len = data.len;
      array = (go_shape_struct__net_http_key_string_net_http_values__slice_string_ **)data.array;
    }

    ((void (*)(void))loc_8F0AC)();
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_wbMove(
        (internal_abi_Type *)&RTYPE__slice_go_shape_struct__net_http_key_string_net_http_values_string_,
        v16,
        src);
      lo = a;
      len = data.len;
      array = (go_shape_struct__net_http_key_string_net_http_values__slice_string_ **)data.array;
    }

    ((void (*)(void))loc_8F0AC)();
    datab.array = *array;
    *(_QWORD *)&datab.len = __PAIR64__(data.cap, len);
    slices_siftDownCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__(
      datab,
      lo,
      0,
      v8--,
      (slices_siftDownCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__::_param1)b);
    lo = a;
    v6 = b;
    cap = data.cap;
    len = data.len;
    array = (go_shape_struct__net_http_key_string_net_http_values__slice_string_ **)data.array;
  }
}
