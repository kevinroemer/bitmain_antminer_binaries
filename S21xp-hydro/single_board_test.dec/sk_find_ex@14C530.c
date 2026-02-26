int __fastcall sk_find_ex(int a1, int a2)
{
  int (*v3)(const void *, const void *); // r3
  int v4; // r0
  int result; // r0
  size_t v6; // r5
  _DWORD *v7; // r2
  int v8; // t1
  int v9; // [sp+Ch] [bp-4h] BYREF

  v9 = a2;
  if ( !a1 )
  {
    return -1;
  }

  v3 = *(int (**)(const void *, const void *))(a1 + 16);
  if ( v3 )
  {
    if ( !*(_DWORD *)(a1 + 8) )
    {
      qsort(*(void **)(a1 + 4), *(_DWORD *)a1, 4u, v3);
      a2 = v9;
      *(_DWORD *)(a1 + 8) = 1;
    }

    if ( a2 )
    {
      v4 = OBJ_bsearch_ex_(
             (int)&v9,
             *(_DWORD *)(a1 + 4),
             *(_DWORD *)a1,
             4,
             *(int (__fastcall **)(int, int))(a1 + 16),
             1);
      if ( v4 )
      {
        return (v4 - *(_DWORD *)(a1 + 4)) >> 2;
      }
    }

    return -1;
  }

  v6 = *(_DWORD *)a1;
  if ( *(int *)a1 <= 0 )
  {
    return -1;
  }

  v7 = *(_DWORD **)(a1 + 4);
  result = *(_DWORD *)(a1 + 16);
  if ( a2 != *v7 )
  {
    while ( ++result != v6 )
    {
      v8 = v7[1];
      ++v7;
      if ( a2 == v8 )
      {
        return result;
      }
    }

    return -1;
  }

  return result;
}
