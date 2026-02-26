// sort.partitionEqual_func
int __gostk sort_partitionEqual_func(sort_lessSwap data, int a, int b, int pivot)
{
  int v4; // r10
  int v5; // r1
  int v6; // r1
  int k; // r2
  int v8; // r3
  int v9; // r3
  unsigned __int8 v10; // [sp+Ch] [bp-Ch]
  int j; // [sp+10h] [bp-8h]
  int ja; // [sp+10h] [bp-8h]
  int i; // [sp+14h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  (*(void (**)(void))data.Swap)();
  v6 = a + 1;
  for ( k = b - 1; ; k = ja - 1 )
  {
    j = k;
    while ( 1 )
    {
      i = v6;
      if ( k >= v6 )
      {
        (*(void (**)(void))data.Less)();
        v6 = i;
        k = j;
        v8 = v10 ^ 1;
      }
      else
      {
        v8 = 0;
      }

      if ( !v8 )
      {
        break;
      }

      ++v6;
    }

    while ( 1 )
    {
      ja = k;
      if ( k >= v6 )
      {
        (*(void (**)(void))data.Less)();
        v6 = i;
        k = ja;
        v9 = v10;
      }
      else
      {
        v9 = 0;
      }

      if ( !v9 )
      {
        break;
      }

      --k;
    }

    if ( k < v6 )
    {
      break;
    }

    (*(void (**)(void))data.Swap)();
    v6 = i + 1;
  }

  return v6;
}
