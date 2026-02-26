void *__fastcall ssl_clear_cipher_ctx(int a1)
{
  void *v2; // r0
  void *v3; // r0
  void *v4; // r0
  void *result; // r0

  v2 = *(void **)(a1 + 128);
  if ( v2 )
  {
    EVP_CIPHER_CTX_cleanup(v2);
    CRYPTO_free(*(void **)(a1 + 128));
    *(_DWORD *)(a1 + 128) = 0;
  }

  v3 = *(void **)(a1 + 140);
  if ( v3 )
  {
    EVP_CIPHER_CTX_cleanup(v3);
    CRYPTO_free(*(void **)(a1 + 140));
    *(_DWORD *)(a1 + 140) = 0;
  }

  v4 = *(void **)(a1 + 136);
  if ( v4 )
  {
    COMP_CTX_free(v4);
    *(_DWORD *)(a1 + 136) = 0;
  }

  result = *(void **)(a1 + 148);
  if ( result )
  {
    result = (void *)COMP_CTX_free(result);
    *(_DWORD *)(a1 + 148) = 0;
  }

  return result;
}
