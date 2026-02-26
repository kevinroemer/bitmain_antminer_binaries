void __fastcall X509_CRL_METHOD_free(void *a1)
{
  if ( a1 )
  {
    if ( (*(_DWORD *)a1 & 1) != 0 )
    {
      CRYPTO_free(a1);
    }
  }
}
