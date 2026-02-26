int __fastcall pkey_poly1305_cleanup(int a1)
{
  int result; // r0
  void *v3; // r4

  result = EVP_PKEY_CTX_get_data(a1);
  if ( result )
  {
    v3 = (void *)result;
    CRYPTO_clear_free(*(void **)(result + 8), *(_DWORD *)result, (size_t)"crypto/poly1305/poly1305_pmeth.c");
    CRYPTO_clear_free(v3, 256u, (size_t)"crypto/poly1305/poly1305_pmeth.c");
    return EVP_PKEY_CTX_set_data(a1, 0);
  }

  return result;
}
