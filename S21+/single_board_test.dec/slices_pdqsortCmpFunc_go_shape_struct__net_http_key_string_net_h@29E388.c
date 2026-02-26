// slices.pdqsortCmpFunc[go.shape.struct { net/http.key string; net/http.values []string }]
void __gostk slices_pdqsortCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__(
        slices_pdqsortCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__::_param9 data,
        int a,
        int b,
        int limit,
        slices_pdqsortCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__::_param10 cmp)
{
  int v5; // r10
  int v6; // r1
  slices_pdqsortCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__::_param10 v7; // r0
  int v8; // r1
  int cap; // r2
  int len; // r3
  go_shape_struct__net_http_key_string_net_http_values__slice_string_ **array; // r4
  _BOOL4 v15; // r8
  bool v16; // r9
  int v17; // r0
  int (**v18)(go_shape_struct__net_http_key_string_net_http_values__slice_string_, go_shape_struct__net_http_key_string_net_http_values__slice_string_); // r1
  slices_partialInsertionSortCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__::_param1 v19; // r3
  int v20; // r4
  unsigned int v21; // r5
  int v22; // r6
  int v23; // r7
  int v24; // r0
  bool v25; // zf
  int v26; // r5
  unsigned int v27; // r7
  int (*v28)(go_shape_struct__net_http_key_string_net_http_values__slice_string_, go_shape_struct__net_http_key_string_net_http_values__slice_string_); // r3
  int v29; // r0
  int v30; // r0
  void (__fastcall *v31)(int); // r3
  _BOOL4 v32; // r0
  slices_partialInsertionSortCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__::_param1 v33; // r1
  _BOOL4 v34; // r0
  bool v35; // r2
  int (**v36)(go_shape_struct__net_http_key_string_net_http_values__slice_string_, go_shape_struct__net_http_key_string_net_http_values__slice_string_); // r9
  slices_breakPatternsCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__::_param0 dataa; // [sp+4h] [bp-90h]
  slices_choosePivotCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__::_param2 datab; // [sp+4h] [bp-90h]
  slices_partialInsertionSortCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__::_param0 datac; // [sp+4h] [bp-90h]
  slices_partitionEqualCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__::_param0 datad; // [sp+4h] [bp-90h]
  slices_partitionCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__::_param0 datae; // [sp+4h] [bp-90h]
  slices_pdqsortCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__::_param9 dataf; // [sp+4h] [bp-90h]
  slices_pdqsortCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__::_param9 datag; // [sp+4h] [bp-90h]
  slices_heapSortCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__::_param1 datah; // [sp+4h] [bp-90h]
  slices_insertionSortCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__::_param0 datai; // [sp+4h] [bp-90h]
  slices_breakPatternsCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__::_param1 v46; // [sp+18h] [bp-7Ch] BYREF
  _BYTE v47[12]; // [sp+1Ch] [bp-78h]
  bool v48; // [sp+28h] [bp-6Ch]
  int v49; // [sp+2Ch] [bp-68h]
  bool alreadyPartitioned; // [sp+32h] [bp-62h]
  bool wasBalanced; // [sp+33h] [bp-61h]
  int rightLen; // [sp+34h] [bp-60h]
  int (**v53)(go_shape_struct__net_http_key_string_net_http_values__slice_string_, go_shape_struct__net_http_key_string_net_http_values__slice_string_); // [sp+38h] [bp-5Ch]
  int mid; // [sp+3Ch] [bp-58h]
  int length; // [sp+40h] [bp-54h]
  int leftLen; // [sp+44h] [bp-50h]
  char *v57; // [sp+48h] [bp-4Ch]
  int v58; // [sp+4Ch] [bp-48h]
  slices_partialInsertionSortCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__::_param1 v59; // [sp+50h] [bp-44h]
  int a_0; // [sp+54h] [bp-40h]
  int pivot; // [sp+58h] [bp-3Ch]
  int limit_0; // [sp+5Ch] [bp-38h]
  int limit_1; // [sp+60h] [bp-34h]
  void *v64; // [sp+64h] [bp-30h]
  void *dst; // [sp+68h] [bp-2Ch]
  char v66[20]; // [sp+6Ch] [bp-28h] BYREF
  char src[20]; // [sp+80h] [bp-14h] BYREF
  slices_pdqsortCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__::_param10 cmpa; // [sp+B4h] [bp+20h]

  v6 = *(_DWORD *)(v5 + 8);
  v7 = cmpa;
  v8 = a;
  cap = data.cap;
  len = data.len;
  array = (go_shape_struct__net_http_key_string_net_http_values__slice_string_ **)data.array;
  v15 = 1;
  v16 = 1;
  while ( limit - b > 12 )
  {
    if ( !cmp )
    {
      datah.array = array[1];
      *(_QWORD *)&datah.len = __PAIR64__(cap, len);
      *(_DWORD *)v47 = v7;
      slices_heapSortCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__(
        datah,
        v8,
        b,
        (slices_heapSortCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__::_param2)limit);
      return;
    }

    length = limit - b;
    alreadyPartitioned = v16;
    wasBalanced = v15;
    a_0 = b;
    v59 = (slices_partialInsertionSortCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__::_param1)limit;
    if ( !v15 )
    {
      limit_1 = (int)cmp;
      dataa.array = array[2];
      *(_QWORD *)&dataa.len = __PAIR64__(cap, len);
      *(_DWORD *)v47 = v7;
      slices_breakPatternsCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__(
        dataa,
        v8,
        b,
        (slices_breakPatternsCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__::_param1)limit);
      cmp = (slices_pdqsortCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__::_param10)(limit_1 - 1);
      v7 = cmpa;
      v8 = a;
      cap = data.cap;
      len = data.len;
      array = (go_shape_struct__net_http_key_string_net_http_values__slice_string_ **)data.array;
      limit = (int)v59;
      b = a_0;
    }

    limit_0 = (int)cmp;
    datab.array = array[3];
    *(_QWORD *)&datab.len = __PAIR64__(cap, len);
    *(_DWORD *)v47 = v7;
    *(retval_29F8A0 *)v47 = slices_choosePivotCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__(
                              datab,
                              v8,
                              b,
                              (slices_choosePivotCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__::_param3)limit);
    v17 = *(_DWORD *)&v47[8];
    v18 = *(int (***)(go_shape_struct__net_http_key_string_net_http_values__slice_string_, go_shape_struct__net_http_key_string_net_http_values__slice_string_))&v47[4];
    if ( *(_DWORD *)&v47[8] == 2 )
    {
      v53 = *(int (***)(go_shape_struct__net_http_key_string_net_http_values__slice_string_, go_shape_struct__net_http_key_string_net_http_values__slice_string_))&v47[4];
      v19 = v59;
      v20 = (int)v59 - 1;
      v21 = data.cap;
      v22 = data.len;
      v23 = a_0;
      v24 = a_0;
      while ( v20 > v23 )
      {
        if ( v21 <= v23 )
        {
          runtime_panicIndex();
        }

        v36 = v18;
        ((void (*)(void))loc_8F0AC)();
        if ( v21 <= v20 )
        {
          runtime_panicIndex();
        }

        v58 = v23;
        v57 = (char *)v20;
        dst = (void *)(v22 + 20 * v20);
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          v64 = (void *)(v22 + 20 * v23);
          runtime_wbMove(
            (internal_abi_Type *)&RTYPE__slice_go_shape_struct__net_http_key_string_net_http_values_string_,
            v64,
            (void *)(v22 + 20 * v20));
          v20 = (int)v57;
          v21 = data.cap;
          v22 = data.len;
          v23 = v58;
          v36 = v53;
        }

        ((void (*)(void))loc_8F0AC)();
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_wbMove(
            (internal_abi_Type *)&RTYPE__slice_go_shape_struct__net_http_key_string_net_http_values_string_,
            dst,
            src);
          v20 = (int)v57;
          v21 = data.cap;
          v22 = data.len;
          v23 = v58;
          v36 = v53;
        }

        ((void (*)(void))loc_8F0AC)();
        ++v23;
        --v20;
        v24 = a_0;
        v18 = v36;
      }

      v18 = (int (**)(go_shape_struct__net_http_key_string_net_http_values__slice_string_, go_shape_struct__net_http_key_string_net_http_values__slice_string_))((char *)v19 - ((char *)v18 - v24) - 1);
      v25 = !wasBalanced;
      v17 = 1;
    }
    else
    {
      v25 = !wasBalanced;
    }

    pivot = (int)v18;
    if ( !v25 && alreadyPartitioned && v17 == 1 )
    {
      datac.array = (go_shape_struct__net_http_key_string_net_http_values__slice_string_ *)data.array[1].key.str;
      *(_QWORD *)&datac.len = *(_QWORD *)&data.len;
      *(_DWORD *)v47 = cmpa;
      v47[0] = slices_partialInsertionSortCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__(
                 datac,
                 a,
                 a_0,
                 v59);
      if ( v47[4] )
      {
        return;
      }

      v18 = (int (**)(go_shape_struct__net_http_key_string_net_http_values__slice_string_, go_shape_struct__net_http_key_string_net_http_values__slice_string_))pivot;
    }

    v26 = a_0;
    if ( a_0 <= 0 )
    {
      v32 = 0;
    }
    else
    {
      if ( data.cap <= (unsigned int)(a_0 - 1) )
      {
        runtime_panicIndex();
      }

      v27 = (unsigned int)v18;
      ((void (*)(void))loc_8F0AC)();
      if ( data.cap <= v27 )
      {
        runtime_panicIndex();
      }

      ((void (*)(void))loc_8F0AC)();
      v28 = *cmpa;
      v29 = ((int (*)(void))loc_8F0AC)();
      v30 = ((int (__fastcall *)(int, char *, slices_breakPatternsCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__::_param1 *))loc_8F0AC)(
              v29,
              v66,
              &v46);
      v31(v30);
      v32 = v49 >= 0;
      v18 = (int (**)(go_shape_struct__net_http_key_string_net_http_values__slice_string_, go_shape_struct__net_http_key_string_net_http_values__slice_string_))pivot;
      v26 = a_0;
    }

    if ( v32 )
    {
      datad.array = (go_shape_struct__net_http_key_string_net_http_values__slice_string_ *)data.array[1].key.len;
      *(_QWORD *)&datad.len = *(_QWORD *)&data.len;
      *(_DWORD *)&v47[4] = cmpa;
      *(_DWORD *)&v47[4] = slices_partitionEqualCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__(
                             datad,
                             a,
                             v26,
                             (int)v59,
                             v18);
      b = *(_DWORD *)&v47[8];
      v33 = v59;
      v34 = wasBalanced;
      v35 = alreadyPartitioned;
    }
    else
    {
      datae.array = (go_shape_struct__net_http_key_string_net_http_values__slice_string_ *)data.array[1].values.array;
      *(_QWORD *)&datae.len = *(_QWORD *)&data.len;
      *(_DWORD *)&v47[4] = cmpa;
      *(retval_29E958 *)&v47[4] = slices_partitionCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__(
                                    datae,
                                    a,
                                    v26,
                                    (int)v59,
                                    v18);
      mid = *(_DWORD *)&v47[8];
      alreadyPartitioned = v48;
      if ( (int)v59 - *(_DWORD *)&v47[8] <= *(_DWORD *)&v47[8] - a_0 )
      {
        rightLen = (int)v59 - *(_DWORD *)&v47[8];
        datag.array = (go_shape_struct__net_http_key_string_net_http_values__slice_string_ *)data.array[1].values.len;
        *(_QWORD *)&datag.len = *(_QWORD *)&data.len;
        *(_DWORD *)&v47[4] = cmpa;
        slices_pdqsortCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__(
          datag,
          a,
          *(_DWORD *)&v47[8] + 1,
          (int)v59,
          (slices_pdqsortCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__::_param10)limit_0);
        v34 = rightLen >= length >> 3;
        b = a_0;
        v33 = (slices_partialInsertionSortCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__::_param1)mid;
      }
      else
      {
        leftLen = *(_DWORD *)&v47[8] - a_0;
        dataf.array = (go_shape_struct__net_http_key_string_net_http_values__slice_string_ *)data.array[1].values.len;
        *(_QWORD *)&dataf.len = *(_QWORD *)&data.len;
        *(_DWORD *)&v47[4] = cmpa;
        slices_pdqsortCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__(
          dataf,
          a,
          a_0,
          *(int *)&v47[8],
          (slices_pdqsortCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__::_param10)limit_0);
        b = mid + 1;
        v34 = leftLen >= length >> 3;
        v33 = v59;
      }

      v35 = alreadyPartitioned;
    }

    len = data.len;
    array = (go_shape_struct__net_http_key_string_net_http_values__slice_string_ **)data.array;
    limit = (int)v33;
    cmp = (slices_pdqsortCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__::_param10)limit_0;
    v15 = v34;
    v16 = v35;
    v7 = cmpa;
    v8 = a;
    cap = data.cap;
  }

  datai.array = *array;
  *(_QWORD *)&datai.len = __PAIR64__(cap, len);
  *(_DWORD *)v47 = v7;
  slices_insertionSortCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__(
    datai,
    v8,
    b,
    (slices_insertionSortCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__::_param1)limit);
}
