int __fastcall Curl_hash_next_element(int a1)
{
  int v1; // r3
  int *v2; // r1
  int v3; // r3
  int v5; // r2
  int v6; // r4
  int v7; // r1
  int *v8; // r3
  int v9; // r1
  int *v10; // t1

  v1 = *(_DWORD *)(a1 + 8);
  v2 = *(int **)a1;
  if ( v1 )
  {
    v3 = *(_DWORD *)(v1 + 8);
    *(_DWORD *)(a1 + 8) = v3;
    if ( v3 )
    {
      return *(_DWORD *)v3;
    }
  }

  v5 = *(_DWORD *)(a1 + 4);
  v6 = v2[4];
  if ( v5 < v6 )
  {
    v7 = *v2;
    v8 = *(int **)(v7 + 4 * v5);
    v9 = v7 + 4 * v5;
    v3 = *v8;
    if ( v3 )
    {
LABEL_xD32:
      *(_DWORD *)(a1 + 8) = v3;
      *(_DWORD *)(a1 + 4) = v5 + 1;
      return *(_DWORD *)v3;
    }

    while ( ++v5 != v6 )
    {
      v10 = *(int **)(v9 + 4);
      v9 += 4;
      v3 = *v10;
      if ( *v10 )
      {
        goto LABEL_xD32;
      }
    }
  }

  return 0;
}
