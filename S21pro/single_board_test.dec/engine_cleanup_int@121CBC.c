int engine_cleanup_int()
{
  int result; // r0

  if ( cleanup_stack )
  {
    OPENSSL_sk_pop_free(cleanup_stack, engine_cleanup_cb_free);
    cleanup_stack = 0;
  }

  result = CRYPTO_THREAD_lock_free(global_engine_lock);
  global_engine_lock = 0;
  return result;
}
