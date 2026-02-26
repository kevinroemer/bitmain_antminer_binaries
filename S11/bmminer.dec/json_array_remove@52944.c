int __fastcall json_array_remove(_DWORD *a1, unsigned int a2)
{
  unsigned int v2; // r2
  int v5; // r6
  _DWORD *v6; // r0
  int v7; // r3
  int v8; // r1
  int v9; // r3
  unsigned int v10; // r2

  if ( !a1 )
  {
    return -1;
  }

  if ( *a1 != 1 )
  {
    return -1;
  }

  v2 = a1[3];
  if ( v2 <= a2 )
  {
    return -1;
  }

  v5 = 4 * a2;
  v6 = *(_DWORD **)(a1[4] + 4 * a2);
  if ( !v6 )
  {
    goto LABEL_x96E;
  }

  v7 = v6[1];
  v8 = v7 + 1;
  if ( v7 == -1 || (v9 = v7 - 1, (v6[1] = v9) != 0) )
  {
LABEL_x96E:
    v10 = v2 - 1;
    if ( a2 >= v10 )
    {
LABEL_x974:
      a1[3] = v10;
      return 0;
    }
  }
  else
  {
    json_delete(v6, v8);
    v10 = a1[3] - 1;
    if ( a2 >= v10 )
    {
      goto LABEL_x974;
    }
  }

  memmove((void *)(a1[4] + v5), (const void *)(v5 + 4 + a1[4]), 4 * (v10 - a2));
  --a1[3];
  return 0;
}
