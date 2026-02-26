int ossl_store_init_once()
{
  int result; // r0

  if ( !CRYPTO_THREAD_run_once(&store_init, do_store_init_ossl_) || (result = 1, !do_store_init_ossl_ret_) )
  {
    ERR_put_error(44, 112, 65, (int)"crypto/store/store_init.c", 24);
    return 0;
  }

  return result;
}
