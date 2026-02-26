// slices.partitionCmpFunc[go.shape.interface { Info() (io/fs.FileInfo, error); IsDir() bool; Name() string; Type() io/fs.FileMode }]
retval_E4068 __gostk slices_partitionCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma__error_IsDir_bool_Name_string_Type_io_fs_FileMode__(
        slices_partitionCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode__::_param0 data,
        int a,
        int b,
        int pivot,
        slices_partitionCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode__::_param1 cmp)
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
  int v16; // r5
  _BOOL4 v17; // r6
  int v18; // r9
  _BOOL4 v19; // r6
  int v20; // r9
  int v21; // r6
  _DWORD *v22; // r8
  _DWORD *v23; // r12
  int v24; // lr
  int v25; // r7
  signed int v26; // r3
  unsigned int k; // r5
  int *v28; // r3
  int v29; // r6
  int v30; // r7
  _DWORD *v31; // r8
  _DWORD *v32; // r1
  int v33; // r6
  _DWORD *v34; // r8
  _DWORD *v35; // r12
  int v36; // lr
  int v37; // r7
  _BOOL4 v38; // r6
  int v39; // r9
  _BOOL4 v40; // r6
  int v41; // r9
  int *v42; // r3
  int v43; // r6
  int v44; // r7
  _DWORD *v45; // r8
  _DWORD *v46; // r1
  int v47; // [sp+4h] [bp-28h]
  int v48; // [sp+4h] [bp-28h]
  int v49; // [sp+4h] [bp-28h]
  int v50; // [sp+4h] [bp-28h]
  int v51; // [sp+8h] [bp-24h]
  int v52; // [sp+8h] [bp-24h]
  int v53; // [sp+8h] [bp-24h]
  int v54; // [sp+8h] [bp-24h]
  int v55; // [sp+Ch] [bp-20h]
  int v56; // [sp+Ch] [bp-20h]
  int v57; // [sp+Ch] [bp-20h]
  int v58; // [sp+Ch] [bp-20h]
  int v59; // [sp+14h] [bp-18h]
  int j; // [sp+18h] [bp-14h]
  int i; // [sp+1Ch] [bp-10h]
  int ia; // [sp+1Ch] [bp-10h]
  _DWORD *v63; // [sp+20h] [bp-Ch]
  _DWORD *v64; // [sp+20h] [bp-Ch]
  int v65; // [sp+28h] [bp-4h]
  int v66; // [sp+28h] [bp-4h]
  int v67; // [sp+28h] [bp-4h]
  retval_E4068 cmpa; // [sp+4Ch] [bp+20h]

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
    v65 = v14;
    runtime_gcWriteBarrier4();
    *v12 = v13;
    v12[1] = *(_DWORD *)(v11 + 4);
    v14 = v65;
    v12[2] = v65;
    v12[3] = v12[1];
  }

  *(_DWORD *)(v11 + 4) = v13;
  *(_DWORD *)(len + 8 * (_DWORD)cmp) = v10;
  v12[1] = v14;
  v15 = v8 + 1;
  v16 = pivot - 1;
  while ( 1 )
  {
    i = v15;
    if ( v15 <= v16 )
    {
      if ( cap <= v15 )
      {
        runtime_panicIndex();
      }

      v18 = *(_DWORD *)(v11 + 4);
      v47 = *(_DWORD *)(len + 8 * v15);
      v51 = *(_DWORD *)(len + 8 * v15 + 4);
      v55 = *(_DWORD *)(len + 8 * v8);
      (*(void (**)(void))cmpa.newpivot)();
      cap = data.cap;
      len = data.len;
      v15 = i;
      v11 = data.len + 8 * b;
      v16 = pivot - 1;
      v17 = v59 < 0;
      v8 = b;
    }
    else
    {
      v17 = 0;
    }

    if ( !v17 )
    {
      break;
    }

    ++v15;
  }

  while ( 1 )
  {
    if ( v16 >= v15 )
    {
      if ( cap <= v16 )
      {
        runtime_panicIndex();
      }

      v20 = *(_DWORD *)(v11 + 4);
      v48 = *(_DWORD *)(len + 8 * v16);
      v52 = *(_DWORD *)(len + 8 * v16 + 4);
      v56 = *(_DWORD *)(len + 8 * v8);
      (*(void (**)(void))cmpa.newpivot)();
      cap = data.cap;
      len = data.len;
      v15 = i;
      v11 = data.len + 8 * b;
      v19 = v59 >= 0;
      v8 = b;
    }
    else
    {
      v19 = 0;
    }

    if ( !v19 )
    {
      break;
    }

    --v16;
  }

  if ( v16 < v15 )
  {
    if ( cap <= v16 )
    {
      runtime_panicIndex();
    }

    v28 = (int *)(len + 8 * v16);
    v29 = *(_DWORD *)(v11 + 4);
    v30 = *v28;
    v31 = (_DWORD *)v28[1];
    *v28 = *(_DWORD *)(len + 8 * v8);
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier4();
      *v31 = v29;
      v31[1] = v28[1];
      v31[2] = v32;
      v31[3] = *(_DWORD *)(v11 + 4);
      v31 = v32;
    }

    v28[1] = v29;
    *(_DWORD *)(len + 8 * v8) = v30;
    *(_DWORD *)(v11 + 4) = v31;
    *(_DWORD *)&cmpa.alreadyPartitioned = v16;
  }
  else
  {
    if ( cap <= v15 )
    {
      runtime_panicIndex();
    }

    v21 = *(_DWORD *)(len + 8 * v15);
    v22 = (_DWORD *)(len + 8 * v15);
    if ( cap <= v16 )
    {
      runtime_panicIndex();
    }

    v23 = (_DWORD *)(len + 8 * v16);
    v24 = v23[1];
    v25 = v22[1];
    *(_DWORD *)(len + 8 * v15) = *v23;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v66 = v24;
      v63 = (_DWORD *)(len + 8 * v16);
      runtime_gcWriteBarrier4();
      *v22 = v66;
      v22[1] = v22[1];
      v22[2] = v25;
      v22[3] = v63[1];
      v11 = data.len + 8 * b;
      v23 = v63;
      v24 = v66;
    }

    v22[1] = v24;
    *(_DWORD *)(len + 8 * v16) = v21;
    v23[1] = v25;
    v26 = v15 + 1;
    for ( k = v16 - 1; ; --k )
    {
      j = k;
      while ( 1 )
      {
        ia = v26;
        if ( (int)k >= v26 )
        {
          if ( cap <= v26 )
          {
            runtime_panicIndex();
          }

          v39 = *(_DWORD *)(v11 + 4);
          v49 = *(_DWORD *)(len + 8 * v26);
          v53 = *(_DWORD *)(len + 8 * v26 + 4);
          v57 = *(_DWORD *)(len + 8 * v8);
          (*(void (**)(void))cmpa.newpivot)();
          cap = data.cap;
          len = data.len;
          v26 = ia;
          v11 = data.len + 8 * b;
          k = j;
          v38 = v59 < 0;
          v8 = b;
        }
        else
        {
          v38 = 0;
        }

        if ( !v38 )
        {
          break;
        }

        ++v26;
      }

      while ( 1 )
      {
        if ( (int)k >= v26 )
        {
          if ( cap <= k )
          {
            runtime_panicIndex();
          }

          v41 = *(_DWORD *)(v11 + 4);
          v50 = *(_DWORD *)(len + 8 * k);
          v54 = *(_DWORD *)(len + 8 * k + 4);
          v58 = *(_DWORD *)(len + 8 * v8);
          (*(void (**)(void))cmpa.newpivot)();
          cap = data.cap;
          len = data.len;
          v26 = ia;
          v11 = data.len + 8 * b;
          v40 = v59 >= 0;
          v8 = b;
        }
        else
        {
          v40 = 0;
        }

        if ( !v40 )
        {
          break;
        }

        --k;
      }

      if ( (int)k < v26 )
      {
        break;
      }

      if ( cap <= v26 )
      {
        runtime_panicIndex();
      }

      v33 = *(_DWORD *)(len + 8 * v26);
      v34 = (_DWORD *)(len + 8 * v26);
      if ( cap <= k )
      {
        runtime_panicIndex();
      }

      v35 = (_DWORD *)(len + 8 * k);
      v36 = v34[1];
      v37 = v35[1];
      *(_DWORD *)(len + 8 * v26) = *v35;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v67 = v36;
        v64 = (_DWORD *)(len + 8 * k);
        runtime_gcWriteBarrier4();
        *v34 = v37;
        v34[1] = v34[1];
        v34[2] = v67;
        v34[3] = v64[1];
        v11 = data.len + 8 * b;
        v35 = v64;
        v36 = v67;
      }

      v34[1] = v37;
      *(_DWORD *)(len + 8 * k) = v33;
      v35[1] = v36;
      ++v26;
    }

    if ( cap <= k )
    {
      runtime_panicIndex();
    }

    v42 = (int *)(len + 8 * k);
    v43 = *(_DWORD *)(v11 + 4);
    v44 = *v42;
    v45 = (_DWORD *)v42[1];
    *v42 = *(_DWORD *)(len + 8 * v8);
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier4();
      *v45 = v43;
      v45[1] = v42[1];
      v45[2] = v46;
      v45[3] = *(_DWORD *)(v11 + 4);
      v45 = v46;
    }

    v42[1] = v43;
    *(_DWORD *)(len + 8 * v8) = v44;
    *(_DWORD *)(v11 + 4) = v45;
    *(_DWORD *)&cmpa.alreadyPartitioned = k;
  }

  return cmpa;
}
