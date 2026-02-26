// slices.heapSortCmpFunc[go.shape.[]uint8]
void __gostk slices_heapSortCmpFunc_go_shape__slice_uint8_(
        slices_heapSortCmpFunc_go_shape__slice_uint8_::_param1 data,
        int a,
        int b,
        slices_heapSortCmpFunc_go_shape__slice_uint8_::_param2 cmp)
{
  int v4; // r10
  int v5; // r1
  unsigned int v6; // r0
  char *v7; // r2
  int v8; // r3
  int v9; // r4
  unsigned int cap; // r1
  int len; // r5
  go_shape__slice_uint8 **array; // r6
  int v13; // r8
  int *v14; // r9
  int v15; // r12
  int v16; // lr
  int v17; // r2
  int v18; // r7
  int *v19; // r0
  int v20; // r4
  int v21; // r1
  int v22; // r3
  slices_siftDownCmpFunc_go_shape__slice_uint8_::_param0 dataa; // [sp+4h] [bp-34h]
  slices_siftDownCmpFunc_go_shape__slice_uint8_::_param0 datab; // [sp+4h] [bp-34h]
  int v25; // [sp+24h] [bp-14h]
  int v26; // [sp+30h] [bp-8h]
  int v27; // [sp+30h] [bp-8h]
  int v28; // [sp+34h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = b;
  v7 = (char *)cmp - b;
  v8 = (int)cmp - b - 1;
  v26 = v8;
  v9 = (int)((int)cmp + ((unsigned int)v8 >> 31) - b - 1) >> 1;
  while ( v9 >= 0 )
  {
    dataa.array = (go_shape__slice_uint8 *)data.array->array;
    *(_QWORD *)&dataa.len = *(_QWORD *)&data.len;
    slices_siftDownCmpFunc_go_shape__slice_uint8_(
      dataa,
      a,
      v9--,
      (int)v7,
      (slices_siftDownCmpFunc_go_shape__slice_uint8_::_param1)v6);
    v6 = b;
    v7 = (char *)cmp - b;
    v8 = v26;
  }

  cap = data.cap;
  len = data.len;
  array = (go_shape__slice_uint8 **)data.array;
  while ( v8 >= 0 )
  {
    if ( cap <= v6 )
    {
      runtime_panicIndex();
    }

    v13 = 3 * v6;
    v14 = (int *)(len + 12 * v6);
    v15 = *v14;
    v16 = v14[1];
    v17 = v14[2];
    if ( cap <= v8 + v6 )
    {
      runtime_panicIndex();
    }

    v25 = v8;
    v18 = 3 * (v8 + v6);
    v19 = (int *)(len + 12 * (v8 + v6));
    v20 = v19[2];
    v21 = *v19;
    v14[1] = v19[1];
    v14[2] = v20;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v28 = v15;
      v27 = v16;
      runtime_gcWriteBarrier4();
      *(_DWORD *)v13 = v21;
      *(_DWORD *)(v13 + 4) = *(_DWORD *)(len + 4 * v22);
      *(_DWORD *)(v13 + 8) = v28;
      *(_DWORD *)(v13 + 12) = *(_DWORD *)(len + 4 * v18);
      v13 = v22;
      v15 = v28;
      v16 = v27;
    }

    *(_DWORD *)(len + 4 * v13) = v21;
    v19[1] = v16;
    v19[2] = v17;
    *(_DWORD *)(len + 4 * v18) = v15;
    datab.array = *array;
    *(_QWORD *)&datab.len = __PAIR64__(data.cap, len);
    slices_siftDownCmpFunc_go_shape__slice_uint8_(
      datab,
      a,
      0,
      v25,
      (slices_siftDownCmpFunc_go_shape__slice_uint8_::_param1)b);
    v8 = v25 - 1;
    len = data.len;
    array = (go_shape__slice_uint8 **)data.array;
    v6 = b;
    cap = data.cap;
  }
}
