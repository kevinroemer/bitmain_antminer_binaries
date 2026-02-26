// sort.choosePivot_func
retval_108860 __gostk sort_choosePivot_func(sort_lessSwap data, int a, int b)
{
  int v3; // r10
  int v4; // r1
  int v5; // r3
  int v6; // r4
  int v7; // r2
  int v8; // r3
  int v9; // r1
  int swaps; // [sp+20h] [bp-20h] BYREF
  int k; // [sp+24h] [bp-1Ch]
  int j; // [sp+28h] [bp-18h]
  int i; // [sp+2Ch] [bp-14h]
  int v14; // [sp+30h] [bp-10h]
  int v15; // [sp+34h] [bp-Ch]
  int c; // [sp+38h] [bp-8h]
  int v17; // [sp+3Ch] [bp-4h]
  retval_108860 result; // [sp+54h] [bp+14h]

  v4 = *(_DWORD *)(v3 + 8);
  swaps = 0;
  v5 = (b - a) / 4;
  v6 = 3 * v5;
  v7 = a + v5;
  v8 = a + 2 * v5;
  v9 = v6 + a;
  if ( b - a >= 8 )
  {
    if ( b - a >= 50 )
    {
      j = v8;
      k = v6 + a;
      v17 = v8 - 1;
      c = v8 + 1;
      v15 = v9 - 1;
      v14 = v9 + 1;
      i = sort_median_func(data, v7 - 1, v7, v7 + 1, &swaps);
      j = sort_median_func(data, v17, j, c, &swaps);
      v9 = sort_median_func(data, v15, k, v14, &swaps);
      v7 = i;
      v8 = j;
    }

    v8 = sort_median_func(data, v7, v8, v9, &swaps);
  }

  if ( swaps )
  {
    result.pivot = v8;
    if ( swaps == 12 )
    {
      result.hint = 2;
    }
    else
    {
      result.hint = 0;
    }
  }
  else
  {
    result.pivot = v8;
    result.hint = 1;
  }

  return result;
}
