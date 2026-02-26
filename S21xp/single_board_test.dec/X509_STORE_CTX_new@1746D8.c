void *X509_STORE_CTX_new()
{
  void *v0; // r4

  v0 = CRYPTO_zalloc((void *)136);
  if ( !v0 )
  {
    ERR_put_error(11, 142, 65, (int)"crypto/x509/x509_vfy.c", 2254);
  }

  return v0;
}
