int *__fastcall sk_dup(int *a1)
{
  int v2; // r7
  int *v3; // r4
  _BYTE *v4; // r0
  int v5; // r1
  _BYTE *v6; // r0
  int v7; // r2
  const void *v8; // r1
  int v10; // r2
  int v11; // r3
  void *v12; // r0

  v2 = a1[4];
  v3 = (int *)CRYPTO_malloc(20, (int)"stack.c", 162);
  if ( !v3 )
  {
    return nullptr;
  }

  v4 = CRYPTO_malloc(16, (int)"stack.c", 164);
  v3[1] = (int)v4;
  if ( !v4 )
  {
    CRYPTO_free(v3);
    return nullptr;
  }

  *(_DWORD *)v4 = 0;
  *(_DWORD *)(v3[1] + 4) = 0;
  *(_DWORD *)(v3[1] + 8) = 0;
  *(_DWORD *)(v3[1] + 12) = 0;
  v3[3] = 4;
  v5 = a1[3];
  *v3 = 0;
  v3[2] = 0;
  v3[4] = v2;
  v6 = CRYPTO_realloc(v3[1], 4 * v5, (int)"stack.c", 101);
  if ( v6 )
  {
    v7 = *a1;
    v3[1] = (int)v6;
    v8 = (const void *)a1[1];
    *v3 = v7;
    sub_4B2D8(v6, v8, 4 * *a1);
    v10 = a1[3];
    v11 = a1[4];
    v3[2] = a1[2];
    v3[3] = v10;
    v3[4] = v11;
    return v3;
  }
  else
  {
    v12 = (void *)v3[1];
    if ( v12 )
    {
      CRYPTO_free(v12);
    }

    CRYPTO_free(v3);
    return nullptr;
  }
}
