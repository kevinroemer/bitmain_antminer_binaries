char *__fastcall OSSL_STORE_INFO_get1_NAME_description(_DWORD *a1)
{
  char *v1; // r0
  char *result; // r0

  if ( *a1 == 1 )
  {
    v1 = (char *)a1[2];
    if ( !v1 )
    {
      v1 = (char *)&value;
    }

    result = CRYPTO_strdup(v1);
    if ( !result )
    {
      ERR_put_error(44, 135, 65, (int)"crypto/store/store_lib.c", 363);
      return nullptr;
    }
  }
  else
  {
    ERR_put_error(44, 135, 103, (int)"crypto/store/store_lib.c", 367);
    return nullptr;
  }

  return result;
}
