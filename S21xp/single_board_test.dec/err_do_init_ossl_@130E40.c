int err_do_init_ossl_()
{
  int result; // r0

  set_err_thread_local = 1;
  result = CRYPTO_THREAD_init_local(&err_thread_local, 0);
  err_do_init_ossl_ret_ = result;
  return result;
}
