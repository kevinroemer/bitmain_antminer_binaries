void *EVP_ENCODE_CTX_new()
{
  return CRYPTO_zalloc((void *)96);
}
