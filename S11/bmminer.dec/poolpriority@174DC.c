int __fastcall poolpriority(unsigned int *a1, int a2, char *s, int a4)
{
  unsigned int **v6; // r9
  unsigned int **v7; // r2
  unsigned int **v8; // r3
  unsigned int *v9; // r5
  const char *v10; // r10
  char *v11; // r0
  char *v12; // r4
  const char *v13; // r0
  int v14; // r0
  char *v15; // lr
  int v16; // r1
  unsigned int **v17; // r0
  int v18; // r6
  int v19; // r4
  int v20; // t1
  int v21; // r5
  char *v22; // r2
  int v23; // r3
  int v24; // r0
  int v25; // t1
  char v26; // [sp+7h] [bp-1h] BYREF
  unsigned int *v27; // [sp+8h] [bp+0h] BYREF
  int v28; // [sp+Ch] [bp+4h]

  v28 = a4;
  v27 = a1;
  if ( !total_pools )
  {
    return message(a1, 8, 0, 0, v28);
  }

  if ( !s || !*s )
  {
    return message(v27, 25, 0, 0, v28);
  }

  v6 = &v27;
  if ( total_pools > 0 )
  {
    v7 = (unsigned int **)((char *)&v27 + total_pools);
    v8 = &v27;
    do
    {
      *(_BYTE *)v8 = 0;
      v8 = (unsigned int **)((char *)v8 + 1);
    }
    while ( v8 != v7 );
  }

  v9 = nullptr;
  v10 = s;
  do
  {
    v11 = strchr(v10, 44);
    v12 = v11;
    if ( v11 )
    {
      v12 = v11 + 1;
      *v11 = 0;
    }

    v13 = v10;
    v10 = v12;
    v14 = strtol(v13, nullptr, 10);
    v15 = (char *)v9 + 1;
    if ( v14 < 0 )
    {
      return message(v27, 26, v14, 0, v28);
    }

    v16 = total_pools;
    if ( total_pools <= v14 )
    {
      return message(v27, 26, v14, 0, v28);
    }

    if ( *((_BYTE *)&v27 + v14) )
    {
      return message(v27, 74, v14, 0, v28);
    }

    (&v27)[v14] = v9;
    v9 = (unsigned int *)((char *)v9 + 1);
    *((_BYTE *)&v27 + v14) = 1;
  }
  while ( v12 && *v12 );

  v17 = &v27;
  v18 = pools;
  v19 = pools;
  do
  {
    v20 = *(unsigned __int8 *)v17;
    v17 = (unsigned int **)((char *)v17 + 1);
    if ( v20 )
    {
      *(_DWORD *)(*(_DWORD *)v19 + 4) = *v6;
    }

    v19 += 4;
    ++v6;
  }
  while ( (unsigned int **)((char *)&v27 + v16) != v17 );

  v21 = 0;

LABEL_x5E0:
  while ( 2 )
  {
    v22 = &v26;
    v23 = 0;
    while ( 1 )
    {
      v25 = (unsigned __int8)*++v22;
      v24 = v25;
      if ( !v25 )
      {
        v24 = *(_DWORD *)(v18 + 4 * v23);
        if ( *(_DWORD *)(v24 + 4) == v21 )
        {
          break;
        }
      }

      if ( v16 == ++v23 )
      {
        if ( v16 != ++v21 )
        {
          goto LABEL_x5E0;
        }

        goto LABEL_x600;
      }
    }

    ++v21;
    *(_DWORD *)(v24 + 4) = v15++;
    *((_BYTE *)&v27 + v23) = 1;
    if ( v16 != v21 )
    {
      continue;
    }

    break;
  }

LABEL_x600:
  if ( *(_DWORD *)(current_pool(v24) + 4) )
  {
    switch_pools(0);
  }

  return message(v27, 73, 0, 0, v28);
}
