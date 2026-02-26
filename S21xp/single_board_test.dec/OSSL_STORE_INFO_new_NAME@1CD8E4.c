_DWORD *__fastcall OSSL_STORE_INFO_new_NAME(int a1)
{
  _DWORD *result; // r0

  result = CRYPTO_zalloc((void *)12);
  if ( result )
  {
    *result = 1;
    result[1] = a1;
    result[2] = 0;
  }
  else
  {
    ERR_put_error(44, 109, 65, (int)"crypto/store/store_lib.c", 256);
    return nullptr;
  }

  return result;
}
