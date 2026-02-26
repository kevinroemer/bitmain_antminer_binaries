// sort.insertionSort_func
void __gostk sort_insertionSort_func(sort_lessSwap data, int a, int b)
{
  int v3; // r10
  int v4; // r1
  int v5; // r0
  int v6; // r1
  funcint_comma_int Swap; // r2
  int v8; // r3
  int k; // r4
  int v10; // r5
  unsigned __int8 v11; // [sp+Ch] [bp-10h]
  int j; // [sp+10h] [bp-Ch]
  int i; // [sp+14h] [bp-8h]
  int v14; // [sp+18h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = a;
  v6 = a + 1;
  Swap = data.Swap;
  v8 = b;
  while ( v8 > v6 )
  {
    i = v6;
    for ( k = v6; ; k = i )
    {
      if ( v5 < v6 )
      {
        j = v6;
        (*(void (**)(void))data.Less)();
        v6 = j;
        Swap = data.Swap;
        v8 = b;
        k = i;
        v10 = v11;
        v5 = a;
      }
      else
      {
        v10 = 0;
      }

      if ( !v10 )
      {
        break;
      }

      v14 = v6 - 1;
      ((void (*)(void))*Swap)();
      v5 = a;
      v6 = v14;
      Swap = data.Swap;
      v8 = b;
    }

    v6 = k + 1;
  }
}
