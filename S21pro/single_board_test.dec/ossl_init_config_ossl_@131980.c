int ossl_init_config_ossl_()
{
  int result; // r0

  result = openssl_config_int(conf_settings);
  ossl_init_config_ossl_ret_ = result;
  return result;
}
