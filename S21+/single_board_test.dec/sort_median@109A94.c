// sort.median
int __gostk sort_median(sort_Interface_0 data, int a, int b, int c, int *swaps)
{
  int v5; // r10
  int v6; // r1
  int v7; // r1
  int v8; // r2
  char v11; // [sp+10h] [bp-10h]
  int b_0; // [sp+14h] [bp-Ch]
  int a_0; // [sp+18h] [bp-8h]
  int b_1; // [sp+1Ch] [bp-4h]

  v6 = *(_DWORD *)(v5 + 8);
  ((void (*)(void))data.tab[1].Inter)();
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
  ((void (*)(void))data.tab[1].Inter)();
  if ( v11 )
  {
    ++*swaps;
  }
  else
  {
    c = b_0;
  }

  b_1 = c;
  ((void (*)(void))data.tab[1].Inter)();
  if ( !v11 )
  {
    return b_1;
  }

  ++*swaps;
  return a_0;
}
