int __fastcall priority_pool(int a1)
{
  int v1; // r2
  int v2; // r1
  int v3; // r3
  int v4; // t1

  if ( total_pools <= 0 )
  {
    return priority_pool_part_9(a1);
  }

  v1 = pools;
  v2 = *(_DWORD *)pools;
  if ( a1 != *(_DWORD *)(*(_DWORD *)pools + 4) )
  {
    v3 = 0;
    while ( ++v3 != total_pools )
    {
      v4 = *(_DWORD *)(v1 + 4);
      v1 += 4;
      v2 = v4;
      if ( *(_DWORD *)(v4 + 4) == a1 )
      {
        return v2;
      }
    }

    return priority_pool_part_9(a1);
  }

  return v2;
}
