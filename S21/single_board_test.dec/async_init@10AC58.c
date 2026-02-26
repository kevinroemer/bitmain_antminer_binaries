int async_init()
{
  if ( !CRYPTO_THREAD_init_local(&ctxkey, 0) )
  {
    return 0;
  }

  if ( CRYPTO_THREAD_init_local(&poolkey, 0) )
  {
    return 1;
  }

  CRYPTO_THREAD_cleanup_local(&ctxkey);
  return 0;
}
