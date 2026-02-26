int __fastcall UI_add_error_string(int a1, int a2)
{
  _DWORD *v4; // r0
  int v5; // r4
  int v6; // r2
  int result; // r0
  _DWORD *v8; // r0

  if ( !a2 )
  {
    ERR_put_error(40, 109, 67, (int)"ui_lib.c", 143);
    return -1;
  }

  v4 = CRYPTO_malloc(32, (int)"ui_lib.c", 147);
  v5 = (int)v4;
  if ( !v4 )
  {
    return -1;
  }

  v6 = *(_DWORD *)(a1 + 4);
  v4[1] = a2;
  v4[7] = 0;
  v4[2] = 0;
  v4[3] = 0;
  *v4 = 5;
  if ( v6 || (v8 = sk_new_null(), (*(_DWORD *)(a1 + 4) = v8) != 0) )
  {
    *(_DWORD *)(v5 + 16) = 0;
    *(_DWORD *)(v5 + 20) = 0;
    *(_DWORD *)(v5 + 24) = 0;
    result = (int)sk_push(*(int **)(a1 + 4), v5);
    if ( result <= 0 )
    {
      --result;
    }
  }
  else
  {
    if ( (*(_DWORD *)(v5 + 28) & 1) != 0 )
    {
      CRYPTO_free(*(void **)(v5 + 4));
      if ( *(_DWORD *)v5 == 3 )
      {
        CRYPTO_free(*(void **)(v5 + 16));
        CRYPTO_free(*(void **)(v5 + 20));
        CRYPTO_free(*(void **)(v5 + 24));
      }
    }

    CRYPTO_free((void *)v5);
    return -1;
  }

  return result;
}
