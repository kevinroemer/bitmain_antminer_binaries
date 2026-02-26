// sort.siftDown
void __gostk sort_siftDown(sort_Interface_0 data, int lo, int hi, int first)
{
  int v4; // r10
  int v5; // r1
  int v7; // r2
  char v8; // [sp+10h] [bp-18h]
  int v9; // [sp+18h] [bp-10h]
  int child; // [sp+20h] [bp-8h]
  int childa; // [sp+20h] [bp-8h]

  v5 = *(_DWORD *)(v4 + 8);
  while ( 1 )
  {
    v7 = 2 * lo + 1;
    if ( hi <= v7 )
    {
      break;
    }

    if ( hi > 2 * lo + 2 )
    {
      v9 = 2 * lo + 1;
      child = 2 * lo + 2;
      ((void (*)(void))data.tab[1].Inter)();
      if ( v8 )
      {
        v7 = child;
      }
      else
      {
        v7 = v9;
      }
    }

    childa = v7;
    ((void (*)(void))data.tab[1].Inter)();
    if ( !v8 )
    {
      break;
    }

    ((void (*)(void))data.tab[1].Type)();
    lo = childa;
  }
}
