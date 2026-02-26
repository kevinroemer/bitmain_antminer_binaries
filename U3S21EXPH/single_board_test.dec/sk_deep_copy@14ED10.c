int *__fastcall sk_deep_copy(int *a1, int (__fastcall *a2)(int), void (__fastcall *a3)(int))
{
  int *v6; // r0
  int *v7; // r5
  int v8; // r1
  int v9; // r3
  int v10; // r0
  _BYTE *v11; // r2
  int v12; // r1
  int v13; // r3
  int v14; // r2
  int v15; // r4
  int v16; // r0
  int v17; // r9
  int v18; // r0
  int v20; // r4
  char *v21; // r2
  int v22; // r6
  bool v23; // nf
  int v24; // r3
  int *v25; // r0

  v6 = (int *)CRYPTO_malloc(20, (int)"stack.c", 124);
  v7 = v6;
  if ( !v6 )
  {
    return v7;
  }

  v8 = a1[4];
  v9 = a1[2];
  *v6 = *a1;
  v10 = *a1;
  v7[4] = v8;
  v7[2] = v9;
  if ( v10 < 4 )
  {
    v10 = 4;
  }

  v7[3] = v10;
  v11 = CRYPTO_malloc(4 * v10, (int)"stack.c", 130);
  v7[1] = (int)v11;
  if ( !v11 )
  {
    v25 = v7;
    v7 = nullptr;
    CRYPTO_free(v25);
    return v7;
  }

  v12 = v7[3];
  if ( v12 > 0 )
  {
    v13 = 0;
    while ( 1 )
    {
      *(_DWORD *)&v11[4 * v13++] = 0;
      if ( v13 == v12 )
      {
        break;
      }

      v11 = (_BYTE *)v7[1];
    }
  }

  v14 = *v7;
  if ( *v7 <= 0 )
  {
    return v7;
  }

  v15 = 0;
  while ( 1 )
  {
    v16 = *(_DWORD *)(a1[1] + 4 * v15);
    if ( v16 )
    {
      break;
    }

LABEL_xD98:
    if ( v14 <= ++v15 )
    {
      return v7;
    }
  }

  v17 = v7[1];
  v18 = a2(v16);
  *(_DWORD *)(v17 + 4 * v15) = v18;
  if ( v18 )
  {
    v14 = *v7;
    goto LABEL_xD98;
  }

  v20 = v15 - 1;
  v21 = (char *)v7[1];
  v22 = 4 * v20;
  while ( 1 )
  {
    v23 = v20-- < 0;
    if ( v23 )
    {
      break;
    }

    while ( 1 )
    {
      v24 = *(_DWORD *)&v21[v22];
      v22 -= 4;
      if ( !v24 )
      {
        break;
      }

      a3(v24);
      v23 = v20 < 0;
      v21 = (char *)v7[1];
      --v20;
      if ( v23 )
      {
        goto LABEL_xDC8;
      }
    }
  }

LABEL_xDC8:
  if ( v21 )
  {
    CRYPTO_free(v21);
  }

  CRYPTO_free(v7);
  return nullptr;
}
