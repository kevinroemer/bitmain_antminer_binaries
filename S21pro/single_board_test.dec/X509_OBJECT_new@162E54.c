_DWORD *X509_OBJECT_new()
{
  _DWORD *v0; // r0
  _DWORD *v1; // r4

  v0 = CRYPTO_zalloc((void *)8);
  v1 = v0;
  if ( v0 )
  {
    *v0 = 0;
  }
  else
  {
    ERR_put_error(11, 150, 65, (int)"crypto/x509/x509_lu.c", 423);
  }

  return v1;
}
