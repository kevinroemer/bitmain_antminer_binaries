_DWORD *__fastcall EVP_CIPHER_meth_new(int a1, int a2, int a3)
{
  _DWORD *result; // r0

  result = CRYPTO_zalloc((void *)52);
  if ( result )
  {
    *result = a1;
    result[1] = a2;
    result[2] = a3;
  }

  return result;
}
