int ossl_init_no_config_ossl_()
{
  int result; // r0

  result = openssl_no_config_int();
  ossl_init_config_ossl_ret_ = 1;
  return result;
}
