int ECDSA_SIG_new()
{
  int result; // r0

  result = CRYPTO_zalloc(8, "crypto/ec/ec_asn1.c", 1266);
  if ( !result )
  {
    ERR_put_error(16, 265, 65, "crypto/ec/ec_asn1.c", 1268);
    return 0;
  }

  return result;
}
