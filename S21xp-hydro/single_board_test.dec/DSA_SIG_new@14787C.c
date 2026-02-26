_DWORD *DSA_SIG_new()
{
  _DWORD *result; // r0

  result = CRYPTO_malloc(8, (int)"dsa_sign.c", 93);
  if ( result )
  {
    *result = 0;
    result[1] = 0;
  }

  return result;
}
