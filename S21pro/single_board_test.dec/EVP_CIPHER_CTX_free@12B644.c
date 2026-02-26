int __fastcall EVP_CIPHER_CTX_free(int *a1)
{
  EVP_CIPHER_CTX_reset(a1);
  return CRYPTO_free(a1, "crypto/evp/evp_enc.c", 49);
}
