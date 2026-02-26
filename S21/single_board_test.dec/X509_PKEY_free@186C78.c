void __fastcall X509_PKEY_free(int a1)
{
  if ( a1 )
  {
    X509_ALGOR_free(*(_DWORD *)(a1 + 4));
    ASN1_OCTET_STRING_free(*(_DWORD *)(a1 + 8));
    EVP_PKEY_free(*(_DWORD *)(a1 + 12));
    if ( *(_DWORD *)(a1 + 24) )
    {
      CRYPTO_free(*(void **)(a1 + 20));
    }

    CRYPTO_free((void *)a1);
  }
}
