int ASYNC_WAIT_CTX_new()
{
  return CRYPTO_zalloc(12, "crypto/async/async_wait.c", 17);
}
