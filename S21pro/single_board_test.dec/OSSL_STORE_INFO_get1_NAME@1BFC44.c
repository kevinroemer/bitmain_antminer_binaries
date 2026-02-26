char *__fastcall OSSL_STORE_INFO_get1_NAME(int a1)
{
  char *result; // r0

  if ( *(_DWORD *)a1 == 1 )
  {
    result = CRYPTO_strdup(*(char **)(a1 + 4));
    if ( !result )
    {
      ERR_put_error(44, 103, 65, (int)"crypto/store/store_lib.c", 340);
      return nullptr;
    }
  }
  else
  {
    ERR_put_error(44, 103, 103, (int)"crypto/store/store_lib.c", 344);
    return nullptr;
  }

  return result;
}
