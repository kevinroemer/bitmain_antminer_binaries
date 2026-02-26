int __fastcall updatewindow(int a1, int a2, size_t n)
{
  int v4; // r4
  char *v6; // r2
  size_t v7; // r3
  int v8; // r0
  size_t v9; // r3
  char *v10; // r0
  size_t v11; // r6
  size_t v12; // r5
  unsigned int v13; // r1
  size_t v14; // r3
  bool v15; // zf
  unsigned int v16; // r3
  int result; // r0
  int v18; // r3
  int v19; // r3
  int v20; // r3
  int v21; // r0

  v4 = *(_DWORD *)(a1 + 28);
  v6 = *(char **)(v4 + 52);
  if ( !v6 )
  {
    v21 = (*(int (__fastcall **)(_DWORD, int, int))(a1 + 32))(*(_DWORD *)(a1 + 40), 1 << *(_DWORD *)(v4 + 36), 1);
    *(_DWORD *)(v4 + 52) = v21;
    if ( !v21 )
    {
      return 1;
    }

    v6 = (char *)v21;
  }

  v7 = *(_DWORD *)(v4 + 40);
  if ( !v7 )
  {
    v18 = *(_DWORD *)(v4 + 36);
    *(_DWORD *)(v4 + 48) = 0;
    *(_DWORD *)(v4 + 44) = 0;
    v7 = 1 << v18;
    *(_DWORD *)(v4 + 40) = v7;
    if ( v7 > n )
    {
      goto LABEL_x81A;
    }

LABEL_x864:
    memcpy(v6, (const void *)(a2 - v7), v7);
    v19 = *(_DWORD *)(v4 + 40);
    *(_DWORD *)(v4 + 48) = 0;
    *(_DWORD *)(v4 + 44) = v19;
    return 0;
  }

  if ( v7 <= n )
  {
    goto LABEL_x864;
  }

LABEL_x81A:
  v8 = *(_DWORD *)(v4 + 48);
  v9 = v7 - v8;
  v10 = &v6[v8];
  if ( v9 >= n )
  {
    v11 = n;
  }
  else
  {
    v11 = v9;
  }

  memcpy(v10, (const void *)(a2 - n), v11);
  v12 = n - v11;
  if ( v12 )
  {
    memcpy(*(void **)(v4 + 52), (const void *)(a2 - v12), v12);
    v20 = *(_DWORD *)(v4 + 40);
    *(_DWORD *)(v4 + 48) = v12;
    *(_DWORD *)(v4 + 44) = v20;
    return 0;
  }
  else
  {
    v13 = *(_DWORD *)(v4 + 40);
    v14 = v11 + *(_DWORD *)(v4 + 48);
    v15 = v14 == v13;
    *(_DWORD *)(v4 + 48) = v14;
    v16 = *(_DWORD *)(v4 + 44);
    if ( v15 )
    {
      *(_DWORD *)(v4 + 48) = 0;
    }

    result = 0;
    if ( v13 > v16 )
    {
      *(_DWORD *)(v4 + 44) = v11 + v16;
    }
  }

  return result;
}
