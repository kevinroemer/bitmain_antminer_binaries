int *__fastcall BN_MONT_CTX_free(int *result)
{
  int *v1; // r4

  if ( result )
  {
    v1 = result;
    BN_clear_free(result + 1);
    BN_clear_free(v1 + 6);
    result = BN_clear_free(v1 + 11);
    if ( (v1[18] & 1) != 0 )
    {
      return (int *)CRYPTO_free(v1, "crypto/bn/bn_mont.c", 260);
    }
  }

  return result;
}
