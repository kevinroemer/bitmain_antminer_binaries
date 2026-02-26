int __fastcall err_shelve_state(_DWORD *a1)
{
  int *v2; // r4
  int v3; // r6

  v2 = _errno_location();
  v3 = *v2;
  if ( !OPENSSL_init_crypto(262144, 0, 0) )
  {
    return 0;
  }

  if ( !CRYPTO_THREAD_run_once(&err_init, err_do_init_ossl_) )
  {
    return 0;
  }

  if ( !err_do_init_ossl_ret_ )
  {
    return 0;
  }

  *a1 = CRYPTO_THREAD_get_local(&err_thread_local);
  if ( !CRYPTO_THREAD_set_local(&err_thread_local, -1) )
  {
    return 0;
  }

  *v2 = v3;
  return 1;
}
