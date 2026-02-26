int ossl_init_engine_openssl_ossl_()
{
  int result; // r0

  result = engine_load_openssl_int();
  ossl_init_engine_openssl_ossl_ret_ = 1;
  return result;
}
