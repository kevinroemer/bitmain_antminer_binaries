// slices.partialInsertionSortCmpFunc[go.shape.interface { Info() (io/fs.FileInfo, error); IsDir() bool; Name() string; Type() io/fs.FileMode }]
// local variable allocation has failed, the output may be wrong!
bool __gostk slices_partialInsertionSortCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma__error_IsDir_bool_Name_string_Type_io_fs_FileMode__(
        slices_partialInsertionSortCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode__::_param0 data,
        int a,
        int b,
        slices_partialInsertionSortCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode__::_param1 cmp)
{
  int v4; // r10
  int v5; // r1
  int v6; // r2
  unsigned int v7; // r3
  slices_partialInsertionSortCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode__::_param1 v8; // r4
  int k; // r0
  int v10; // r5
  int len; // r6
  _DWORD *v12; // r8
  int v13; // r9
  _DWORD *v14; // lr
  int v15; // r7
  int v16; // r1
  int v17; // r2
  unsigned int v18; // r2
  void (**v19)(void); // r7
  unsigned int cap; // r1
  _BOOL4 v21; // r1
  unsigned int v22; // r5
  int v23; // r8
  int v24; // r8
  unsigned int v25; // r2
  int v26; // r3
  int v27; // r6
  _DWORD *v28; // r8
  int v29; // r9
  _DWORD *v30; // r12
  int v31; // lr
  _DWORD *v32; // r0
  int v33; // r8
  int v34; // r2
  int v35; // r3
  int v36; // r6
  int v37; // r9
  int v38; // r12
  int v39; // lr
  int v40; // [sp+4h] [bp-38h]
  int v41; // [sp+8h] [bp-34h]
  int v42; // [sp+8h] [bp-34h]
  int v43; // [sp+8h] [bp-34h]
  int v44; // [sp+Ch] [bp-30h]
  int v45; // [sp+Ch] [bp-30h]
  int v46; // [sp+10h] [bp-2Ch]
  int v47; // [sp+10h] [bp-2Ch]
  int v48; // [sp+10h] [bp-2Ch]
  int v49; // [sp+14h] [bp-28h]
  unsigned int v50; // [sp+18h] [bp-24h]
  int j; // [sp+20h] [bp-1Ch]
  int i; // [sp+24h] [bp-18h]
  unsigned int v53; // [sp+28h] [bp-14h]
  int v54; // [sp+30h] [bp-Ch]
  int v55; // [sp+30h] [bp-Ch]
  _DWORD *v56; // [sp+34h] [bp-8h]
  int v57; // [sp+34h] [bp-8h]
  int v58; // [sp+38h] [bp-4h]
  int *v59; // [sp+38h] [bp-4h]
  bool cmpa; // [sp+58h] [bp+1Ch] OVERLAPPED

  v5 = *(_DWORD *)(v4 + 8);
  v6 = b;
  v7 = b + 1;
  v8 = cmp;
  for ( k = 0; k < 5; ++k )
  {
    j = k;
    while ( 1 )
    {
      i = v7;
      if ( (int)v8 > (int)v7 )
      {
        if ( data.cap <= v7 )
        {
          runtime_panicIndex();
        }

        v22 = v7 - 1;
        v23 = *(_DWORD *)(data.len + 8 * v7);
        if ( data.cap <= v7 - 1 )
        {
          runtime_panicIndex();
        }

        v41 = *(_DWORD *)(data.len + 8 * v7 + 4);
        v44 = *(_DWORD *)(data.len + 8 * v22);
        v46 = *(_DWORD *)(data.len + 8 * v22 + 4);
        (**(void (***)(void))&cmpa)();
        v6 = b;
        v7 = i;
        v8 = cmp;
        v21 = v49 >= 0;
        k = j;
      }
      else
      {
        v21 = 0;
      }

      if ( !v21 )
      {
        break;
      }

      ++v7;
    }

    if ( v8 == (slices_partialInsertionSortCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode__::_param1)v7
      || (int)v8 - v6 < 50 )
    {
      break;
    }

    if ( data.cap <= v7 )
    {
      runtime_panicIndex();
    }

    v10 = v7 - 1;
    len = data.len;
    v12 = *(_DWORD **)(data.len + 8 * v7);
    v13 = data.len + 8 * v7;
    if ( data.cap <= v7 - 1 )
    {
      runtime_panicIndex();
    }

    v14 = (_DWORD *)(data.len + 8 * v10);
    v15 = v14[1];
    v16 = *(_DWORD *)(v13 + 4);
    *(_DWORD *)(data.len + 8 * v7) = *v14;
    v17 = v7 - v6;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier4();
      *v12 = v15;
      v12[1] = *(_DWORD *)(v13 + 4);
      v12[2] = v16;
      v12[3] = *(_DWORD *)(data.len + 8 * v10 + 4);
      v14 = (_DWORD *)(data.len + 8 * v10);
    }

    *(_DWORD *)(v13 + 4) = v15;
    *(_DWORD *)(data.len + 8 * v10) = v12;
    v14[1] = v16;
    if ( v17 >= 2 )
    {
      while ( v10 > 0 )
      {
        v59 = (int *)(len + 8 * v10);
        v33 = *(_DWORD *)(len + 8 * (v10 - 1));
        v57 = len + 8 * (v10 - 1);
        v40 = *v59;
        v43 = v59[1];
        v48 = *(_DWORD *)(v57 + 4);
        (**(void (***)(void))&cmpa)();
        if ( v49 >= 0 )
        {
          k = j;
          v7 = i;
          v8 = cmp;
          len = data.len;
          break;
        }

        v34 = v10 - 1;
        v35 = data.len;
        v36 = v59[1];
        v37 = *(_DWORD *)(data.len + 8 * v10);
        v38 = v57;
        v39 = *(_DWORD *)(v57 + 4);
        *(_DWORD *)(data.len + 8 * v10) = *(_DWORD *)(data.len + 8 * (v10 - 1));
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          v55 = v39;
          runtime_gcWriteBarrier4();
          *(_DWORD *)v10 = v55;
          *(_DWORD *)(v10 + 4) = v59[1];
          *(_DWORD *)(v10 + 8) = v36;
          v38 = v57;
          *(_DWORD *)(v10 + 12) = *(_DWORD *)(v57 + 4);
          v39 = v55;
        }

        v59[1] = v39;
        *(_DWORD *)(v35 + 8 * v34) = v37;
        *(_DWORD *)(v38 + 4) = v36;
        k = j;
        v7 = i;
        v8 = cmp;
        len = data.len;
        v10 = v34;
      }
    }

    if ( (int)((int)v8 - v7) >= 2 )
    {
      v18 = v7 + 1;
      v19 = *(void (***)(void))&cmpa;
      cap = data.cap;
      while ( (int)v8 > (int)v18 )
      {
        if ( cap <= v18 )
        {
          runtime_panicIndex();
        }

        v24 = *(_DWORD *)(len + 8 * v18);
        if ( cap <= v18 - 1 )
        {
          runtime_panicIndex();
        }

        v50 = v18;
        v58 = len + 8 * v18;
        v53 = v18 - 1;
        v56 = (_DWORD *)(len + 8 * (v18 - 1));
        v42 = *(_DWORD *)(v58 + 4);
        v45 = *v56;
        v47 = v56[1];
        (*v19)();
        if ( v49 >= 0 )
        {
          k = j;
          v7 = i;
          v8 = cmp;
          break;
        }

        v25 = v53;
        v26 = data.len;
        v27 = *(_DWORD *)(v58 + 4);
        v28 = (_DWORD *)v50;
        v29 = *(_DWORD *)(data.len + 8 * v50);
        v30 = v56;
        v31 = v56[1];
        *(_DWORD *)(data.len + 8 * v50) = *(_DWORD *)(data.len + 8 * v53);
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          v54 = v31;
          runtime_gcWriteBarrier4();
          *(_DWORD *)v50 = v54;
          *(_DWORD *)(v50 + 4) = *(_DWORD *)(v58 + 4);
          *(_DWORD *)(v50 + 8) = v27;
          v30 = v56;
          *(_DWORD *)(v50 + 12) = v56[1];
          v28 = v32;
          v31 = v54;
        }

        *(_DWORD *)(v58 + 4) = v31;
        *(_DWORD *)(v26 + 8 * v25) = v29;
        v30[1] = v27;
        v18 = (unsigned int)v28 + 1;
        v8 = cmp;
        v19 = *(void (***)(void))&cmpa;
        cap = data.cap;
        k = j;
        v7 = i;
        len = data.len;
      }
    }

    v6 = b;
  }

  return cmpa;
}
