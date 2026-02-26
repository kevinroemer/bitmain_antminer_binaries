// sort.siftDown_func
void __gostk sort_siftDown_func(sort_lessSwap data, int lo, int hi, int first)
{
  int v4; // r10
  int v5; // r1
  int v7; // r2
  char v8; // [sp+Ch] [bp-14h]
  int child; // [sp+10h] [bp-10h]
  int v10; // [sp+14h] [bp-Ch]
  int v11; // [sp+1Ch] [bp-4h]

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
      v10 = 2 * lo + 1;
      v11 = 2 * lo + 2;
      (*(void (**)(void))data.Less)();
      if ( v8 )
      {
        v7 = v11;
      }
      else
      {
        v7 = v10;
      }
    }

    child = v7;
    (*(void (**)(void))data.Less)();
    if ( !v8 )
    {
      break;
    }

    (*(void (**)(void))data.Swap)();
    lo = child;
  }
}
