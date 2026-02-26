void __fastcall OPENSSL_sk_free(void **a1)
{
  if ( a1 )
  {
    CRYPTO_free(a1[1]);
    CRYPTO_free(a1);
  }
}
