_DWORD *__fastcall OSSL_STORE_INFO_new_CRL(int a1)
{
  _DWORD *result; // r0

  result = CRYPTO_zalloc((void *)12);
  if ( result )
  {
    *result = 5;
    result[1] = a1;
  }
  else
  {
    ERR_put_error(44, 107, 65, (int)"crypto/store/store_lib.c", 314);
    return nullptr;
  }

  return result;
}
