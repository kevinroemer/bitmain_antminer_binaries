void **OPENSSL_sk_new_null()
{
  return OPENSSL_sk_new_reserve(nullptr, 0);
}
