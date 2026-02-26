int __fastcall general_allocate_string(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9)
{
  _DWORD *v13; // r0
  int v14; // r4
  int v15; // r2
  int v16; // r3
  int result; // r0
  _DWORD *v18; // r0

  if ( !a2 )
  {
    ERR_put_error(40, 109, 67, (int)"ui_lib.c", 143);
    return -1;
  }

  if ( (unsigned int)(a4 - 1) <= 2 && !a6 )
  {
    ERR_put_error(40, 109, 105, (int)"ui_lib.c", 146);
    return -1;
  }

  v13 = CRYPTO_malloc(32, (int)"ui_lib.c", 147);
  v14 = (int)v13;
  if ( !v13 )
  {
    return -1;
  }

  v15 = a3;
  v16 = *(_DWORD *)(a1 + 4);
  if ( a3 )
  {
    v15 = 1;
  }

  v13[1] = a2;
  v13[7] = v15;
  *v13 = a4;
  v13[3] = a6;
  v13[2] = a5;
  if ( v16 || (v18 = sk_new_null(), (*(_DWORD *)(a1 + 4) = v18) != 0) )
  {
    *(_DWORD *)(v14 + 16) = a7;
    *(_DWORD *)(v14 + 20) = a8;
    *(_DWORD *)(v14 + 24) = a9;
    result = (int)sk_push(*(int **)(a1 + 4), v14);
    if ( result <= 0 )
    {
      --result;
    }
  }
  else
  {
    if ( (*(_DWORD *)(v14 + 28) & 1) != 0 )
    {
      CRYPTO_free(*(void **)(v14 + 4));
      if ( *(_DWORD *)v14 == 3 )
      {
        CRYPTO_free(*(void **)(v14 + 16));
        CRYPTO_free(*(void **)(v14 + 20));
        CRYPTO_free(*(void **)(v14 + 24));
      }
    }

    CRYPTO_free((void *)v14);
    return -1;
  }

  return result;
}
