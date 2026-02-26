int DSA_SIG_new()
{
  int result; // r0

  result = CRYPTO_zalloc(8, "crypto/dsa/dsa_asn1.c", 26);
  if ( !result )
  {
    ERR_put_error(10, 102, 65, "crypto/dsa/dsa_asn1.c", 28);
    return 0;
  }

  return result;
}
