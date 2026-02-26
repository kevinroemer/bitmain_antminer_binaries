int ossl_init_add_all_ciphers_ossl_()
{
  int result; // r0

  result = openssl_add_all_ciphers_int();
  ossl_init_add_all_ciphers_ossl_ret_ = 1;
  return result;
}
