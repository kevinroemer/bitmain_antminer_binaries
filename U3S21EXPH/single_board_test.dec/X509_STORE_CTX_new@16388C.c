_BYTE *X509_STORE_CTX_new()
{
  _BYTE *v0; // r0
  _BYTE *v1; // r4

  v0 = CRYPTO_malloc(136, (int)"x509_vfy.c", 2235);
  v1 = v0;
  if ( v0 )
  {
    memset(v0, 0, 136u);
  }
  else
  {
    ERR_put_error(11, 142, 65, (int)"x509_vfy.c", 2237);
  }

  return v1;
}
