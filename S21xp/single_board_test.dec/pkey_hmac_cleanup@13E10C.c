int __fastcall pkey_hmac_cleanup(int a1)
{
  int result; // r0
  int v3; // r4

  result = EVP_PKEY_CTX_get_data(a1);
  if ( result )
  {
    v3 = result;
    HMAC_CTX_free(*(_DWORD *)(result + 20));
    CRYPTO_clear_free(*(_DWORD *)(v3 + 12), *(_DWORD *)(v3 + 4), (size_t)"crypto/hmac/hm_pmeth.c");
    CRYPTO_free(v3, "crypto/hmac/hm_pmeth.c", 81);
    return EVP_PKEY_CTX_set_data(a1, 0);
  }

  return result;
}
