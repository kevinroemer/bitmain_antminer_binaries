int do_err_strings_init_ossl_()
{
  int inited; // r0
  int result; // r0

  inited = OPENSSL_init_crypto(0, 0, 0);
  if ( inited && (err_string_lock = CRYPTO_THREAD_lock_new(inited)) != 0 )
  {
    int_error_hash = OPENSSL_LH_new(err_string_data_hash, err_string_data_cmp);
    result = 1;
    if ( !int_error_hash )
    {
      CRYPTO_THREAD_lock_free(err_string_lock);
      err_string_lock = 0;
      result = 0;
    }
  }
  else
  {
    result = 0;
  }

  do_err_strings_init_ossl_ret_ = result;
  return result;
}
