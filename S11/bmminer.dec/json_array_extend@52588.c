int __fastcall json_array_extend(_DWORD *a1, _DWORD *a2)
{
  _BOOL4 v2; // r3
  size_t v5; // r2
  char *v6; // r1
  char *v7; // r5
  int v8; // r4
  int v9; // t1

  if ( !a1 )
  {
    return -1;
  }

  v2 = a2 == nullptr;
  if ( *a1 != 1 )
  {
    v2 = 1;
  }

  if ( v2 || *a2 != 1 || !json_array_grow(a1, a2[3], 1) )
  {
    return -1;
  }

  v5 = a2[3];
  v6 = (char *)a2[4];
  if ( v5 )
  {
    v5 *= 4;
    v7 = (char *)a2[4];
    do
    {
      v9 = *(_DWORD *)v7;
      v7 += 4;
      v8 = v9;
      if ( v9 )
      {
        if ( *(_DWORD *)(v8 + 4) != -1 )
        {
          ++*(_DWORD *)(v8 + 4);
        }
      }
    }
    while ( v7 != &v6[v5] );
  }

  memcpy((void *)(a1[4] + 4 * a1[3]), v6, v5);
  a1[3] += a2[3];
  return 0;
}
