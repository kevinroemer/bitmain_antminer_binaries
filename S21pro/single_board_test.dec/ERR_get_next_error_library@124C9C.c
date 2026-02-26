int ERR_get_next_error_library()
{
  int v0; // r4
  int v2; // r4

  v0 = CRYPTO_THREAD_run_once(&err_string_init, do_err_strings_init_ossl_);
  if ( !v0 )
  {
    return v0;
  }

  v0 = do_err_strings_init_ossl_ret_;
  if ( !do_err_strings_init_ossl_ret_ )
  {
    return v0;
  }

  CRYPTO_THREAD_write_lock(err_string_lock);
  v2 = int_err_library_number++;
  CRYPTO_THREAD_unlock(err_string_lock);
  return v2;
}
