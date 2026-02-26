_DWORD *__fastcall EVP_MD_meth_new(int a1, int a2)
{
  _DWORD *result; // r0

  result = (_DWORD *)CRYPTO_zalloc(48, "crypto/evp/evp_lib.c", 336);
  if ( result )
  {
    *result = a1;
    result[1] = a2;
  }

  return result;
}
