int **__fastcall DSA_SIG_free(int **result)
{
  int **v1; // r4

  if ( result )
  {
    v1 = result;
    BN_clear_free(*result);
    BN_clear_free(v1[1]);
    return (int **)CRYPTO_free(v1, "crypto/dsa/dsa_asn1.c", 38);
  }

  return result;
}
