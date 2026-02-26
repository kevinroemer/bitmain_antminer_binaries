int EVP_CIPHER_CTX_new()
{
  return CRYPTO_zalloc(140, "crypto/evp/evp_enc.c", 43);
}
