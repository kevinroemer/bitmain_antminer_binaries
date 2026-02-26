// slices.medianCmpFunc[go.shape.interface { Info() (io/fs.FileInfo, error); IsDir() bool; Name() string; Type() io/fs.FileMode }]
int __gostk slices_medianCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma__error_IsDir_bool_Name_string_Type_io_fs_FileMode__(
        slices_medianCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode__::_param1 data,
        int a,
        int b,
        int c,
        int *swaps,
        slices_medianCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode__::_param2 cmp)
{
  int v6; // r10
  int v7; // r1
  int tab_low; // r11
  int v9; // r0
  unsigned int v10; // r1
  unsigned int v11; // r0
  int v12; // [sp+4h] [bp-20h]
  int v13; // [sp+4h] [bp-20h]
  int v14; // [sp+4h] [bp-20h]
  int v15; // [sp+8h] [bp-1Ch]
  int v16; // [sp+8h] [bp-1Ch]
  int v17; // [sp+8h] [bp-1Ch]
  int v18; // [sp+Ch] [bp-18h]
  int v19; // [sp+Ch] [bp-18h]
  int v20; // [sp+Ch] [bp-18h]
  int v21; // [sp+10h] [bp-14h]
  int v22; // [sp+10h] [bp-14h]
  int v23; // [sp+10h] [bp-14h]
  int v24; // [sp+14h] [bp-10h]
  int b_0; // [sp+18h] [bp-Ch]
  unsigned int a_0; // [sp+20h] [bp-4h]
  int cmpa; // [sp+48h] [bp+24h]

  v7 = *(_DWORD *)(v6 + 8);
  tab_low = SLOBYTE(data.array->tab);
  if ( data.cap <= (unsigned int)c )
  {
    runtime_panicIndex();
  }

  if ( data.cap <= (unsigned int)b )
  {
    runtime_panicIndex();
  }

  v12 = *(_DWORD *)(data.len + 8 * c);
  v15 = *(_DWORD *)(data.len + 8 * c + 4);
  v18 = *(_DWORD *)(data.len + 8 * b);
  v21 = *(_DWORD *)(data.len + 8 * b + 4);
  (*(void (**)(void))cmpa)();
  if ( v24 >= 0 )
  {
    v9 = b;
    v10 = c;
  }
  else
  {
    *cmp = (int (*)(go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode_, go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode_))((char *)*cmp + 1);
    v9 = c;
    v10 = b;
  }

  if ( data.cap <= (unsigned int)swaps )
  {
    runtime_panicIndex();
  }

  if ( data.cap <= v10 )
  {
    runtime_panicIndex();
  }

  a_0 = v9;
  b_0 = v10;
  v13 = *(_DWORD *)(data.len + 8 * (_DWORD)swaps);
  v16 = *(_DWORD *)(data.len + 8 * (_DWORD)swaps + 4);
  v19 = *(_DWORD *)(data.len + 8 * v10);
  v22 = *(_DWORD *)(data.len + 8 * v10 + 4);
  (*(void (**)(void))cmpa)();
  if ( v24 >= 0 )
  {
    v11 = b_0;
  }
  else
  {
    *cmp = (int (*)(go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode_, go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode_))((char *)*cmp + 1);
    v11 = (unsigned int)swaps;
  }

  if ( data.cap <= v11 )
  {
    runtime_panicIndex();
  }

  if ( data.cap <= a_0 )
  {
    runtime_panicIndex();
  }

  v14 = *(_DWORD *)(data.len + 8 * v11);
  v17 = *(_DWORD *)(data.len + 8 * v11 + 4);
  v20 = *(_DWORD *)(data.len + 8 * a_0);
  v23 = *(_DWORD *)(data.len + 8 * a_0 + 4);
  (*(void (**)(void))cmpa)();
  if ( v24 < 0 )
  {
    *cmp = (int (*)(go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode_, go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode_))((char *)*cmp + 1);
  }

  return cmpa;
}
