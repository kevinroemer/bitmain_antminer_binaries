int __fastcall ERR_unload_strings(int a1, _DWORD *a2)
{
  int result; // r0
  int v4; // t1

  result = CRYPTO_THREAD_run_once(&err_string_init, do_err_strings_init_ossl_);
  if ( result )
  {
    result = do_err_strings_init_ossl_ret_;
    if ( do_err_strings_init_ossl_ret_ )
    {
      CRYPTO_THREAD_write_lock(err_string_lock);
      if ( *a2 )
      {
        do
        {
          OPENSSL_LH_delete(int_error_hash, a2);
          v4 = a2[2];
          a2 += 2;
        }
        while ( v4 );
      }

      CRYPTO_THREAD_unlock(err_string_lock);
      return 1;
    }
  }

  return result;
}
