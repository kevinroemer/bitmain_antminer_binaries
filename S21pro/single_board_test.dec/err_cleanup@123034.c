int err_cleanup()
{
  int result; // r0

  if ( set_err_thread_local )
  {
    CRYPTO_THREAD_cleanup_local(&err_thread_local);
  }

  CRYPTO_THREAD_lock_free(err_string_lock);
  err_string_lock = 0;
  result = OPENSSL_LH_free(int_error_hash);
  int_error_hash = 0;
  return result;
}
