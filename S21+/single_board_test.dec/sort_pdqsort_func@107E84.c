// sort.pdqsort_func
void __gostk sort_pdqsort_func(sort_lessSwap data, int a, int b, int limit)
{
  int v4; // r10
  int v5; // r1
  sort_lessSwap v6; // r0
  int v10; // r5
  char v11; // r6
  bool v12; // zf
  int v13; // r2
  int hint; // r4
  int pivot; // r0
  int v16; // r1
  int v17; // r4
  int newpivot; // r1
  int v19; // r0
  bool alreadyPartitioned; // r2
  unsigned __int8 v21; // [sp+Ch] [bp-40h]
  retval_108860 v22; // [sp+14h] [bp-38h]
  retval_1081D8 v23; // [sp+18h] [bp-34h]
  int length; // [sp+30h] [bp-1Ch]
  int v25; // [sp+38h] [bp-14h]
  int limit_0; // [sp+3Ch] [bp-10h]
  int limit_1; // [sp+40h] [bp-Ch]
  int v28; // [sp+44h] [bp-8h]
  int a_0; // [sp+48h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = data;
  v10 = 1;
  v11 = 1;
  while ( b - a > 12 )
  {
    if ( !limit )
    {
      sort_heapSort_func(v6, a, b);
      return;
    }

    length = b - a;
    a_0 = a;
    v28 = b;
    if ( !v10 )
    {
      limit_1 = limit;
      sort_breakPatterns_func(v6, a, b);
      limit = limit_1 - 1;
      v6 = data;
      b = v28;
    }

    limit_0 = limit;
    v22 = sort_choosePivot_func(v6, a, b);
    if ( v22.hint == 2 )
    {
      sort_reverseRange_func(data, a, v28);
      v16 = a;
      v13 = v28;
      pivot = v28 - (v22.pivot - a) - 1;
      v12 = (unsigned __int8)v10 == 0;
      hint = 1;
    }
    else
    {
      v12 = (unsigned __int8)v10 == 0;
      v13 = v28;
      hint = v22.hint;
      pivot = v22.pivot;
      v16 = a_0;
    }

    v25 = pivot;
    if ( !v12 && v11 && hint == 1 )
    {
      if ( sort_partialInsertionSort_func(data, v16, v13) )
      {
        return;
      }

      pivot = v25;
      v16 = a_0;
      v13 = v28;
    }

    if ( v16 > 0 )
    {
      v21 = (*data.Less)(v16 - 1, pivot);
      v16 = a_0;
      v13 = v28;
      v17 = v21 ^ 1;
      pivot = v25;
    }
    else
    {
      v17 = 0;
    }

    if ( v17 )
    {
      a = sort_partitionEqual_func(data, v16, v13, pivot);
      newpivot = v28;
      v19 = (unsigned __int8)v10;
      alreadyPartitioned = v11;
    }
    else
    {
      v23 = sort_partition_func(data, v16, v13, pivot);
      if ( v28 - v23.newpivot <= v23.newpivot - a_0 )
      {
        sort_pdqsort_func(data, v23.newpivot + 1, v28, limit_0);
        v19 = v28 - v23.newpivot >= length >> 3;
        a = a_0;
        newpivot = v23.newpivot;
      }
      else
      {
        sort_pdqsort_func(data, a_0, v23.newpivot, limit_0);
        a = v23.newpivot + 1;
        v19 = v23.newpivot - a_0 >= length >> 3;
        newpivot = v28;
      }

      alreadyPartitioned = v23.alreadyPartitioned;
    }

    b = newpivot;
    v10 = v19;
    v11 = alreadyPartitioned;
    v6 = data;
    limit = limit_0;
  }

  sort_insertionSort_func(v6, a, b);
}
