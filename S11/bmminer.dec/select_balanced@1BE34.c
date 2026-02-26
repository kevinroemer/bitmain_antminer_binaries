int __fastcall select_balanced(int a1)
{
  int v1; // r7
  int v2; // r6
  int *v3; // r4
  int v4; // r5
  int v5; // r1
  int v6; // t1
  int v7; // r1

  v1 = a1;
  v2 = *(_DWORD *)(a1 + 156);
  if ( total_pools > 0 )
  {
    v3 = (int *)pools;
    v4 = pools + 4 * total_pools;
    do
    {
      while ( 1 )
      {
        v6 = *v3++;
        v5 = v6;
        if ( !*(_BYTE *)(v6 + 97) && *(_DWORD *)(v5 + 100) == 1 && !pool_unusable_part_4((unsigned __int8 *)v5) )
        {
          break;
        }

        if ( v3 == (int *)v4 )
        {
          goto LABEL_xE8A;
        }
      }

      if ( *(_DWORD *)(v7 + 156) < v2 )
      {
        v1 = v7;
        v2 = *(_DWORD *)(v7 + 156);
      }
    }
    while ( v3 != (int *)v4 );

LABEL_xE8A:
    v2 = *(_DWORD *)(v1 + 156);
  }

  *(_DWORD *)(v1 + 156) = v2 + 1;
  return v1;
}
