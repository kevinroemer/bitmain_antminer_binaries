// sort.stable
void __gostk sort_stable(sort_Interface_0 data, int n)
{
  int v2; // r10
  int v3; // r1
  int v4; // r0
  int a; // r1
  sort_Interface_0 v6; // r0
  int v7; // r2
  int i; // r3
  int v9; // r4
  int v10; // r5
  int v11; // r6
  int v12; // r3
  int blockSize; // [sp+18h] [bp-Ch]
  int v14; // [sp+1Ch] [bp-8h]
  int b; // [sp+20h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = 20;
  a = 0;
  while ( n >= v4 )
  {
    b = v4;
    sort_insertionSort(data, a, v4);
    a = b;
    v4 = b + 20;
  }

  sort_insertionSort(data, a, n);
  v6 = data;
  v7 = n;
  for ( i = 20; v7 > i; i = v10 )
  {
    blockSize = i;
    v9 = 2 * i;
    v14 = 2 * i;
    v10 = 2 * i;
    v11 = 0;
    while ( v7 >= v9 )
    {
      sort_symMerge(v6, v11, v11 + i, v9);
      v11 = v9;
      i = blockSize;
      v9 += 2 * blockSize;
      v6 = data;
      v7 = n;
      v10 = v14;
    }

    v12 = v11 + i;
    if ( v7 > v12 )
    {
      sort_symMerge(v6, v11, v12, v7);
      v6 = data;
      v7 = n;
      v10 = v14;
    }
  }
}
