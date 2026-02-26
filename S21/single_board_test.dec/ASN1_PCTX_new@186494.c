void *ASN1_PCTX_new()
{
  void *v0; // r4

  v0 = CRYPTO_zalloc((void *)20);
  if ( !v0 )
  {
    ERR_put_error(13, 205, 65, (int)"crypto/asn1/tasn_prn.c", 41);
  }

  return v0;
}
