_DWORD *__fastcall OSSL_STORE_LOADER_new(int a1, int a2)
{
  _DWORD *result; // r0

  if ( a2 )
  {
    result = CRYPTO_zalloc((void *)40);
    if ( result )
    {
      *result = a2;
      result[1] = a1;
    }
    else
    {
      ERR_put_error(44, 113, 65, (int)"crypto/store/store_register.c", 48);
      return nullptr;
    }
  }
  else
  {
    ERR_put_error(44, 113, 106, (int)"crypto/store/store_register.c", 43);
    return nullptr;
  }

  return result;
}
