_DWORD *__fastcall OSSL_STORE_INFO_new_PARAMS(int a1)
{
  _DWORD *result; // r0

  result = CRYPTO_zalloc((void *)12);
  if ( result )
  {
    *result = 2;
    result[1] = a1;
  }
  else
  {
    ERR_put_error(44, 110, 65, (int)"crypto/store/store_lib.c", 284);
    return nullptr;
  }

  return result;
}
