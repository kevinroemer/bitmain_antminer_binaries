int async_deinit()
{
  CRYPTO_THREAD_cleanup_local(&ctxkey);
  return CRYPTO_THREAD_cleanup_local(&poolkey);
}
