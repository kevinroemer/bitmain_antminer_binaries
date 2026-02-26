int __fastcall dtls1_hm_fragment_free(void **ptr)
{
  void *v2; // r0
  void *v3; // r0
  int v5; // r1

  if ( ptr[5] )
  {
    EVP_CIPHER_CTX_free(ptr[6]);
    EVP_MD_CTX_destroy(ptr[7], v5);
  }

  v2 = ptr[11];
  if ( v2 )
  {
    CRYPTO_free(v2);
  }

  v3 = ptr[12];
  if ( v3 )
  {
    CRYPTO_free(v3);
  }

  return CRYPTO_free(ptr);
}
