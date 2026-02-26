// slices.stableCmpFunc[go.shape.struct { Key reflect.Value; Value reflect.Value }]
void __gostk slices_stableCmpFunc_go_shape_struct__Key_reflect_Value_Value_reflect_Value__(
        slices_stableCmpFunc_go_shape_struct__Key_reflect_Value_Value_reflect_Value__::_param2 data,
        int n,
        slices_stableCmpFunc_go_shape_struct__Key_reflect_Value_Value_reflect_Value__::_param3 cmp)
{
  int v3; // r10
  int v4; // r1
  int v5; // r0
  int v6; // r1
  go_shape_struct__Key_reflect_Value_Value_reflect_Value_ *array; // r0
  int len; // r1
  int (**v9)(go_shape_struct__Key_reflect_Value_Value_reflect_Value_, go_shape_struct__Key_reflect_Value_Value_reflect_Value_); // r3
  int a; // r4
  int cap; // r5
  int i; // r6
  int (**v13)(go_shape_struct__Key_reflect_Value_Value_reflect_Value_, go_shape_struct__Key_reflect_Value_Value_reflect_Value_); // r7
  int v14; // r8
  int v15; // r9
  int v16; // r6
  slices_insertionSortCmpFunc_go_shape_struct__Key_reflect_Value_Value_reflect_Value__::_param0 dataa; // [sp+4h] [bp-2Ch]
  slices_insertionSortCmpFunc_go_shape_struct__Key_reflect_Value_Value_reflect_Value__::_param0 datab; // [sp+4h] [bp-2Ch]
  slices_symMergeCmpFunc_go_shape_struct__Key_reflect_Value_Value_reflect_Value__::_param2 datac; // [sp+4h] [bp-2Ch]
  slices_symMergeCmpFunc_go_shape_struct__Key_reflect_Value_Value_reflect_Value__::_param2 datad; // [sp+4h] [bp-2Ch]
  int blockSize; // [sp+24h] [bp-Ch]
  int v22; // [sp+28h] [bp-8h]
  int b; // [sp+2Ch] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = 20;
  v6 = 0;
  while ( (int)cmp >= v5 )
  {
    b = v5;
    dataa.array = (go_shape_struct__Key_reflect_Value_Value_reflect_Value_ *)data.array->Key.typ_;
    *(_QWORD *)&dataa.len = *(_QWORD *)&data.len;
    slices_insertionSortCmpFunc_go_shape_struct__Key_reflect_Value_Value_reflect_Value__(
      dataa,
      n,
      v6,
      (slices_insertionSortCmpFunc_go_shape_struct__Key_reflect_Value_Value_reflect_Value__::_param1)v5);
    v6 = b;
    v5 = b + 20;
  }

  datab.array = (go_shape_struct__Key_reflect_Value_Value_reflect_Value_ *)data.array->Key.typ_;
  *(_QWORD *)&datab.len = *(_QWORD *)&data.len;
  slices_insertionSortCmpFunc_go_shape_struct__Key_reflect_Value_Value_reflect_Value__(datab, n, v6, cmp);
  array = data.array;
  len = data.len;
  v9 = cmp;
  a = n;
  cap = data.cap;
  for ( i = 20; (int)v9 > i; i = v14 )
  {
    blockSize = i;
    v13 = (int (**)(go_shape_struct__Key_reflect_Value_Value_reflect_Value_, go_shape_struct__Key_reflect_Value_Value_reflect_Value_))(2 * i);
    v22 = 2 * i;
    v14 = 2 * i;
    v15 = 0;
    while ( (int)v9 >= (int)v13 )
    {
      datad.array = (go_shape_struct__Key_reflect_Value_Value_reflect_Value_ *)array->Key.ptr;
      *(_QWORD *)&datad.len = __PAIR64__(cap, len);
      slices_symMergeCmpFunc_go_shape_struct__Key_reflect_Value_Value_reflect_Value__(datad, a, v15, v15 + i, v13);
      v15 = (int)v13;
      i = blockSize;
      v13 = (int (**)(go_shape_struct__Key_reflect_Value_Value_reflect_Value_, go_shape_struct__Key_reflect_Value_Value_reflect_Value_))((char *)v13 + 2 * blockSize);
      array = data.array;
      len = data.len;
      v9 = cmp;
      a = n;
      cap = data.cap;
      v14 = v22;
    }

    v16 = v15 + i;
    if ( (int)v9 > v16 )
    {
      datac.array = (go_shape_struct__Key_reflect_Value_Value_reflect_Value_ *)array->Key.ptr;
      *(_QWORD *)&datac.len = __PAIR64__(cap, len);
      slices_symMergeCmpFunc_go_shape_struct__Key_reflect_Value_Value_reflect_Value__(datac, a, v15, v16, v9);
      array = data.array;
      len = data.len;
      v9 = cmp;
      a = n;
      cap = data.cap;
      v14 = v22;
    }
  }
}
