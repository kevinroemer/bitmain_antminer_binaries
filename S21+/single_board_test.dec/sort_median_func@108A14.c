// sort.median_func
int __gostk sort_median_func(sort_lessSwap data, int a, int b, int c, int *swaps)
{
  int v5; // r10
  int v6; // r1
  int v7; // r1
  int v8; // r2
  char v11; // [sp+Ch] [bp-10h]
  int b_0; // [sp+10h] [bp-Ch]
  int b_1; // [sp+14h] [bp-8h]
  int a_0; // [sp+18h] [bp-4h]

  v6 = *(_DWORD *)(v5 + 8);
  (*(void (**)(void))data.Less)();
  if ( v11 )
  {
    ++*swaps;
    v7 = a;
    v8 = b;
  }
  else
  {
    v7 = b;
    v8 = a;
  }

  a_0 = v8;
  b_0 = v7;
  (*(void (**)(void))data.Less)();
  if ( v11 )
  {
    ++*swaps;
  }
  else
  {
    c = b_0;
  }

  b_1 = c;
  (*(void (**)(void))data.Less)();
  if ( !v11 )
  {
    return b_1;
  }

  ++*swaps;
  return a_0;
}
