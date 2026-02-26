// slices.pdqsortOrdered[go.shape.int]
void __gostk slices_pdqsortOrdered_go_shape_int_(
        slices_pdqsortOrdered_go_shape_int_::_param10 data,
        int a,
        int b,
        int limit)
{
  int v4; // r10
  int v5; // r1
  int **array; // r0
  int len; // r1
  int v8; // r2
  int cap; // r3
  int v10; // r4
  int v13; // r7
  char v14; // r8
  int v15; // r0
  unsigned int newpivot; // r1
  int i; // r3
  bool v18; // zf
  int v19; // r5
  int v20; // r6
  int *v21; // r0
  int v22; // r11
  int v23; // r1
  _BOOL4 v24; // r0
  char v25; // r2
  int v26; // r7
  slices_breakPatternsOrdered_go_shape_int_::_param0 datab; // [sp+4h] [bp-4Ch]
  slices_choosePivotOrdered_go_shape_int_::_param2 datac; // [sp+4h] [bp-4Ch]
  slices_partialInsertionSortOrdered_go_shape_int_::_param1 datad; // [sp+4h] [bp-4Ch]
  slices_partitionEqualOrdered_go_shape_int_::_param1 datae; // [sp+4h] [bp-4Ch]
  slices_partitionOrdered_go_shape_int_::_param1 dataf; // [sp+4h] [bp-4Ch]
  slices_breakPatternsOrdered_go_shape_int_::_param0 dataa; // [sp+4h] [bp-4Ch]
  slices_heapSortOrdered_go_shape_int_::_param1 datag; // [sp+4h] [bp-4Ch]
  slices_insertionSortOrdered_go_shape_int_::_param1 datah; // [sp+4h] [bp-4Ch]
  retval_106C9C v35; // [sp+1Ch] [bp-34h]
  char v36; // [sp+24h] [bp-2Ch]
  bool wasBalanced; // [sp+2Bh] [bp-25h]
  int pivot; // [sp+30h] [bp-20h]
  int length; // [sp+38h] [bp-18h]
  int v40; // [sp+40h] [bp-10h]
  int a_0; // [sp+44h] [bp-Ch]
  int limita; // [sp+6Ch] [bp+1Ch]

  v5 = *(_DWORD *)(v4 + 8);
  array = (int **)data.array;
  len = data.len;
  v8 = a;
  cap = data.cap;
  v10 = limita;
  v13 = 1;
  v14 = 1;
  while ( limit - b > 12 )
  {
    if ( !v10 )
    {
      datag.array = array[1];
      *(_QWORD *)&datag.len = __PAIR64__(cap, len);
      slices_heapSortOrdered_go_shape_int_(datag, v8, b);
      return;
    }

    length = limit - b;
    wasBalanced = v13;
    a_0 = b;
    v40 = limit;
    if ( !v13 )
    {
      datab.array = array[2];
      *(_QWORD *)&datab.len = __PAIR64__(cap, len);
      slices_breakPatternsOrdered_go_shape_int_(datab, v8, b);
      --v10;
      array = (int **)data.array;
      len = data.len;
      v8 = a;
      cap = data.cap;
    }

    datac.array = array[3];
    *(_QWORD *)&datac.len = __PAIR64__(cap, len);
    v35.newpivot = slices_choosePivotOrdered_go_shape_int_(datac, v8, b).hint;
    v15 = *(_DWORD *)&v35.alreadyPartitioned;
    newpivot = v35.newpivot;
    if ( *(_DWORD *)&v35.alreadyPartitioned == 2 )
    {
      for ( i = limit - 1; i > b; --i )
      {
        if ( data.cap <= (unsigned int)b )
        {
          runtime_panicIndex();
        }

        v26 = *(_DWORD *)(data.len + 4 * b);
        if ( data.cap <= (unsigned int)i )
        {
          runtime_panicIndex();
        }

        *(_DWORD *)(data.len + 4 * b) = *(_DWORD *)(data.len + 4 * i);
        *(_DWORD *)(data.len + 4 * i) = v26;
        ++b;
      }

      newpivot = limit - (v35.newpivot - a_0) - 1;
      v18 = !wasBalanced;
      v15 = 1;
    }
    else
    {
      v18 = (unsigned __int8)v13 == 0;
    }

    if ( !v18 && v14 && v15 == 1 )
    {
      pivot = newpivot;
      datad.array = (int *)data.array[5];
      *(_QWORD *)&datad.len = *(_QWORD *)&data.len;
      slices_partialInsertionSortOrdered_go_shape_int_(datad, a, a_0);
      if ( LOBYTE(v35.newpivot) )
      {
        return;
      }

      newpivot = pivot;
    }

    if ( a_0 <= 0 )
    {
      v21 = data.array;
      v19 = data.cap;
      v20 = data.len;
    }
    else
    {
      v19 = data.cap;
      if ( data.cap <= (unsigned int)(a_0 - 1) )
      {
        runtime_panicIndex();
      }

      v20 = data.len;
      if ( data.cap <= newpivot )
      {
        runtime_panicIndex();
      }

      v21 = data.array;
      v22 = **((char **)data.array + 6);
      if ( *(_DWORD *)(data.len + 4 * newpivot) <= *(_DWORD *)(data.len + 4 * (a_0 - 1)) )
      {
        datae.array = (int *)data.array[7];
        *(_QWORD *)&datae.len = *(_QWORD *)&data.len;
        slices_partitionEqualOrdered_go_shape_int_(datae, a, a_0, v40);
        b = *(_DWORD *)&v35.alreadyPartitioned;
        v23 = v40;
        v24 = wasBalanced;
        v25 = v14;
        goto LABEL_x8A4;
      }
    }

    dataf.array = (int *)v21[8];
    *(_QWORD *)&dataf.len = __PAIR64__(v19, v20);
    v35 = slices_partitionOrdered_go_shape_int_(dataf, a, a_0, v40);
    dataa.array = (int *)data.array[9];
    *(_QWORD *)&dataa.len = *(_QWORD *)&data.len;
    if ( v40 - *(_DWORD *)&v35.alreadyPartitioned <= *(_DWORD *)&v35.alreadyPartitioned - a_0 )
    {
      slices_pdqsortOrdered_go_shape_int_(dataa, a, *(_DWORD *)&v35.alreadyPartitioned + 1, v40);
      v24 = v40 - *(_DWORD *)&v35.alreadyPartitioned >= length >> 3;
      b = a_0;
      v23 = *(_DWORD *)&v35.alreadyPartitioned;
    }
    else
    {
      slices_pdqsortOrdered_go_shape_int_(dataa, a, a_0, *(int *)&v35.alreadyPartitioned);
      b = *(_DWORD *)&v35.alreadyPartitioned + 1;
      v24 = *(_DWORD *)&v35.alreadyPartitioned - a_0 >= length >> 3;
      v23 = v40;
    }

    v25 = v36;

LABEL_x8A4:
    cap = data.cap;
    limit = v23;
    v13 = v24;
    v14 = v25;
    array = (int **)data.array;
    len = data.len;
    v8 = a;
  }

  datah.array = *array;
  *(_QWORD *)&datah.len = __PAIR64__(cap, len);
  slices_insertionSortOrdered_go_shape_int_(datah, v8, b);
}
