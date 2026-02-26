int OBJ_NAME_init()
{
  int result; // r0

  result = CRYPTO_THREAD_run_once(&init_3, o_names_init_ossl_);
  if ( result )
  {
    return o_names_init_ossl_ret_;
  }

  return result;
}
