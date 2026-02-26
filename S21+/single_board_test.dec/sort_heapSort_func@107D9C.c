// sort.heapSort_func
void __gostk sort_heapSort_func(sort_lessSwap data, int a, int b)
{
  int v3; // r10
  int v4; // r1
  int v5; // r1
  int v6; // r0
  int v7; // r2
  int lo; // r3
  int v9; // [sp+18h] [bp-10h]
  int i; // [sp+1Ch] [bp-Ch]
  int v11; // [sp+24h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = a;
  v6 = b - a;
  v7 = b - a - 1;
  v11 = v7;
  lo = (int)(b - a + ((unsigned int)v7 >> 31) - 1) >> 1;
  while ( lo >= 0 )
  {
    i = lo;
    sort_siftDown_func(data, lo, v6, v5);
    lo = i - 1;
    v6 = b - a;
    v5 = a;
    v7 = v11;
  }

  while ( v7 >= 0 )
  {
    v9 = v7;
    (*(void (**)(void))data.Swap)();
    sort_siftDown_func(data, 0, v9, a);
    v7 = v9 - 1;
  }
}
