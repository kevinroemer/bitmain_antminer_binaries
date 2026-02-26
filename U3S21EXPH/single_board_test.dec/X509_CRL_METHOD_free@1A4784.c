void __fastcall X509_CRL_METHOD_free(void *ptr)
{
  if ( (*(_DWORD *)ptr & 1) != 0 )
  {
    CRYPTO_free(ptr);
  }
}
