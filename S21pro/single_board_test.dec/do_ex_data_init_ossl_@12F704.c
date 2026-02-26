int do_ex_data_init_ossl_()
{
  int result; // r0
  int v1; // r2

  result = OPENSSL_init_crypto(0, 0, 0);
  if ( result )
  {
    v1 = CRYPTO_THREAD_lock_new(result);
    result = v1 != 0;
    ex_data_lock = v1;
  }

  do_ex_data_init_ossl_ret_ = result;
  return result;
}
