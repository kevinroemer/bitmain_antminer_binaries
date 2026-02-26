// slices.siftDownCmpFunc[go.shape.interface { Info() (io/fs.FileInfo, error); IsDir() bool; Name() string; Type() io/fs.FileMode }]
void __gostk slices_siftDownCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma__error_IsDir_bool_Name_string_Type_io_fs_FileMode__(
        slices_siftDownCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode__::_param0 data,
        int lo,
        int hi,
        int first,
        slices_siftDownCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode__::_param1 cmp)
{
  int v5; // r10
  int v6; // r1
  void (**v7)(void); // r2
  int len; // r3
  slices_siftDownCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode__::_param1 v9; // r4
  unsigned int cap; // r5
  int v11; // r6
  int v13; // r12
  char *v14; // lr
  char *v15; // r0
  unsigned int v16; // lr
  int v17; // r1
  int v18; // r0
  _DWORD *v19; // r0
  char *v20; // r8
  int v21; // r4
  int v22; // r6
  char *v23; // r2
  int v24; // r6
  int v25; // r9
  int v26; // r12
  int v27; // lr
  int v28; // [sp+4h] [bp-34h]
  int v29; // [sp+8h] [bp-30h]
  int v30; // [sp+8h] [bp-30h]
  int v31; // [sp+Ch] [bp-2Ch]
  int v32; // [sp+10h] [bp-28h]
  int v33; // [sp+14h] [bp-24h]
  int child; // [sp+20h] [bp-18h]
  char *v35; // [sp+24h] [bp-14h]
  _DWORD *v36; // [sp+28h] [bp-10h]
  int v37; // [sp+2Ch] [bp-Ch]
  int v38; // [sp+30h] [bp-8h]
  int *v39; // [sp+34h] [bp-4h]
  slices_siftDownCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode__::_param1 cmpa; // [sp+58h] [bp+20h]

  v6 = *(_DWORD *)(v5 + 8);
  v7 = (void (**)(void))cmpa;
  len = data.len;
  v9 = cmp;
  cap = data.cap;
  v11 = first;
  while ( 1 )
  {
    v13 = 2 * hi + 1;
    if ( v11 <= v13 )
    {
      break;
    }

    if ( v11 > 2 * hi + 2 )
    {
      v14 = (char *)v9 + 2 * hi;
      v15 = v14 + 1;
      if ( cap <= (unsigned int)(v14 + 1) )
      {
        runtime_panicIndex();
      }

      v16 = (unsigned int)(v14 + 2);
      v17 = *(_DWORD *)(len + 8 * (_DWORD)v15);
      v18 = len + 8 * (_DWORD)v15;
      if ( cap <= v16 )
      {
        runtime_panicIndex();
      }

      v29 = *(_DWORD *)(v18 + 4);
      v31 = *(_DWORD *)(len + 8 * v16);
      v32 = *(_DWORD *)(len + 8 * v16 + 4);
      (*v7)();
      v7 = (void (**)(void))cmpa;
      len = data.len;
      v9 = cmp;
      cap = data.cap;
      if ( v33 >= 0 )
      {
        v13 = 2 * hi + 1;
      }
      else
      {
        v13 = 2 * hi + 2;
      }
    }

    v19 = (slices_siftDownCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode__::_param1)((char *)v9 + hi);
    if ( cap <= (unsigned int)v9 + hi )
    {
      runtime_panicIndex();
    }

    v20 = (char *)v9 + v13;
    if ( cap <= (unsigned int)v9 + v13 )
    {
      runtime_panicIndex();
    }

    v36 = v19;
    v39 = (int *)(len + 8 * (_DWORD)v19);
    v35 = (char *)v9 + v13;
    child = v13;
    v21 = *(_DWORD *)(len + 8 * (_DWORD)v20);
    v38 = len + 8 * (_DWORD)v20;
    v22 = *(_DWORD *)(v38 + 4);
    v28 = *v39;
    v30 = v39[1];
    (*v7)();
    if ( v33 >= 0 )
    {
      break;
    }

    v23 = v35;
    len = data.len;
    v24 = v39[1];
    v25 = *(_DWORD *)(data.len + 8 * (_DWORD)v36);
    v26 = v38;
    v27 = *(_DWORD *)(v38 + 4);
    *(_DWORD *)(data.len + 8 * (_DWORD)v36) = *(_DWORD *)(data.len + 8 * (_DWORD)v35);
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v37 = v27;
      runtime_gcWriteBarrier4();
      *v36 = v37;
      v36[1] = v39[1];
      v36[2] = v24;
      v26 = v38;
      v36[3] = *(_DWORD *)(v38 + 4);
      v27 = v37;
    }

    v39[1] = v27;
    *(_DWORD *)(len + 8 * (_DWORD)v23) = v25;
    *(_DWORD *)(v26 + 4) = v24;
    v7 = (void (**)(void))cmpa;
    v9 = cmp;
    cap = data.cap;
    v11 = first;
    hi = child;
  }
}
