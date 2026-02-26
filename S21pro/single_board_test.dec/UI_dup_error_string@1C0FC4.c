int __fastcall UI_dup_error_string(int a1, char *a2)
{
  char *v3; // r5
  _DWORD *v4; // r0
  int v5; // r4
  int *v6; // r0
  int result; // r0
  int v8; // r5

  if ( !a2 )
  {
    ERR_put_error(40, 109, 67, (int)"crypto/ui/ui_lib.c", 105);
    return -1;
  }

  v3 = CRYPTO_strdup(a2);
  if ( !v3 )
  {
    ERR_put_error(40, 101, 65, (int)"crypto/ui/ui_lib.c", 349);
    return -1;
  }

  v4 = CRYPTO_malloc((void *)36);
  v5 = (int)v4;
  if ( !v4 )
  {
    return -1;
  }

  v4[1] = v3;
  v4[3] = 0;
  v6 = *(int **)(a1 + 4);
  *(_DWORD *)(v5 + 8) = 0;
  *(_DWORD *)(v5 + 32) = 1;
  *(_DWORD *)v5 = 5;
  if ( v6 || (v6 = (int *)OPENSSL_sk_new_null(), (*(_DWORD *)(a1 + 4) = v6) != 0) )
  {
    *(_DWORD *)(v5 + 20) = 0;
    *(_DWORD *)(v5 + 24) = 0;
    *(_DWORD *)(v5 + 28) = 0;
    result = OPENSSL_sk_push(v6, v5);
    if ( result <= 0 )
    {
      v8 = result - 1;
      if ( (*(_DWORD *)(v5 + 32) & 1) != 0 )
      {
        CRYPTO_free(*(void **)(v5 + 4));
        if ( *(_DWORD *)v5 == 3 )
        {
          CRYPTO_free(*(void **)(v5 + 20));
          CRYPTO_free(*(void **)(v5 + 24));
          CRYPTO_free(*(void **)(v5 + 28));
        }
      }

      CRYPTO_free((void *)v5);
      return v8;
    }
  }
  else
  {
    if ( (*(_DWORD *)(v5 + 32) & 1) != 0 )
    {
      CRYPTO_free(*(void **)(v5 + 4));
      if ( *(_DWORD *)v5 == 3 )
      {
        CRYPTO_free(*(void **)(v5 + 20));
        CRYPTO_free(*(void **)(v5 + 24));
        CRYPTO_free(*(void **)(v5 + 28));
      }
    }

    CRYPTO_free((void *)v5);
    return -1;
  }

  return result;
}
