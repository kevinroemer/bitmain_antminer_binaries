void __fastcall OCSP_REQ_CTX_free(int a1)
{
  if ( a1 )
  {
    BIO_free(*(_DWORD *)(a1 + 16));
    CRYPTO_free(*(void **)(a1 + 4));
    CRYPTO_free((void *)a1);
  }
}
