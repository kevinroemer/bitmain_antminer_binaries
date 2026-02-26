void __fastcall OCSP_REQ_CTX_free(_DWORD *ptr)
{
  int v2; // r0
  void *v3; // r0

  v2 = ptr[4];
  if ( v2 )
  {
    BIO_free(v2);
  }

  v3 = (void *)ptr[1];
  if ( v3 )
  {
    CRYPTO_free(v3);
  }

  CRYPTO_free(ptr);
}
