void __fastcall cleanup(_DWORD *ptr)
{
  if ( ptr )
  {
    if ( *ptr == 1 )
    {
      X509_free(ptr[1]);
    }

    else if ( *ptr == 2 )
    {
      X509_CRL_free(ptr[1]);
    }

    CRYPTO_free(ptr);
  }
}
