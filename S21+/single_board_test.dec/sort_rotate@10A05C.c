// sort.rotate
void __gostk sort_rotate(sort_Interface_0 data, int a, int m, int b)
{
  int v4; // r10
  int v5; // r1
  int v6; // r1
  int v7; // r2
  internal_abi_ITab *tab; // r3
  int v9; // r6
  int v10; // r7
  int k; // r5
  int j; // [sp+10h] [bp-24h]
  int i; // [sp+20h] [bp-14h]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = m - a;
  v7 = b - m;
  tab = data.tab;
  while ( 1 )
  {
    i = v6;
    if ( v7 == v6 )
    {
      break;
    }

    j = v7;
    if ( v7 < v6 )
    {
      v9 = 0;
      while ( v9 < v7 )
      {
        ((void (*)(void))tab[1].Type)();
        ++v9;
        v6 = i;
        v7 = j;
        tab = data.tab;
      }

      v6 -= v7;
    }
    else
    {
      v10 = 0;
      while ( v10 < v6 )
      {
        ((void (*)(void))tab[1].Type)();
        ++v10;
        v6 = i;
        v7 = j;
        tab = data.tab;
      }

      v7 -= v6;
    }
  }

  for ( k = 0; k < v6; ++k )
  {
    ((void (*)(void))tab[1].Type)();
    v6 = i;
    tab = data.tab;
  }
}
