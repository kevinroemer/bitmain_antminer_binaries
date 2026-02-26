int ossl_init_load_crypto_strings_ossl_()
{
  int result; // r0

  result = err_load_crypto_strings_int();
  ossl_init_load_crypto_strings_ossl_ret_ = result;
  return result;
}
