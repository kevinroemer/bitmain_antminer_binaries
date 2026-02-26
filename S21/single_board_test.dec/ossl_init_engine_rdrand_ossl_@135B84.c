int ossl_init_engine_rdrand_ossl_()
{
  int result; // r0

  result = engine_load_rdrand_int();
  ossl_init_engine_rdrand_ossl_ret_ = 1;
  return result;
}
