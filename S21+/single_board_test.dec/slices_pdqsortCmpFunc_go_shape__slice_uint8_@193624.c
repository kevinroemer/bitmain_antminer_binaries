// slices.pdqsortCmpFunc[go.shape.[]uint8]
void __gostk slices_pdqsortCmpFunc_go_shape__slice_uint8_(
        slices_pdqsortCmpFunc_go_shape__slice_uint8_::_param9 data,
        int a,
        int b,
        int limit,
        slices_pdqsortCmpFunc_go_shape__slice_uint8_::_param10 cmp)
{
  int v5; // r10
  int v6; // r1
  go_shape__slice_uint8 **array; // r1
  int v8; // r2
  int cap; // r3
  int len; // r4
  int v14; // r8
  char v15; // r9
  int v16; // r0
  unsigned int newpivot; // r1
  int v18; // r2
  int v19; // r3
  unsigned int v20; // r5
  int v21; // r0
  bool v22; // zf
  int v23; // r4
  int v24; // r6
  int v25; // r9
  int v26; // r6
  _BOOL4 v27; // r0
  int v28; // r1
  _BOOL4 v29; // r0
  char v30; // r2
  int *v31; // r8
  int v32; // r9
  int v33; // r12
  int v34; // lr
  int v35; // r2
  int *v36; // r0
  int v37; // r5
  int v38; // r3
  slices_breakPatternsCmpFunc_go_shape__slice_uint8_::_param0 datab; // [sp+4h] [bp-5Ch]
  slices_choosePivotCmpFunc_go_shape__slice_uint8_::_param2 datac; // [sp+4h] [bp-5Ch]
  slices_partialInsertionSortCmpFunc_go_shape__slice_uint8_::_param0 datad; // [sp+4h] [bp-5Ch]
  slices_partitionEqualCmpFunc_go_shape__slice_uint8_::_param0 datae; // [sp+4h] [bp-5Ch]
  slices_partitionCmpFunc_go_shape__slice_uint8_::_param0 dataf; // [sp+4h] [bp-5Ch]
  slices_breakPatternsCmpFunc_go_shape__slice_uint8_::_param0 dataa; // [sp+4h] [bp-5Ch]
  slices_heapSortCmpFunc_go_shape__slice_uint8_::_param1 datag; // [sp+4h] [bp-5Ch]
  slices_insertionSortCmpFunc_go_shape__slice_uint8_::_param0 datah; // [sp+4h] [bp-5Ch]
  retval_193BA8 v47; // [sp+20h] [bp-40h]
  char v48; // [sp+28h] [bp-38h]
  bool alreadyPartitioned; // [sp+2Eh] [bp-32h]
  bool wasBalanced; // [sp+2Fh] [bp-31h]
  int length; // [sp+3Ch] [bp-24h]
  int v52; // [sp+44h] [bp-1Ch]
  slices_partialInsertionSortCmpFunc_go_shape__slice_uint8_::_param1 v53; // [sp+48h] [bp-18h]
  int a_0; // [sp+4Ch] [bp-14h]
  int v55; // [sp+50h] [bp-10h]
  int pivot; // [sp+54h] [bp-Ch]
  int pivota; // [sp+54h] [bp-Ch]
  int (**limit_0)(go_shape__slice_uint8, go_shape__slice_uint8); // [sp+58h] [bp-8h]
  slices_pdqsortCmpFunc_go_shape__slice_uint8_::_param10 cmpa; // [sp+80h] [bp+20h]

  v6 = *(_DWORD *)(v5 + 8);
  array = (go_shape__slice_uint8 **)data.array;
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
      slices_heapSortCmpFunc_go_shape__slice_uint8_(
        datag,
        v8,
        b,
        (slices_heapSortCmpFunc_go_shape__slice_uint8_::_param2)limit);
      return;
    }

    length = limit - b;
    alreadyPartitioned = v15;
    wasBalanced = v14;
    a_0 = b;
    v53 = (slices_partialInsertionSortCmpFunc_go_shape__slice_uint8_::_param1)limit;
    if ( !v14 )
    {
      datab.array = array[2];
      *(_QWORD *)&datab.len = __PAIR64__(cap, len);
      slices_breakPatternsCmpFunc_go_shape__slice_uint8_(
        datab,
        v8,
        b,
        (slices_breakPatternsCmpFunc_go_shape__slice_uint8_::_param1)limit);
      cmp = (slices_pdqsortCmpFunc_go_shape__slice_uint8_::_param10)((char *)cmp - 1);
      array = (go_shape__slice_uint8 **)data.array;
      v8 = a;
      cap = data.cap;
      len = data.len;
    }

    limit_0 = cmp;
    datac.array = array[3];
    *(_QWORD *)&datac.len = __PAIR64__(cap, len);
    v47.newpivot = slices_choosePivotCmpFunc_go_shape__slice_uint8_(
                     datac,
                     v8,
                     b,
                     (slices_choosePivotCmpFunc_go_shape__slice_uint8_::_param3)limit).hint;
    v16 = *(_DWORD *)&v47.alreadyPartitioned;
    newpivot = v47.newpivot;
    if ( *(_DWORD *)&v47.alreadyPartitioned == 2 )
    {
      v18 = limit;
      v19 = limit - 1;
      v20 = data.cap;
      v21 = b;
      while ( v19 > b )
      {
        if ( v20 <= b )
        {
          runtime_panicIndex();
        }

        v31 = (int *)(data.len + 12 * b);
        v32 = *v31;
        v33 = v31[1];
        v34 = v31[2];
        if ( v20 <= v19 )
        {
          runtime_panicIndex();
        }

        v52 = v19;
        v35 = 3 * v19;
        v36 = (int *)(data.len + 12 * v19);
        v37 = v36[2];
        v38 = *v36;
        v31[1] = v36[1];
        v31[2] = v37;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          pivota = v34;
          v55 = v33;
          runtime_gcWriteBarrier4();
          *v31 = v38;
          v31[1] = *(_DWORD *)(data.len + 12 * b);
          v31[2] = v32;
          v31[3] = *(_DWORD *)(data.len + 4 * v35);
          v33 = v55;
          v34 = pivota;
        }

        *(_DWORD *)(data.len + 12 * b) = v38;
        v36[1] = v33;
        v36[2] = v34;
        *(_DWORD *)(data.len + 4 * v35) = v32;
        ++b;
        v19 = v52 - 1;
        v20 = data.cap;
        v21 = a_0;
        newpivot = v47.newpivot;
        v18 = limit;
      }

      newpivot = v18 - (newpivot - v21) - 1;
      v22 = !wasBalanced;
      v16 = 1;
    }
    else
    {
      v22 = (unsigned __int8)v14 == 0;
    }

    pivot = newpivot;
    if ( !v22 && alreadyPartitioned && v16 == 1 )
    {
      datad.array = (go_shape__slice_uint8 *)data.array[1].cap;
      *(_QWORD *)&datad.len = *(_QWORD *)&data.len;
      slices_partialInsertionSortCmpFunc_go_shape__slice_uint8_(
        datad,
        a,
        a_0,
        (slices_partialInsertionSortCmpFunc_go_shape__slice_uint8_::_param1)limit);
      if ( LOBYTE(v47.newpivot) )
      {
        return;
      }

      newpivot = pivot;
    }

    v23 = a_0;
    if ( a_0 <= 0 )
    {
      v27 = 0;
    }
    else
    {
      if ( data.cap <= (unsigned int)(a_0 - 1) )
      {
        runtime_panicIndex();
      }

      v24 = 12 * a_0 - 12;
      v25 = *(_DWORD *)(data.len + v24);
      v26 = data.len + v24;
      if ( data.cap <= newpivot )
      {
        runtime_panicIndex();
      }

      v27 = ((int (__gostk *)(int, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))*cmpa)(
              v25,
              *(_DWORD *)(v26 + 4),
              *(_DWORD *)(v26 + 8),
              *(_DWORD *)(data.len + 12 * newpivot),
              *(_DWORD *)(data.len + 12 * newpivot + 4),
              *(_DWORD *)(data.len + 12 * newpivot + 8)) >= 0;
      newpivot = pivot;
      v23 = a_0;
    }

    if ( v27 )
    {
      datae.array = (go_shape__slice_uint8 *)data.array[2].array;
      *(_QWORD *)&datae.len = *(_QWORD *)&data.len;
      slices_partitionEqualCmpFunc_go_shape__slice_uint8_(
        datae,
        a,
        v23,
        (int)v53,
        (slices_partitionEqualCmpFunc_go_shape__slice_uint8_::_param1)newpivot);
      b = *(_DWORD *)&v47.alreadyPartitioned;
      v28 = (int)v53;
      v29 = wasBalanced;
      v30 = alreadyPartitioned;
    }
    else
    {
      dataf.array = (go_shape__slice_uint8 *)data.array[2].len;
      *(_QWORD *)&dataf.len = *(_QWORD *)&data.len;
      v47 = slices_partitionCmpFunc_go_shape__slice_uint8_(
              dataf,
              a,
              v23,
              (int)v53,
              (slices_partitionCmpFunc_go_shape__slice_uint8_::_param1)newpivot);
      dataa.array = (go_shape__slice_uint8 *)data.array[2].cap;
      *(_QWORD *)&dataa.len = *(_QWORD *)&data.len;
      if ( (int)v53 - *(_DWORD *)&v47.alreadyPartitioned <= *(_DWORD *)&v47.alreadyPartitioned - a_0 )
      {
        slices_pdqsortCmpFunc_go_shape__slice_uint8_(
          dataa,
          a,
          *(_DWORD *)&v47.alreadyPartitioned + 1,
          (int)v53,
          limit_0);
        v29 = (int)v53 - *(_DWORD *)&v47.alreadyPartitioned >= length >> 3;
        b = a_0;
        v28 = *(_DWORD *)&v47.alreadyPartitioned;
      }
      else
      {
        slices_pdqsortCmpFunc_go_shape__slice_uint8_(dataa, a, a_0, *(int *)&v47.alreadyPartitioned, limit_0);
        b = *(_DWORD *)&v47.alreadyPartitioned + 1;
        v29 = *(_DWORD *)&v47.alreadyPartitioned - a_0 >= length >> 3;
        v28 = (int)v53;
      }

      v30 = v48;
    }

    cap = data.cap;
    len = data.len;
    limit = v28;
    cmp = limit_0;
    v14 = v29;
    v15 = v30;
    array = (go_shape__slice_uint8 **)data.array;
    v8 = a;
  }

  datah.array = *array;
  *(_QWORD *)&datah.len = __PAIR64__(cap, len);
  slices_insertionSortCmpFunc_go_shape__slice_uint8_(
    datah,
    v8,
    b,
    (slices_insertionSortCmpFunc_go_shape__slice_uint8_::_param1)limit);
}
