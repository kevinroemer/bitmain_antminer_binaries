// slices.heapSortOrdered[go.shape.int]
void __gostk slices_heapSortOrdered_go_shape_int_(slices_heapSortOrdered_go_shape_int_::_param1 data, int a, int b)
{
  int v3; // r10
  int v4; // r1
  unsigned int v5; // r0
  int v6; // r2
  int v7; // r3
  int v8; // r4
  int *array; // r2
  int lo; // r4
  unsigned int cap; // r1
  int len; // r5
  unsigned int v13; // r6
  int v14; // r7
  slices_siftDownOrdered_go_shape_int_::_param1 dataa; // [sp+4h] [bp-2Ch]
  slices_siftDownOrdered_go_shape_int_::_param1 datab; // [sp+4h] [bp-2Ch]
  int v17; // [sp+20h] [bp-10h]
  int v18; // [sp+2Ch] [bp-4h]
  int ba; // [sp+48h] [bp+18h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = b;
  v6 = ba - b;
  v7 = ba - b - 1;
  v18 = v7;
  v8 = (int)(ba - b + ((unsigned int)v7 >> 31) - 1) >> 1;
  while ( v8 >= 0 )
  {
    dataa.array = (int *)*data.array;
    *(_QWORD *)&dataa.len = *(_QWORD *)&data.len;
    slices_siftDownOrdered_go_shape_int_(dataa, a, v8--, v6);
    v5 = b;
    v6 = ba - b;
    v7 = v18;
  }

  array = data.array;
  lo = a;
  cap = data.cap;
  len = data.len;
  while ( v7 >= 0 )
  {
    if ( cap <= v5 )
    {
      runtime_panicIndex();
    }

    v13 = v7 + v5;
    v14 = *(_DWORD *)(len + 4 * v5);
    if ( cap <= v7 + v5 )
    {
      runtime_panicIndex();
    }

    v17 = v7;
    *(_DWORD *)(len + 4 * v5) = *(_DWORD *)(len + 4 * v13);
    *(_DWORD *)(len + 4 * v13) = v14;
    datab.array = (int *)*array;
    *(_QWORD *)&datab.len = __PAIR64__(cap, len);
    slices_siftDownOrdered_go_shape_int_(datab, lo, 0, v7);
    v7 = v17 - 1;
    len = data.len;
    v5 = b;
    cap = data.cap;
    array = data.array;
    lo = a;
  }
}
