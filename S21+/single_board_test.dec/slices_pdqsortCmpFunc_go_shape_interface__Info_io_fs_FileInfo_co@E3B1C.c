// slices.pdqsortCmpFunc[go.shape.interface { Info() (io/fs.FileInfo, error); IsDir() bool; Name() string; Type() io/fs.FileMode }]
void __gostk slices_pdqsortCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma__error_IsDir_bool_Name_string_Type_io_fs_FileMode__(
        slices_pdqsortCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode__::_param9 data,
        int a,
        int b,
        int limit,
        slices_pdqsortCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode__::_param10 cmp)
{
  int v5; // r10
  int v6; // r1
  go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode_ **array; // r1
  int v8; // r2
  int cap; // r3
  int len; // r4
  int v14; // r8
  char v15; // r9
  int v16; // r0
  unsigned int newpivot; // r1
  int v18; // r2
  int v19; // r3
  int v20; // r0
  bool v21; // zf
  int v22; // r4
  _BOOL4 v23; // r0
  int v24; // r1
  _BOOL4 v25; // r0
  char v26; // r2
  int v27; // r6
  _DWORD *v28; // r8
  _DWORD *v29; // r12
  int v30; // lr
  int v31; // r2
  slices_breakPatternsCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode__::_param0 datab; // [sp+4h] [bp-58h]
  slices_choosePivotCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode__::_param2 datac; // [sp+4h] [bp-58h]
  slices_partialInsertionSortCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode__::_param0 datad; // [sp+4h] [bp-58h]
  slices_partitionEqualCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode__::_param0 datae; // [sp+4h] [bp-58h]
  slices_partitionCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode__::_param0 dataf; // [sp+4h] [bp-58h]
  slices_breakPatternsCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode__::_param0 dataa; // [sp+4h] [bp-58h]
  slices_heapSortCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode__::_param1 datag; // [sp+4h] [bp-58h]
  slices_insertionSortCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode__::_param0 datah; // [sp+4h] [bp-58h]
  retval_E4068 v40; // [sp+20h] [bp-3Ch]
  char v41; // [sp+28h] [bp-34h]
  bool wasBalanced; // [sp+2Fh] [bp-2Dh]
  int pivot; // [sp+34h] [bp-28h]
  int length; // [sp+3Ch] [bp-20h]
  int (**v45)(go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode_, go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode_); // [sp+44h] [bp-18h]
  int a_0; // [sp+48h] [bp-14h]
  int v47; // [sp+54h] [bp-8h]
  int v48; // [sp+58h] [bp-4h]
  slices_pdqsortCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode__::_param10 cmpa; // [sp+7Ch] [bp+20h]

  v6 = *(_DWORD *)(v5 + 8);
  array = (go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode_ **)data.array;
  v8 = a;
  cap = data.cap;
  len = data.len;
  v14 = 1;
  v15 = 1;
  while ( limit - b > 12 )
  {
    if ( !cmp )
    {
      datag.array = array[1];
      *(_QWORD *)&datag.len = __PAIR64__(cap, len);
      slices_heapSortCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma__error_IsDir_bool_Name_string_Type_io_fs_FileMode__(
        datag,
        v8,
        b,
        (slices_heapSortCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode__::_param2)limit);
      return;
    }

    length = limit - b;
    wasBalanced = v14;
    a_0 = b;
    v45 = (int (**)(go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode_, go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode_))limit;
    if ( !v14 )
    {
      datab.array = array[2];
      *(_QWORD *)&datab.len = __PAIR64__(cap, len);
      slices_breakPatternsCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma__error_IsDir_bool_Name_string_Type_io_fs_FileMode__(
        datab,
        v8,
        b,
        (slices_breakPatternsCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode__::_param1)limit);
      cmp = (slices_pdqsortCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode__::_param10)((char *)cmp - 1);
      array = (go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode_ **)data.array;
      v8 = a;
      cap = data.cap;
      len = data.len;
    }

    datac.array = array[3];
    *(_QWORD *)&datac.len = __PAIR64__(cap, len);
    v40.newpivot = slices_choosePivotCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma__error_IsDir_bool_Name_string_Type_io_fs_FileMode__(
                     datac,
                     v8,
                     b,
                     (slices_choosePivotCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode__::_param3)limit).hint;
    v16 = *(_DWORD *)&v40.alreadyPartitioned;
    newpivot = v40.newpivot;
    if ( *(_DWORD *)&v40.alreadyPartitioned == 2 )
    {
      v18 = limit;
      v19 = limit - 1;
      v20 = b;
      while ( v19 > b )
      {
        if ( data.cap <= (unsigned int)b )
        {
          runtime_panicIndex();
        }

        v27 = *(_DWORD *)(data.len + 8 * b);
        v28 = (_DWORD *)(data.len + 8 * b);
        if ( data.cap <= (unsigned int)v19 )
        {
          runtime_panicIndex();
        }

        v29 = (_DWORD *)(data.len + 8 * v19);
        v30 = v28[1];
        v31 = v29[1];
        *(_DWORD *)(data.len + 8 * b) = *v29;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          v48 = data.len + 8 * v19;
          v47 = v30;
          runtime_gcWriteBarrier4();
          *v28 = v31;
          v28[1] = v28[1];
          v28[2] = v47;
          v28[3] = *(_DWORD *)(v48 + 4);
          v20 = a_0;
          v29 = (_DWORD *)v48;
          v30 = v47;
        }

        v28[1] = v31;
        *(_DWORD *)(data.len + 8 * v19) = v27;
        v29[1] = v30;
        ++b;
        --v19;
        v18 = (int)v45;
      }

      newpivot = v18 - (newpivot - v20) - 1;
      v21 = !wasBalanced;
      v16 = 1;
    }
    else
    {
      v21 = (unsigned __int8)v14 == 0;
    }

    pivot = newpivot;
    if ( !v21 && v15 && v16 == 1 )
    {
      datad.array = (go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode_ *)data.array[2].data;
      *(_QWORD *)&datad.len = *(_QWORD *)&data.len;
      slices_partialInsertionSortCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma__error_IsDir_bool_Name_string_Type_io_fs_FileMode__(
        datad,
        a,
        a_0,
        v45);
      if ( LOBYTE(v40.newpivot) )
      {
        return;
      }

      newpivot = pivot;
    }

    v22 = a_0;
    if ( a_0 <= 0 )
    {
      v23 = 0;
    }
    else
    {
      if ( data.cap <= (unsigned int)(a_0 - 1) )
      {
        runtime_panicIndex();
      }

      if ( data.cap <= newpivot )
      {
        runtime_panicIndex();
      }

      v23 = ((int (__gostk *)(_DWORD, _DWORD, _DWORD, _DWORD))*cmpa)(
              *(_DWORD *)(data.len + 8 * (a_0 - 1)),
              *(_DWORD *)(data.len + 8 * (a_0 - 1) + 4),
              *(_DWORD *)(data.len + 8 * newpivot),
              *(_DWORD *)(data.len + 8 * newpivot + 4)) >= 0;
      newpivot = pivot;
      v22 = a_0;
    }

    if ( v23 )
    {
      datae.array = (go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode_ *)data.array[3].tab;
      *(_QWORD *)&datae.len = *(_QWORD *)&data.len;
      slices_partitionEqualCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma__error_IsDir_bool_Name_string_Type_io_fs_FileMode__(
        datae,
        a,
        v22,
        (int)v45,
        (slices_partitionEqualCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode__::_param1)newpivot);
      b = *(_DWORD *)&v40.alreadyPartitioned;
      v24 = (int)v45;
      v25 = wasBalanced;
      v26 = v15;
    }
    else
    {
      dataf.array = (go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode_ *)data.array[3].data;
      *(_QWORD *)&dataf.len = *(_QWORD *)&data.len;
      v40 = slices_partitionCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma__error_IsDir_bool_Name_string_Type_io_fs_FileMode__(
              dataf,
              a,
              v22,
              (int)v45,
              (slices_partitionCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode__::_param1)newpivot);
      dataa.array = (go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode_ *)data.array[4].tab;
      *(_QWORD *)&dataa.len = *(_QWORD *)&data.len;
      if ( (int)v45 - *(_DWORD *)&v40.alreadyPartitioned <= *(_DWORD *)&v40.alreadyPartitioned - a_0 )
      {
        slices_pdqsortCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma__error_IsDir_bool_Name_string_Type_io_fs_FileMode__(
          dataa,
          a,
          *(_DWORD *)&v40.alreadyPartitioned + 1,
          (int)v45,
          cmp);
        v25 = (int)v45 - *(_DWORD *)&v40.alreadyPartitioned >= length >> 3;
        b = a_0;
        v24 = *(_DWORD *)&v40.alreadyPartitioned;
      }
      else
      {
        slices_pdqsortCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma__error_IsDir_bool_Name_string_Type_io_fs_FileMode__(
          dataa,
          a,
          a_0,
          *(int *)&v40.alreadyPartitioned,
          cmp);
        b = *(_DWORD *)&v40.alreadyPartitioned + 1;
        v25 = *(_DWORD *)&v40.alreadyPartitioned - a_0 >= length >> 3;
        v24 = (int)v45;
      }

      v26 = v41;
    }

    cap = data.cap;
    len = data.len;
    limit = v24;
    v14 = v25;
    v15 = v26;
    array = (go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode_ **)data.array;
    v8 = a;
  }

  datah.array = *array;
  *(_QWORD *)&datah.len = __PAIR64__(cap, len);
  slices_insertionSortCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma__error_IsDir_bool_Name_string_Type_io_fs_FileMode__(
    datah,
    v8,
    b,
    (slices_insertionSortCmpFunc_go_shape_interface__Info_io_fs_FileInfo_comma_error_IsDir_bool_Name_string_Type_io_fs_FileMode__::_param1)limit);
}
