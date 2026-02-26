int ossl_init_add_all_digests_ossl_()
{
  int result; // r0

  result = openssl_add_all_digests_int();
  ossl_init_add_all_digests_ossl_ret_ = 1;
  return result;
}
