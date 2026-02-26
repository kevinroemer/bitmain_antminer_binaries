void *X509_INFO_new()
{
  void *v0; // r4

  v0 = CRYPTO_zalloc((void *)40);
  if ( !v0 )
  {
    ERR_put_error(13, 170, 65, (int)"crypto/asn1/x_info.c", 22);
  }

  return v0;
}
