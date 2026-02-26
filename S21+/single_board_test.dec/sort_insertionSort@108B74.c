// sort.insertionSort
void __gostk sort_insertionSort(sort_Interface_0 data, int a, int b)
{
  int v3; // r10
  int v4; // r1
  int v5; // r0
  int v6; // r1
  internal_abi_ITab *tab; // r3
  int v8; // r4
  int v9; // r5
  int v10; // r6
  unsigned __int8 v11; // [sp+10h] [bp-Ch]
  int i; // [sp+14h] [bp-8h]
  int j; // [sp+18h] [bp-4h]
  int ja; // [sp+18h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = a;
  v6 = a + 1;
  tab = data.tab;
  v8 = b;
  while ( v8 > v6 )
  {
    i = v6;
    v9 = v6;
    while ( 1 )
    {
      if ( v5 < v6 )
      {
        ja = v6;
        ((void (*)(void))tab[1].Inter)();
        v6 = ja;
        tab = data.tab;
        v8 = b;
        v9 = i;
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

      j = v6 - 1;
      ((void (*)(void))tab[1].Type)();
      v5 = a;
      tab = data.tab;
      v8 = b;
      v9 = i;
      v6 = j;
    }

    v6 = v9 + 1;
  }
}
