// slices.insertionSortCmpFunc[go.shape.interface { Info() (io/fs.FileInfo, error); IsDir() bool; Name() string; Type() io/fs.FileMode }]
void __gostk slices_insertionSortCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma__error_IsDir_bool_Name_string_Type_io_fs_FileMode__(
        slices_insertionSortCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode__::_param0 data,
        int a,
        int b,
        slices_insertionSortCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode__::_param1 cmp)
{
  int v4; // r10
  int v5; // r1
  int v6; // r2
  int v7; // r3
  int len; // r4
  unsigned int cap; // r5
  slices_insertionSortCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode__::_param1 v10; // r6
  int v11; // r0
  _BOOL4 v12; // r1
  int v13; // r8
  int v14; // r8
  int v15; // r9
  int v16; // r12
  _DWORD *v17; // r1
  int v18; // r7
  int v19; // r6
  _DWORD *v20; // r3
  int v21; // [sp+4h] [bp-20h]
  int v22; // [sp+8h] [bp-1Ch]
  int v23; // [sp+Ch] [bp-18h]
  int v24; // [sp+10h] [bp-14h]
  int v25; // [sp+14h] [bp-10h]
  int i; // [sp+18h] [bp-Ch]
  int j; // [sp+1Ch] [bp-8h]
  int v28; // [sp+20h] [bp-4h]
  slices_insertionSortCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode__::_param1 cmpa; // [sp+40h] [bp+1Ch]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = b;
  v7 = b + 1;
  len = data.len;
  cap = data.cap;
  v10 = cmp;
  while ( (int)v10 > v7 )
  {
    i = v7;
    v11 = v7;
    while ( 1 )
    {
      if ( v6 < v7 )
      {
        if ( cap <= v7 )
        {
          runtime_panicIndex();
        }

        v13 = v7 - 1;
        if ( cap <= v7 - 1 )
        {
          runtime_panicIndex();
        }

        j = v7;
        v21 = *(_DWORD *)(len + 8 * v7);
        v22 = *(_DWORD *)(len + 8 * v7 + 4);
        v23 = *(_DWORD *)(len + 8 * v13);
        v24 = *(_DWORD *)(len + 8 * v13 + 4);
        ((void (*)(void))*cmpa)();
        v6 = b;
        v7 = j;
        len = data.len;
        cap = data.cap;
        v10 = cmp;
        v12 = v25 < 0;
        v11 = i;
      }
      else
      {
        v12 = 0;
      }

      if ( !v12 )
      {
        break;
      }

      if ( cap <= v7 )
      {
        runtime_panicIndex();
      }

      v14 = v7 - 1;
      v15 = *(_DWORD *)(len + 8 * v7);
      v16 = len + 8 * v7;
      if ( cap <= v7 - 1 )
      {
        runtime_panicIndex();
      }

      v17 = (_DWORD *)(len + 8 * v14);
      v18 = *(_DWORD *)(v16 + 4);
      v19 = v17[1];
      *(_DWORD *)(len + 8 * v7) = *v17;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v28 = len + 8 * v7;
        runtime_gcWriteBarrier4();
        *(_DWORD *)v14 = v19;
        v16 = v28;
        *(_DWORD *)(v14 + 4) = *(_DWORD *)(v28 + 4);
        *(_DWORD *)(v14 + 8) = v18;
        *(_DWORD *)(v14 + 12) = v17[1];
        v14 = (int)v20;
      }

      *(_DWORD *)(v16 + 4) = v19;
      *(_DWORD *)(len + 8 * v14) = v15;
      v17[1] = v18;
      v10 = cmp;
      v7 = v14;
    }

    v7 = v11 + 1;
  }
}
