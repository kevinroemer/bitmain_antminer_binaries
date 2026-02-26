int ossl_init_engine_dynamic_ossl_()
{
  int result; // r0

  result = engine_load_dynamic_int();
  ossl_init_engine_dynamic_ossl_ret_ = 1;
  return result;
}
