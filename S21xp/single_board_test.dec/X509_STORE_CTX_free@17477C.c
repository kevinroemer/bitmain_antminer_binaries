void __fastcall X509_STORE_CTX_free(_DWORD *a1)
{
  if ( a1 )
  {
    X509_STORE_CTX_cleanup(a1);
    CRYPTO_free(a1);
  }
}
