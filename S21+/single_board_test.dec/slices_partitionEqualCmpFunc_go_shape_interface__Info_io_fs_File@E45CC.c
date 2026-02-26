// slices.partitionEqualCmpFunc[go.shape.interface { Info() (io/fs.FileInfo, error); IsDir() bool; Name() string; Type() io/fs.FileMode }]
int __gostk slices_partitionEqualCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma__error_IsDir_bool_Name_string_Type_io_fs_FileMode__(
        slices_partitionEqualCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode__::_param0 data,
        int a,
        int b,
        int pivot,
        slices_partitionEqualCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode__::_param1 cmp)
{
  int v5; // r10
  int v6; // r1
  unsigned int cap; // r1
  int v8; // r0
  int len; // r2
  int v10; // r3
  int v11; // r4
  _DWORD *v12; // r8
  int v13; // r9
  int v14; // r12
  int v15; // r3
  int k; // r5
  int v17; // r6
  _DWORD *v18; // r8
  _DWORD *v19; // r12
  int v20; // lr
  int v21; // r7
  _BOOL4 v22; // r6
  int v23; // r6
  int v24; // r8
  _BOOL4 v25; // r6
  int v26; // r6
  int v27; // r8
  int v28; // [sp+8h] [bp-24h]
  int v29; // [sp+8h] [bp-24h]
  int v30; // [sp+Ch] [bp-20h]
  int v31; // [sp+Ch] [bp-20h]
  int v32; // [sp+14h] [bp-18h]
  int j; // [sp+18h] [bp-14h]
  int i; // [sp+1Ch] [bp-10h]
  _DWORD *v35; // [sp+20h] [bp-Ch]
  int v36; // [sp+28h] [bp-4h]
  int v37; // [sp+28h] [bp-4h]
  int cmpa; // [sp+4Ch] [bp+20h]

  v6 = *(_DWORD *)(v5 + 8);
  cap = data.cap;
  v8 = b;
  if ( data.cap <= (unsigned int)b )
  {
    runtime_panicIndex();
  }

  len = data.len;
  v10 = *(_DWORD *)(data.len + 8 * b);
  v11 = data.len + 8 * b;
  if ( data.cap <= (unsigned int)cmp )
  {
    runtime_panicIndex();
  }

  v12 = (_DWORD *)(data.len + 8 * (_DWORD)cmp);
  v13 = v12[1];
  v14 = *(_DWORD *)(v11 + 4);
  *(_DWORD *)(data.len + 8 * b) = *v12;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v36 = v14;
    runtime_gcWriteBarrier4();
    *v12 = v13;
    v12[1] = *(_DWORD *)(v11 + 4);
    v14 = v36;
    v12[2] = v36;
    v12[3] = v12[1];
  }

  *(_DWORD *)(v11 + 4) = v13;
  *(_DWORD *)(len + 8 * (_DWORD)cmp) = v10;
  v12[1] = v14;
  v15 = v8 + 1;
  for ( k = pivot - 1; ; --k )
  {
    j = k;
    while ( 1 )
    {
      i = v15;
      if ( k >= v15 )
      {
        v23 = *(_DWORD *)(len + 8 * v8);
        if ( cap <= v15 )
        {
          runtime_panicIndex();
        }

        v24 = *(_DWORD *)(len + 8 * v15 + 4);
        v28 = *(_DWORD *)(v11 + 4);
        v30 = *(_DWORD *)(len + 8 * v15);
        (*(void (**)(void))cmpa)();
        cap = data.cap;
        len = data.len;
        v15 = i;
        v11 = data.len + 8 * b;
        k = j;
        v22 = v32 >= 0;
        v8 = b;
      }
      else
      {
        v22 = 0;
      }

      if ( !v22 )
      {
        break;
      }

      ++v15;
    }

    while ( 1 )
    {
      if ( k >= v15 )
      {
        v26 = *(_DWORD *)(len + 8 * v8);
        if ( cap <= k )
        {
          runtime_panicIndex();
        }

        v27 = *(_DWORD *)(len + 8 * k + 4);
        v29 = *(_DWORD *)(v11 + 4);
        v31 = *(_DWORD *)(len + 8 * k);
        (*(void (**)(void))cmpa)();
        cap = data.cap;
        len = data.len;
        v15 = i;
        v11 = data.len + 8 * b;
        v25 = v32 < 0;
        v8 = b;
      }
      else
      {
        v25 = 0;
      }

      if ( !v25 )
      {
        break;
      }

      --k;
    }

    if ( k < v15 )
    {
      break;
    }

    if ( cap <= v15 )
    {
      runtime_panicIndex();
    }

    v17 = *(_DWORD *)(len + 8 * v15);
    v18 = (_DWORD *)(len + 8 * v15);
    if ( cap <= k )
    {
      runtime_panicIndex();
    }

    v19 = (_DWORD *)(len + 8 * k);
    v20 = v18[1];
    v21 = v19[1];
    *(_DWORD *)(len + 8 * v15) = *v19;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v35 = (_DWORD *)(len + 8 * k);
      v37 = v20;
      runtime_gcWriteBarrier4();
      *v18 = v21;
      v18[1] = v18[1];
      v18[2] = v37;
      v18[3] = v35[1];
      v11 = data.len + 8 * b;
      v19 = v35;
      v20 = v37;
    }

    v18[1] = v21;
    *(_DWORD *)(len + 8 * k) = v17;
    v19[1] = v20;
    ++v15;
  }

  return cmpa;
}
