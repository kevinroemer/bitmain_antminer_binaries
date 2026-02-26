_DWORD *__fastcall ossl_store_info_new_EMBEDDED(char *a1, int a2)
{
  _DWORD *result; // r0
  _DWORD *v5; // r4
  char *v6; // r5

  result = CRYPTO_zalloc((void *)12);
  v5 = result;
  if ( !result )
  {
    ERR_put_error(44, 123, 65, (int)"crypto/store/store_lib.c", 612);
    return v5;
  }

  *result = -1;
  result[1] = a2;
  if ( a1 )
  {
    v6 = CRYPTO_strdup(a1);
    v5[2] = v6;
    if ( v6 )
    {
      return v5;
    }

    ERR_put_error(44, 123, 65, (int)"crypto/store/store_lib.c", 622);
    OSSL_STORE_INFO_free(v5);
    return nullptr;
  }
  else
  {
    result[2] = 0;
  }

  return result;
}
