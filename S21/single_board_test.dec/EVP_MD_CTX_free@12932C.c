int __fastcall EVP_MD_CTX_free(int *a1)
{
  EVP_MD_CTX_reset(a1);
  return CRYPTO_free(a1, "crypto/evp/digest.c", 68);
}
