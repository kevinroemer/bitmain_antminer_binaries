_DWORD *__fastcall X509_CRL_METHOD_new(int a1, int a2, int a3, int a4)
{
  _DWORD *result; // r0

  result = CRYPTO_malloc(20, (int)"x_crl.c", 483);
  if ( result )
  {
    result[1] = a1;
    result[2] = a2;
    result[3] = a3;
    result[4] = a4;
    *result = 1;
  }

  return result;
}
