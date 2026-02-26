// sort.partialInsertionSort
bool __gostk sort_partialInsertionSort(sort_Interface_0 data, int a, int b)
{
  int v3; // r10
  int v4; // r1
  int v5; // r0
  int v6; // r1
  int v7; // r2
  int v8; // r3
  int v9; // r0
  int v10; // r1
  int k; // r2
  int v12; // r3
  int v13; // r4
  unsigned __int8 v14; // [sp+10h] [bp-18h]
  int v15; // [sp+14h] [bp-14h]
  int j; // [sp+1Ch] [bp-Ch]
  int i; // [sp+20h] [bp-8h]
  int v18; // [sp+24h] [bp-4h]
  int v19; // [sp+24h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = a;
  v6 = a + 1;
  v7 = b;
  v8 = 0;
  while ( 1 )
  {
    if ( v8 >= 5 )
    {
      return 0;
    }

    j = v8;
    while ( 1 )
    {
      i = v6;
      if ( v7 > v6 )
      {
        ((void (*)(void))data.tab[1].Inter)();
        v6 = i;
        v7 = b;
        v13 = v14 ^ 1;
        v5 = a;
      }
      else
      {
        v13 = 0;
      }

      if ( !v13 )
      {
        break;
      }

      ++v6;
    }

    if ( v7 == v6 )
    {
      return 1;
    }

    if ( v7 - v5 < 50 )
    {
      return 0;
    }

    v18 = v6 - 1;
    ((void (*)(void))data.tab[1].Type)();
    v9 = i;
    v10 = a;
    if ( i - a >= 2 )
    {
      for ( k = v18; k > 0; k = v19 )
      {
        v19 = k - 1;
        ((void (*)(void))data.tab[1].Inter)();
        if ( !v14 )
        {
          v9 = i;
          v10 = a;
          break;
        }

        ((void (*)(void))data.tab[1].Type)();
        v9 = i;
        v10 = a;
      }
    }

    v7 = b;
    if ( b - v9 >= 2 )
    {
      v12 = v9 + 1;
      while ( v7 > v12 )
      {
        v15 = v12;
        ((void (*)(void))data.tab[1].Inter)();
        if ( !v14 )
        {
          v10 = a;
          v7 = b;
          break;
        }

        ((void (*)(void))data.tab[1].Type)();
        v12 = v15 + 1;
        v10 = a;
        v7 = b;
      }
    }

    v8 = j + 1;
    v5 = v10;
    v6 = i;
  }
}
