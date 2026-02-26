int ASYNC_cleanup_thread()
{
  int result; // r0

  result = OPENSSL_init_crypto(256, 0, 0);
  if ( result )
  {
    return async_delete_thread_state();
  }

  return result;
}
