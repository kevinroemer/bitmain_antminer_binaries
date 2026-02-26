// slices.heapSortCmpFunc[go.shape.interface { Info() (io/fs.FileInfo, error); IsDir() bool; Name() string; Type() io/fs.FileMode }]
void __gostk slices_heapSortCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma__error_IsDir_bool_Name_string_Type_io_fs_FileMode__(
        slices_heapSortCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode__::_param1 data,
        int a,
        int b,
        slices_heapSortCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode__::_param2 cmp)
{
  int v4; // r10
  int v5; // r1
  unsigned int v6; // r0
  char *v7; // r2
  int v8; // r3
  int v9; // r4
  int lo; // r4
  unsigned int cap; // r1
  int len; // r5
  go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode_ **array; // r6
  unsigned int v14; // r7
  _DWORD *v15; // r8
  unsigned int v16; // r9
  _DWORD *v17; // lr
  int v18; // r2
  int v19; // r3
  slices_siftDownCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode__::_param0 dataa; // [sp+4h] [bp-38h]
  slices_siftDownCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode__::_param0 datab; // [sp+4h] [bp-38h]
  int v22; // [sp+24h] [bp-18h]
  int v23; // [sp+34h] [bp-8h]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = b;
  v7 = (char *)cmp - b;
  v8 = (int)cmp - b - 1;
  v23 = v8;
  v9 = (int)((int)cmp + ((unsigned int)v8 >> 31) - b - 1) >> 1;
  while ( v9 >= 0 )
  {
    dataa.array = (go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode_ *)data.array->tab;
    *(_QWORD *)&dataa.len = *(_QWORD *)&data.len;
    slices_siftDownCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma__error_IsDir_bool_Name_string_Type_io_fs_FileMode__(
      dataa,
      a,
      v9--,
      (int)v7,
      (slices_siftDownCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode__::_param1)v6);
    v6 = b;
    v7 = (char *)cmp - b;
    v8 = v23;
  }

  lo = a;
  cap = data.cap;
  len = data.len;
  array = (go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode_ **)data.array;
  while ( v8 >= 0 )
  {
    if ( cap <= v6 )
    {
      runtime_panicIndex();
    }

    v14 = v8 + v6;
    v15 = *(_DWORD **)(len + 8 * v6);
    v16 = len + 8 * v6;
    if ( cap <= v8 + v6 )
    {
      runtime_panicIndex();
    }

    v22 = v8;
    v17 = (_DWORD *)(len + 8 * v14);
    v18 = *(_DWORD *)(v16 + 4);
    v19 = v17[1];
    *(_DWORD *)(len + 8 * v6) = *v17;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier4();
      *v15 = v19;
      v15[1] = *(_DWORD *)(v16 + 4);
      v15[2] = v18;
      v15[3] = *(_DWORD *)(len + 8 * v14 + 4);
      v17 = (_DWORD *)(len + 8 * v14);
    }

    *(_DWORD *)(v16 + 4) = v19;
    *(_DWORD *)(len + 8 * v14) = v15;
    v17[1] = v18;
    datab.array = *array;
    *(_QWORD *)&datab.len = __PAIR64__(cap, len);
    slices_siftDownCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma__error_IsDir_bool_Name_string_Type_io_fs_FileMode__(
      datab,
      lo,
      0,
      v22,
      (slices_siftDownCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode__::_param1)v6);
    v8 = v22 - 1;
    len = data.len;
    array = (go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode_ **)data.array;
    v6 = b;
    cap = data.cap;
    lo = a;
  }
}
