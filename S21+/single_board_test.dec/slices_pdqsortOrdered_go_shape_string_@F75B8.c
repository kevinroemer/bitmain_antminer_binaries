// slices.pdqsortOrdered[go.shape.string]
void __gostk slices_pdqsortOrdered_go_shape_string_(
        slices_pdqsortOrdered_go_shape_string_::_param10 data,
        int a,
        int b,
        int limit)
{
  int v4; // r10
  int v5; // r1
  go_shape_string **array; // r0
  int v7; // r1
  int cap; // r2
  int len; // r3
  int v10; // r4
  int v13; // r7
  char v14; // r8
  int v15; // r0
  unsigned int newpivot; // r1
  int v17; // r2
  int v18; // r3
  int v19; // r0
  bool v20; // zf
  int v21; // r4
  int v22; // r0
  int v23; // r7
  int v24; // r11
  _BOOL4 v25; // r0
  int v26; // r1
  _BOOL4 v27; // r0
  char v28; // r2
  int v29; // r7
  _DWORD *v30; // r8
  int v31; // r9
  int *v32; // r12
  int v33; // r2
  slices_breakPatternsOrdered_go_shape_string_::_param0 datab; // [sp+4h] [bp-60h]
  slices_choosePivotOrdered_go_shape_string_::_param2 datac; // [sp+4h] [bp-60h]
  slices_partialInsertionSortOrdered_go_shape_string_::_param1 datad; // [sp+4h] [bp-60h]
  slices_partitionEqualOrdered_go_shape_string_::_param1 datae; // [sp+4h] [bp-60h]
  slices_partitionOrdered_go_shape_string_::_param1 dataf; // [sp+4h] [bp-60h]
  slices_breakPatternsOrdered_go_shape_string_::_param0 dataa; // [sp+4h] [bp-60h]
  slices_heapSortOrdered_go_shape_string_::_param1 datag; // [sp+4h] [bp-60h]
  slices_insertionSortOrdered_go_shape_string_::_param1 datah; // [sp+4h] [bp-60h]
  char v42; // [sp+10h] [bp-54h]
  int v43; // [sp+14h] [bp-50h]
  retval_F7B0C v44; // [sp+1Ch] [bp-48h]
  char v45; // [sp+24h] [bp-40h]
  bool alreadyPartitioned; // [sp+2Ah] [bp-3Ah]
  bool wasBalanced; // [sp+2Bh] [bp-39h]
  int v48; // [sp+2Ch] [bp-38h]
  int v49; // [sp+30h] [bp-34h]
  int pivot; // [sp+38h] [bp-2Ch]
  int length; // [sp+40h] [bp-24h]
  int a_0; // [sp+4Ch] [bp-18h]
  int limit_0; // [sp+50h] [bp-14h]
  int v54; // [sp+58h] [bp-Ch]
  int v55; // [sp+5Ch] [bp-8h]
  int v56; // [sp+60h] [bp-4h]
  int limita; // [sp+80h] [bp+1Ch]

  v5 = *(_DWORD *)(v4 + 8);
  array = (go_shape_string **)data.array;
  v7 = a;
  cap = data.cap;
  len = data.len;
  v10 = limita;
  v13 = 1;
  v14 = 1;
  while ( limit - b > 12 )
  {
    if ( !v10 )
    {
      datag.array = array[1];
      *(_QWORD *)&datag.len = __PAIR64__(cap, len);
      slices_heapSortOrdered_go_shape_string_(datag, v7, b);
      return;
    }

    length = limit - b;
    alreadyPartitioned = v14;
    wasBalanced = v13;
    a_0 = b;
    if ( !v13 )
    {
      datab.array = array[2];
      *(_QWORD *)&datab.len = __PAIR64__(cap, len);
      slices_breakPatternsOrdered_go_shape_string_(datab, v7, b);
      --v10;
      array = (go_shape_string **)data.array;
      v7 = a;
      cap = data.cap;
      len = data.len;
    }

    limit_0 = v10;
    datac.array = array[3];
    *(_QWORD *)&datac.len = __PAIR64__(cap, len);
    v44.newpivot = slices_choosePivotOrdered_go_shape_string_(datac, v7, b).hint;
    v15 = *(_DWORD *)&v44.alreadyPartitioned;
    newpivot = v44.newpivot;
    if ( *(_DWORD *)&v44.alreadyPartitioned == 2 )
    {
      v17 = limit;
      v18 = limit - 1;
      v19 = b;
      while ( v18 > b )
      {
        if ( data.cap <= (unsigned int)b )
        {
          runtime_panicIndex();
        }

        v29 = data.len + 8 * b;
        v30 = *(_DWORD **)v29;
        v31 = *(_DWORD *)(v29 + 4);
        if ( data.cap <= (unsigned int)v18 )
        {
          runtime_panicIndex();
        }

        v32 = (int *)(data.len + 8 * v18);
        v33 = *v32;
        *(_DWORD *)(v29 + 4) = v32[1];
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          v56 = data.len + 8 * v18;
          runtime_gcWriteBarrier4();
          *v30 = v33;
          v30[1] = *(_DWORD *)(data.len + 8 * b);
          v30[2] = v30;
          v30[3] = *(_DWORD *)(data.len + 8 * v18);
          v32 = (int *)v56;
        }

        *(_DWORD *)(data.len + 8 * b) = v33;
        v32[1] = v31;
        *(_DWORD *)(data.len + 8 * v18) = v30;
        ++b;
        --v18;
        v17 = limit;
      }

      newpivot = v17 - (newpivot - v19) - 1;
      v20 = !wasBalanced;
      v15 = 1;
    }
    else
    {
      v20 = (unsigned __int8)v13 == 0;
    }

    pivot = newpivot;
    if ( !v20 && alreadyPartitioned && v15 == 1 )
    {
      datad.array = (go_shape_string *)data.array[2].len;
      *(_QWORD *)&datad.len = *(_QWORD *)&data.len;
      slices_partialInsertionSortOrdered_go_shape_string_(datad, a, a_0);
      if ( LOBYTE(v44.newpivot) )
      {
        return;
      }

      newpivot = pivot;
    }

    v21 = a_0;
    if ( a_0 <= 0 )
    {
      v25 = 0;
    }
    else
    {
      v22 = a_0 - 1;
      if ( data.cap <= (unsigned int)(a_0 - 1) )
      {
        runtime_panicIndex();
      }

      v23 = *(_DWORD *)(data.len + 8 * v22);
      if ( data.cap <= newpivot )
      {
        runtime_panicIndex();
      }

      v55 = *(_DWORD *)(data.len + 8 * v22);
      v24 = *(char *)data.array[3].str;
      v49 = *(_DWORD *)(data.len + 8 * v22 + 4);
      v54 = *(_DWORD *)(data.len + 8 * newpivot);
      v48 = *(_DWORD *)(data.len + 8 * newpivot + 4);
      runtime_memequal();
      if ( v42 != 1 )
      {
        runtime_memequal();
      }

      runtime_cmpstring();
      v25 = v43 >= 0;
      v21 = a_0;
    }

    if ( v25 )
    {
      datae.array = (go_shape_string *)data.array[3].len;
      *(_QWORD *)&datae.len = *(_QWORD *)&data.len;
      slices_partitionEqualOrdered_go_shape_string_(datae, a, v21, limit);
      b = *(_DWORD *)&v44.alreadyPartitioned;
      v26 = limit;
      v27 = wasBalanced;
      v28 = alreadyPartitioned;
    }
    else
    {
      dataf.array = (go_shape_string *)data.array[4].str;
      *(_QWORD *)&dataf.len = *(_QWORD *)&data.len;
      v44 = slices_partitionOrdered_go_shape_string_(dataf, a, v21, limit);
      dataa.array = (go_shape_string *)data.array[4].len;
      *(_QWORD *)&dataa.len = *(_QWORD *)&data.len;
      if ( limit - *(_DWORD *)&v44.alreadyPartitioned <= *(_DWORD *)&v44.alreadyPartitioned - a_0 )
      {
        slices_pdqsortOrdered_go_shape_string_(dataa, a, *(_DWORD *)&v44.alreadyPartitioned + 1, limit);
        v27 = limit - *(_DWORD *)&v44.alreadyPartitioned >= length >> 3;
        b = a_0;
        v26 = *(_DWORD *)&v44.alreadyPartitioned;
      }
      else
      {
        slices_pdqsortOrdered_go_shape_string_(dataa, a, a_0, *(int *)&v44.alreadyPartitioned);
        b = *(_DWORD *)&v44.alreadyPartitioned + 1;
        v27 = *(_DWORD *)&v44.alreadyPartitioned - a_0 >= length >> 3;
        v26 = limit;
      }

      v28 = v45;
    }

    len = data.len;
    v10 = limit_0;
    limit = v26;
    v13 = v27;
    v14 = v28;
    array = (go_shape_string **)data.array;
    v7 = a;
    cap = data.cap;
  }

  datah.array = *array;
  *(_QWORD *)&datah.len = __PAIR64__(cap, len);
  slices_insertionSortOrdered_go_shape_string_(datah, v7, b);
}
