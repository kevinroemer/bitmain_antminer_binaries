int **__fastcall ECDSA_SIG_free(int **result)
{
  int **v1; // r4

  if ( result )
  {
    v1 = result;
    BN_clear_free(*result);
    BN_clear_free(v1[1]);
    return (int **)CRYPTO_free(v1, "crypto/ec/ec_asn1.c", 1278);
  }

  return result;
}
