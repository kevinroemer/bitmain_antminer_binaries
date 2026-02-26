// slices.choosePivotCmpFunc[go.shape.interface { Info() (io/fs.FileInfo, error); IsDir() bool; Name() string; Type() io/fs.FileMode }]
retval_E4C8C __gostk slices_choosePivotCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma__error_IsDir_bool_Name_string_Type_io_fs_FileMode__(
        slices_choosePivotCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode__::_param2 data,
        int a,
        int b,
        slices_choosePivotCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode__::_param3 cmp)
{
  int v4; // r10
  int v5; // r1
  int v6; // r3
  int v7; // r4
  int v8; // r2
  int c; // r3
  int *v10; // r1
  go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode_ *Inter; // r4
  go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode_ *v12; // r1
  go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode_ *v13; // r1
  slices_medianCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode__::_param1 dataa; // [sp+4h] [bp-48h]
  slices_medianCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode__::_param1 datab; // [sp+4h] [bp-48h]
  slices_medianCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode__::_param1 datac; // [sp+4h] [bp-48h]
  slices_medianCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode__::_param1 datad; // [sp+4h] [bp-48h]
  int v18; // [sp+28h] [bp-24h]
  int (*v19)(go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode_, go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode_); // [sp+2Ch] [bp-20h] BYREF
  int j; // [sp+30h] [bp-1Ch]
  int i; // [sp+34h] [bp-18h]
  int k; // [sp+38h] [bp-14h]
  int *v23; // [sp+3Ch] [bp-10h]
  int v24; // [sp+40h] [bp-Ch]
  int *swaps; // [sp+44h] [bp-8h]
  int v26; // [sp+48h] [bp-4h]
  retval_E4C8C cmpa; // [sp+68h] [bp+1Ch]

  v5 = *(_DWORD *)(v4 + 8);
  v19 = nullptr;
  v6 = ((int)cmp - b) / 4;
  v7 = 3 * v6;
  v8 = b + v6;
  c = b + 2 * v6;
  v10 = (int *)(v7 + b);
  if ( (int)cmp - b >= 8 )
  {
    if ( (int)cmp - b >= 50 )
    {
      j = c;
      k = v7 + b;
      Inter = (go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode_ *)data.array->tab->Inter;
      v26 = c - 1;
      swaps = (int *)(c + 1);
      v24 = (int)v10 - 1;
      v23 = (int *)((char *)v10 + 1);
      dataa.array = Inter;
      *(_QWORD *)&dataa.len = *(_QWORD *)&data.len;
      slices_medianCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma__error_IsDir_bool_Name_string_Type_io_fs_FileMode__(
        dataa,
        a,
        v8 - 1,
        b + ((int)cmp - b) / 4,
        (int *)(v8 + 1),
        &v19);
      v12 = (go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode_ *)data.array->tab->Inter;
      i = v18;
      datab.array = v12;
      *(_QWORD *)&datab.len = *(_QWORD *)&data.len;
      slices_medianCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma__error_IsDir_bool_Name_string_Type_io_fs_FileMode__(
        datab,
        a,
        v26,
        j,
        swaps,
        &v19);
      v13 = (go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode_ *)data.array->tab->Inter;
      j = v18;
      datac.array = v13;
      *(_QWORD *)&datac.len = *(_QWORD *)&data.len;
      slices_medianCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma__error_IsDir_bool_Name_string_Type_io_fs_FileMode__(
        datac,
        a,
        v24,
        k,
        v23,
        &v19);
      v10 = (int *)v18;
      v8 = i;
      c = j;
    }

    datad.array = (go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode_ *)data.array->data;
    *(_QWORD *)&datad.len = *(_QWORD *)&data.len;
    slices_medianCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma__error_IsDir_bool_Name_string_Type_io_fs_FileMode__(
      datad,
      a,
      v8,
      c,
      v10,
      &v19);
    c = v18;
  }

  cmpa.hint = c;
  return cmpa;
}
