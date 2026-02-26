// slices.breakPatternsCmpFunc[go.shape.interface { Info() (io/fs.FileInfo, error); IsDir() bool; Name() string; Type() io/fs.FileMode }]
void __gostk slices_breakPatternsCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma__error_IsDir_bool_Name_string_Type_io_fs_FileMode__(
        slices_breakPatternsCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode__::_param0 data,
        int a,
        int b,
        slices_breakPatternsCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode__::_param1 cmp)
{
  int v4; // r10
  int v5; // r1
  int v6; // r3
  signed int v7; // r2
  int v8; // r4
  unsigned int v9; // r5
  int v10; // r6
  unsigned int v11; // r7
  unsigned int cap; // r1
  unsigned int v13; // r9
  int v14; // r12
  unsigned int v15; // r9
  int v16; // r8
  unsigned int v17; // r0
  _DWORD *v18; // r8
  int v19; // r9
  _DWORD *v20; // lr
  int v21; // r3
  int v22; // r1
  __int64 v23; // [sp+Ch] [bp-10h]
  int v24; // [sp+18h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = b;
  v7 = (signed int)cmp - b;
  if ( (int)cmp - b >= 8 )
  {
    v23 = v7;
    v8 = b + 2 * (v7 >> 2);
    v9 = 32 - __clz(v7);
    v10 = 1 << v9;
    v11 = v8 - 1;
    if ( v9 >= 256 )
    {
      v10 = 0;
    }

    cap = data.cap;
    while ( (int)v11 <= v8 + 1 )
    {
      v13 = HIDWORD(v23) ^ (v23 >> 19);
      v14 = v13 ^ (v13 >> 17);
      v15 = ((((unsigned int)v23 ^ ((_DWORD)v23 << 13)) >> 17) | (v13 << 15)) ^ v23 ^ ((_DWORD)v23 << 13);
      v16 = (v15 ^ (32 * v15)) & (v10 - 1);
      LODWORD(v23) = v15 ^ (32 * v15);
      HIDWORD(v23) = ((v15 >> 27) | (32 * v14)) ^ v14;
      if ( v16 >= v7 )
      {
        v16 -= v7;
      }

      if ( cap <= v11 )
      {
        runtime_panicIndex();
      }

      v17 = v16 + v6;
      v18 = *(_DWORD **)(data.len + 8 * v11);
      v19 = data.len + 8 * v11;
      if ( cap <= v17 )
      {
        runtime_panicIndex();
      }

      v20 = (_DWORD *)(data.len + 8 * v17);
      v21 = *(_DWORD *)(v19 + 4);
      v22 = v20[1];
      *(_DWORD *)(data.len + 8 * v11) = *v20;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v24 = data.len + 8 * v17;
        runtime_gcWriteBarrier4();
        *v18 = v22;
        v18[1] = *(_DWORD *)(v19 + 4);
        v18[2] = v21;
        v18[3] = *(_DWORD *)(v24 + 4);
        v20 = (_DWORD *)v24;
      }

      *(_DWORD *)(v19 + 4) = v22;
      *(_DWORD *)(data.len + 8 * v17) = v18;
      v20[1] = v21;
      ++v11;
      cap = data.cap;
      v6 = b;
    }
  }
}
