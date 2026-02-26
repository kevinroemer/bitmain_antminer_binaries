int __fastcall remove_pool(int result)
{
  int v1; // r7
  int v2; // lr
  int *v3; // r2
  int v4; // r5
  int v5; // r1
  int v6; // t1
  int v7; // r3
  bool v8; // cc
  int v9; // r3
  int v10; // r2
  _DWORD *v11; // r1

  v1 = total_pools;
  v2 = total_pools - 1;
  if ( total_pools > 0 )
  {
    v3 = (int *)pools;
    v4 = pools + 4 * total_pools;
    do
    {
      v6 = *v3++;
      v5 = v6;
      v7 = *(_DWORD *)(v6 + 4);
      v8 = v7 <= *(_DWORD *)(result + 4);
      v9 = v7 - 1;
      if ( !v8 )
      {
        *(_DWORD *)(v5 + 4) = v9;
      }
    }
    while ( v3 != (int *)v4 );
  }

  if ( v2 > *(_DWORD *)result )
  {
    v10 = pools;
    v11 = *(_DWORD **)(pools + 4 * v2);
    *v11 = *(_DWORD *)result;
    *(_DWORD *)(v10 + 4 * *(_DWORD *)result) = v11;
  }

  *(_DWORD *)result = v1;
  *(_BYTE *)(result + 105) = 1;
  total_pools = v2;
  return result;
}
