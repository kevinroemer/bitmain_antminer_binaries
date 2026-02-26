// slices.heapSortOrdered[go.shape.string]
void __gostk slices_heapSortOrdered_go_shape_string_(
        slices_heapSortOrdered_go_shape_string_::_param1 data,
        int a,
        int b)
{
  int v3; // r10
  int v4; // r1
  unsigned int v5; // r0
  int v6; // r2
  int v7; // r3
  int v8; // r4
  int lo; // r2
  unsigned int cap; // r1
  int len; // r4
  go_shape_string **array; // r5
  unsigned int v13; // r6
  unsigned int v14; // r7
  _DWORD *v15; // r8
  int v16; // r9
  int *v17; // r12
  int v18; // r3
  slices_siftDownOrdered_go_shape_string_::_param1 dataa; // [sp+4h] [bp-30h]
  slices_siftDownOrdered_go_shape_string_::_param1 datab; // [sp+4h] [bp-30h]
  int v21; // [sp+20h] [bp-14h]
  int v22; // [sp+2Ch] [bp-8h]
  int ba; // [sp+4Ch] [bp+18h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = b;
  v6 = ba - b;
  v7 = ba - b - 1;
  v22 = v7;
  v8 = (int)(ba - b + ((unsigned int)v7 >> 31) - 1) >> 1;
  while ( v8 >= 0 )
  {
    dataa.array = (go_shape_string *)data.array->str;
    *(_QWORD *)&dataa.len = *(_QWORD *)&data.len;
    slices_siftDownOrdered_go_shape_string_(dataa, a, v8--, v6);
    v5 = b;
    v6 = ba - b;
    v7 = v22;
  }

  lo = a;
  cap = data.cap;
  len = data.len;
  array = (go_shape_string **)data.array;
  while ( v7 >= 0 )
  {
    if ( cap <= v5 )
    {
      runtime_panicIndex();
    }

    v13 = v7 + v5;
    v14 = len + 8 * v5;
    v15 = *(_DWORD **)v14;
    v16 = *(_DWORD *)(v14 + 4);
    if ( cap <= v7 + v5 )
    {
      runtime_panicIndex();
    }

    v21 = v7;
    v17 = (int *)(len + 8 * v13);
    v18 = *v17;
    *(_DWORD *)(v14 + 4) = v17[1];
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier4();
      *v15 = v18;
      v15[1] = *(_DWORD *)(len + 8 * v5);
      v15[2] = v15;
      v15[3] = *(_DWORD *)(len + 8 * v13);
      v17 = (int *)(len + 8 * v13);
    }

    *(_DWORD *)(len + 8 * v5) = v18;
    v17[1] = v16;
    *(_DWORD *)(len + 8 * v13) = v15;
    datab.array = *array;
    *(_QWORD *)&datab.len = __PAIR64__(cap, len);
    slices_siftDownOrdered_go_shape_string_(datab, lo, 0, v21);
    v7 = v21 - 1;
    v5 = b;
    len = data.len;
    array = (go_shape_string **)data.array;
    cap = data.cap;
    lo = a;
  }
}
