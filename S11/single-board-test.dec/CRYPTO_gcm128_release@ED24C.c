void __fastcall CRYPTO_gcm128_release(unsigned __int8 *a1)
{
  if ( a1 )
  {
    OPENSSL_cleanse(a1, 376u);
    CRYPTO_free(a1);
  }
}
