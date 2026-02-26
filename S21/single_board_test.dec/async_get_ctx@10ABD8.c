int async_get_ctx()
{
  return CRYPTO_THREAD_get_local(&ctxkey);
}
