void __fastcall EVP_MD_CTX_destroy(unsigned __int8 **a1)
{
  if ( a1 )
  {
    EVP_MD_CTX_cleanup(a1);
    CRYPTO_free(a1);
  }
}
