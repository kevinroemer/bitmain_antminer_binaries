int EVP_MD_CTX_new()
{
  return CRYPTO_zalloc(24, "crypto/evp/digest.c", 62);
}
